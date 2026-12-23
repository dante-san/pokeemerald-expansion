// The mangrove: Dhira the Quagsire, who carries people, and the old pale Feraligatr. Also what Dipti sees in a team.
#include "global.h"
#include "chakra_delta.h"
#include "event_data.h"
#include "event_object_movement.h"
#include "field_weather.h"
#include "item.h"
#include "overworld.h"
#include "palette.h"
#include "pokemon.h"
#include "pokemon_storage_system.h"
#include "script.h"
#include "sprite.h"
#include "constants/chakra.h"
#include "constants/flags.h"
#include "constants/maps.h"
#include "constants/species.h"

#define TAG_DHIRA 0x5A40

static const u32 sDhiraTiles[] = INCGFX_U32("graphics/chakra/dhira.png", ".4bpp", "-mwidth 4 -mheight 4");
static const u16 sDhiraPal[] = INCGFX_U16("graphics/chakra/dhira.png", ".gbapal");

static const struct SpriteFrameImage sPicTable_Dhira[] =
{
    overworld_ascending_frames(sDhiraTiles, 4, 4),
};

static const struct SpritePalette sDhiraPalette = {sDhiraPal, TAG_DHIRA};

// In the mangrove every water's edge is a landing, once Chandu has said yes.
bool32 ChakraDelta_RidesDhira(void)
{
    return gSaveBlock1Ptr->location.mapGroup == MAP_GROUP(MAP_DELTA_ROOTS)
        && gSaveBlock1Ptr->location.mapNum == MAP_NUM(MAP_DELTA_ROOTS)
        && FlagGet(FLAG_CH_DHIRA);
}

void ChakraDelta_DressAsDhira(struct Sprite *sprite)
{
    bool32 isNew = IndexOfSpritePaletteTag(TAG_DHIRA) == 0xFF;
    u32 pal = LoadSpritePalette(&sDhiraPalette);

    if (pal == 0xFF)
        return;
    if (isNew)
        UpdateSpritePaletteWithWeather(pal, FALSE);
    sprite->oam.paletteNum = pal;
    sprite->images = sPicTable_Dhira;
}

static bool32 IsPale(struct BoxPokemon *mon)
{
    return GetBoxMonData(mon, MON_DATA_SPECIES) == SPECIES_FERALIGATR_PALE && !GetBoxMonData(mon, MON_DATA_IS_EGG);
}

static void GiveBackItem(struct BoxPokemon *mon)
{
    u32 item = GetBoxMonData(mon, MON_DATA_HELD_ITEM);

    if (item != ITEM_NONE)
        AddBagItem(item, 1);
}

// VAR_RESULT: 0 it isn't with you, 1 it has gone back to the water, 2 it is the only one who can walk with you. VAR_0x8004 of 0 only looks.
void ChakraDelta_TakePale(struct ScriptContext *ctx)
{
    u32 others = 0, slot = PARTY_SIZE;

    Script_RequestEffects(SCREFF_V1 | SCREFF_SAVE);
    gSpecialVar_Result = 0;
    for (u32 i = 0; i < PARTY_SIZE; i++)
    {
        struct Pokemon *mon = &gParties[B_TRAINER_PLAYER][i];

        if (GetMonData(mon, MON_DATA_SPECIES) == SPECIES_NONE)
            continue;
        if (slot == PARTY_SIZE && IsPale(&mon->box))
            slot = i;
        else if (!GetMonData(mon, MON_DATA_IS_EGG) && GetMonData(mon, MON_DATA_HP) != 0)
            others++;
    }
    if (slot != PARTY_SIZE)
    {
        gSpecialVar_Result = others ? 1 : 2;
        if (others && gSpecialVar_0x8004)
        {
            GiveBackItem(&gParties[B_TRAINER_PLAYER][slot].box);
            ZeroMonData(&gParties[B_TRAINER_PLAYER][slot]);
            CompactPartySlots();
            CalculatePlayerPartyCount();
            UpdateFollowingPokemon();
        }
        return;
    }
    for (u32 box = 0; box < TOTAL_BOXES_COUNT; box++)
    {
        for (u32 i = 0; i < IN_BOX_COUNT; i++)
        {
            struct BoxPokemon *mon = GetBoxedMonPtr(box, i);

            if (!IsPale(mon))
                continue;
            gSpecialVar_Result = 1;
            if (gSpecialVar_0x8004)
            {
                GiveBackItem(mon);
                ZeroBoxMonAt(box, i);
            }
            return;
        }
    }
}

// Which of water, grass and fire nobody in the team is. VAR_RESULT: 0 the blue egg, 1 the green, 2 the red, 3 they have all three.
void ChakraDelta_ReadTeam(struct ScriptContext *ctx)
{
    static const u8 types[] = {TYPE_WATER, TYPE_GRASS, TYPE_FIRE};

    Script_RequestEffects(SCREFF_V1);
    for (gSpecialVar_Result = 0; gSpecialVar_Result < ARRAY_COUNT(types); gSpecialVar_Result++)
    {
        bool32 has = FALSE;

        for (u32 i = 0; i < PARTY_SIZE; i++)
        {
            u32 species = GetMonData(&gParties[B_TRAINER_PLAYER][i], MON_DATA_SPECIES);

            if (species != SPECIES_NONE && (GetSpeciesType(species, 0) == types[gSpecialVar_Result] || GetSpeciesType(species, 1) == types[gSpecialVar_Result]))
                has = TRUE;
        }
        if (!has)
            break;
    }
}
