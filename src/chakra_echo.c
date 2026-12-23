#include "global.h"
#include "event_data.h"
#include "fieldmap.h"
#include "event_object_movement.h"
#include "field_player_avatar.h"
#include "field_screen_effect.h"
#include "overworld.h"
#include "palette.h"
#include "script.h"
#include "sprite.h"
#include "trainer_pokemon_sprites.h"
#include "util.h"
#include "constants/event_objects.h"
#include "constants/maps.h"
#include "constants/rgb.h"
#include "constants/species.h"

// The Dhwani: a brass hand drum with a crystal core. Struck, it sends out a ring of sound.
// In the dark the ring lights the place for a moment; at the spots in src/data/chakra_echo.h something answers.

#define TAG_RING 0x5A30
#define NO_ANSWER 0xFF

struct EchoSpot
{
    u16 map;
    u8 x;
    u8 y;
    u8 reach;
};

#include "data/chakra_echo.h"

static const u32 sRingTiles[] = INCGFX_U32("graphics/chakra/ring.png", ".4bpp");
static const u16 sRingPal[] = INCGFX_U16("graphics/chakra/ring.png", ".gbapal");

static const struct SpriteSheet sRingSheet = {sRingTiles, 0x800, TAG_RING};
static const struct SpritePalette sRingPalette = {sRingPal, TAG_RING};

static const struct OamData sRingOam =
{
    .affineMode = ST_OAM_AFFINE_DOUBLE,
    .shape = SPRITE_SHAPE(64x64),
    .size = SPRITE_SIZE(64x64),
    .priority = 0,
};

static const union AffineAnimCmd sRingGrow[] =
{
    AFFINEANIMCMD_FRAME(0x20, 0x20, 0, 0),
    AFFINEANIMCMD_FRAME(0x1A, 0x1A, 0, 18),
    AFFINEANIMCMD_END,
};

static const union AffineAnimCmd *const sRingAffine[] = {sRingGrow};

static void SpriteCB_Ring(struct Sprite *sprite)
{
    sprite->invisible = sprite->data[1] > 12 && sprite->data[1] & 1;
    if (++sprite->data[1] > 20)
    {
        bool32 last = sprite->data[0];

        FreeOamMatrix(sprite->oam.matrixNum);
        DestroySprite(sprite);
        if (last)
        {
            FreeSpriteTilesByTag(TAG_RING);
            FreeSpritePaletteByTag(TAG_RING);
        }
    }
}

static const struct SpriteTemplate sRingTemplate =
{
    .tileTag = TAG_RING,
    .paletteTag = TAG_RING,
    .oam = &sRingOam,
    .anims = gDummySpriteAnimTable,
    .affineAnims = sRingAffine,
    .callback = SpriteCB_Ring,
};

// VAR_0x8006: 0 for the first ring, 1 for the last one, which clears up.
void ChakraEcho_Ring(void)
{
    u32 id;

    if (GetSpriteTileStartByTag(TAG_RING) == 0xFFFF)
    {
        LoadSpriteSheet(&sRingSheet);
        LoadSpritePalette(&sRingPalette);
    }
    id = CreateSprite(&sRingTemplate, DISPLAY_WIDTH / 2, DISPLAY_HEIGHT / 2 + 4, 0);
    if (id != MAX_SPRITES)
        gSprites[id].data[0] = gSpecialVar_0x8006;
}

// VAR_RESULT: which spot answers. VAR_0x8005: how dark it is here.
void ChakraEcho_Listen(void)
{
    u32 i;
    s16 x, y;

    PlayerGetDestCoords(&x, &y);
    x -= MAP_OFFSET;
    y -= MAP_OFFSET;
    gSpecialVar_0x8005 = GetFlashLevel();
    gSpecialVar_Result = NO_ANSWER;
    for (i = 0; i < ARRAY_COUNT(sEchoSpots); i++)
    {
        if (sEchoSpots[i].map == ((gSaveBlock1Ptr->location.mapGroup << 8) | gSaveBlock1Ptr->location.mapNum)
         && abs(sEchoSpots[i].x - x) <= sEchoSpots[i].reach && abs(sEchoSpots[i].y - y) <= sEchoSpots[i].reach)
        {
            gSpecialVar_Result = i;
            return;
        }
    }
}

// For places darker than level 1. Follow both with waitstate.
void ChakraEcho_Bright(void)
{
    ChakraFlash(gSpecialVar_0x8005, 1, 4);
}

// The dark comes back to VAR_0x8005, which an answer may have changed.
void ChakraEcho_Dim(void)
{
    SetFlashLevel(gSpecialVar_0x8005);
    ChakraFlash(1, gSpecialVar_0x8005, 1);
}

// Something enormous coming up out of the water and going back down, nearly twice the size of a battle picture.
// VAR_0x8004: species, VAR_0x8005 and VAR_0x8006: where on the screen its middle comes to rest. Follow both with waitstate.
static EWRAM_DATA u8 sGreat = 0;

static const union AffineAnimCmd sGreatSize[] =
{
    AFFINEANIMCMD_FRAME(0x1C0, 0x1C0, 0, 0),
    AFFINEANIMCMD_END,
};

static const union AffineAnimCmd *const sGreatAffine[] = {sGreatSize};

static void SpriteCB_Great(struct Sprite *sprite)
{
    s32 left = sprite->data[1] - sprite->y2;

    if (sprite->data[0]++ == 0)
        return;
    if (left == 0)
    {
        sprite->callback = SpriteCallbackDummy;
        if (sprite->data[1] != 0)
            FreeAndDestroyMonPicSprite(sGreat);
        ScriptContext_Enable();
        return;
    }
    sprite->y2 += left > 0 ? min(4, left) : -max(1, min(9, -left / 6));
    sprite->x2 = sprite->data[0] & 2 ? 1 : 0;
}

void ChakraGreat_Rise(void)
{
    struct Sprite *sprite;
    u16 id = CreateMonPicSprite(gSpecialVar_0x8004, FALSE, 0, TRUE, gSpecialVar_0x8005, gSpecialVar_0x8006, 0, gSpecialVar_0x8004);

    if (id == 0xFFFF)
        return;
    sGreat = id;
    sprite = &gSprites[id];
    if (gSpecialVar_0x8004 == SPECIES_WAILORD) // the old one is white
    {
        u32 pal = OBJ_PLTT_ID(sprite->oam.paletteNum);

        BlendPalette(pal, 16, 9, RGB(23, 27, 31));
        CpuCopy16(&gPlttBufferFaded[pal], &gPlttBufferUnfaded[pal], PLTT_SIZE_4BPP);
    }
    sprite->oam.priority = 1;
    sprite->oam.affineMode = ST_OAM_AFFINE_DOUBLE;
    sprite->affineAnims = sGreatAffine;
    CalcCenterToCornerVec(sprite, sprite->oam.shape, sprite->oam.size, sprite->oam.affineMode);
    InitSpriteAffineAnim(sprite);
    sprite->y2 = 140;
    sprite->data[0] = 0;
    sprite->data[1] = 0;
    sprite->callback = SpriteCB_Great;
    ScriptContext_Stop();
}

void ChakraGreat_Sink(void)
{
    gSprites[sGreat].data[1] = 140;
    gSprites[sGreat].callback = SpriteCB_Great;
    ScriptContext_Stop();
}
