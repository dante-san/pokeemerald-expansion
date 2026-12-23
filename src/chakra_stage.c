// The place you battle in: one background for each kind of place (art/tools/stages.py), picked by the map's battle_scene.
#include "global.h"
#include "battle_environment.h"
#include "chakra_stage.h"
#include "constants/battle.h"
#include "constants/map_types.h"
#include "decompress.h"
#include "malloc.h"
#include "overworld.h"
#include "palette.h"

static const u32 sTiles_Meadow[] = INCGFX_U32("graphics/battle_environment/chakra/meadow/tiles.png", ".4bpp.smol");
static const u32 sMap_Meadow[] = INCGFX_U32("graphics/battle_environment/chakra/meadow/map.bin", ".smolTM");
static const u16 sPal_Meadow[] = INCGFX_U16("graphics/battle_environment/chakra/meadow/palette.pal", ".gbapal");
static const u32 sTiles_RedRoad[] = INCGFX_U32("graphics/battle_environment/chakra/red_road/tiles.png", ".4bpp.smol");
static const u32 sMap_RedRoad[] = INCGFX_U32("graphics/battle_environment/chakra/red_road/map.bin", ".smolTM");
static const u16 sPal_RedRoad[] = INCGFX_U16("graphics/battle_environment/chakra/red_road/palette.pal", ".gbapal");
static const u32 sTiles_Forest[] = INCGFX_U32("graphics/battle_environment/chakra/forest/tiles.png", ".4bpp.smol");
static const u32 sMap_Forest[] = INCGFX_U32("graphics/battle_environment/chakra/forest/map.bin", ".smolTM");
static const u16 sPal_Forest[] = INCGFX_U16("graphics/battle_environment/chakra/forest/palette.pal", ".gbapal");
static const u32 sTiles_City[] = INCGFX_U32("graphics/battle_environment/chakra/city/tiles.png", ".4bpp.smol");
static const u32 sMap_City[] = INCGFX_U32("graphics/battle_environment/chakra/city/map.bin", ".smolTM");
static const u16 sPal_City[] = INCGFX_U16("graphics/battle_environment/chakra/city/palette.pal", ".gbapal");
static const u32 sTiles_River[] = INCGFX_U32("graphics/battle_environment/chakra/river/tiles.png", ".4bpp.smol");
static const u32 sMap_River[] = INCGFX_U32("graphics/battle_environment/chakra/river/map.bin", ".smolTM");
static const u16 sPal_River[] = INCGFX_U16("graphics/battle_environment/chakra/river/palette.pal", ".gbapal");
static const u32 sTiles_Oldtown[] = INCGFX_U32("graphics/battle_environment/chakra/oldtown/tiles.png", ".4bpp.smol");
static const u32 sMap_Oldtown[] = INCGFX_U32("graphics/battle_environment/chakra/oldtown/map.bin", ".smolTM");
static const u16 sPal_Oldtown[] = INCGFX_U16("graphics/battle_environment/chakra/oldtown/palette.pal", ".gbapal");
static const u32 sTiles_Delta[] = INCGFX_U32("graphics/battle_environment/chakra/delta/tiles.png", ".4bpp.smol");
static const u32 sMap_Delta[] = INCGFX_U32("graphics/battle_environment/chakra/delta/map.bin", ".smolTM");
static const u16 sPal_Delta[] = INCGFX_U16("graphics/battle_environment/chakra/delta/palette.pal", ".gbapal");
static const u32 sTiles_Beach[] = INCGFX_U32("graphics/battle_environment/chakra/beach/tiles.png", ".4bpp.smol");
static const u32 sMap_Beach[] = INCGFX_U32("graphics/battle_environment/chakra/beach/map.bin", ".smolTM");
static const u16 sPal_Beach[] = INCGFX_U16("graphics/battle_environment/chakra/beach/palette.pal", ".gbapal");
static const u32 sTiles_Akhada[] = INCGFX_U32("graphics/battle_environment/chakra/akhada/tiles.png", ".4bpp.smol");
static const u32 sMap_Akhada[] = INCGFX_U32("graphics/battle_environment/chakra/akhada/map.bin", ".smolTM");
static const u16 sPal_Akhada[] = INCGFX_U16("graphics/battle_environment/chakra/akhada/palette.pal", ".gbapal");
static const u32 sTiles_WindHall[] = INCGFX_U32("graphics/battle_environment/chakra/wind_hall/tiles.png", ".4bpp.smol");
static const u32 sMap_WindHall[] = INCGFX_U32("graphics/battle_environment/chakra/wind_hall/map.bin", ".smolTM");
static const u16 sPal_WindHall[] = INCGFX_U16("graphics/battle_environment/chakra/wind_hall/palette.pal", ".gbapal");
static const u32 sTiles_FortBank[] = INCGFX_U32("graphics/battle_environment/chakra/fort_bank/tiles.png", ".4bpp.smol");
static const u32 sMap_FortBank[] = INCGFX_U32("graphics/battle_environment/chakra/fort_bank/map.bin", ".smolTM");
static const u16 sPal_FortBank[] = INCGFX_U16("graphics/battle_environment/chakra/fort_bank/palette.pal", ".gbapal");
static const u32 sTiles_LampRoom[] = INCGFX_U32("graphics/battle_environment/chakra/lamp_room/tiles.png", ".4bpp.smol");
static const u32 sMap_LampRoom[] = INCGFX_U32("graphics/battle_environment/chakra/lamp_room/map.bin", ".smolTM");
static const u16 sPal_LampRoom[] = INCGFX_U16("graphics/battle_environment/chakra/lamp_room/palette.pal", ".gbapal");
static const u32 sTiles_Drowned[] = INCGFX_U32("graphics/battle_environment/chakra/drowned/tiles.png", ".4bpp.smol");
static const u32 sMap_Drowned[] = INCGFX_U32("graphics/battle_environment/chakra/drowned/map.bin", ".smolTM");
static const u16 sPal_Drowned[] = INCGFX_U16("graphics/battle_environment/chakra/drowned/palette.pal", ".gbapal");
static const u32 sTiles_Sal[] = INCGFX_U32("graphics/battle_environment/chakra/sal/tiles.png", ".4bpp.smol");
static const u32 sMap_Sal[] = INCGFX_U32("graphics/battle_environment/chakra/sal/map.bin", ".smolTM");
static const u16 sPal_Sal[] = INCGFX_U16("graphics/battle_environment/chakra/sal/palette.pal", ".gbapal");
static const u32 sTiles_Lagoon[] = INCGFX_U32("graphics/battle_environment/chakra/lagoon/tiles.png", ".4bpp.smol");
static const u32 sMap_Lagoon[] = INCGFX_U32("graphics/battle_environment/chakra/lagoon/map.bin", ".smolTM");
static const u16 sPal_Lagoon[] = INCGFX_U16("graphics/battle_environment/chakra/lagoon/palette.pal", ".gbapal");
static const u32 sTiles_RiverWater[] = INCGFX_U32("graphics/battle_environment/chakra/river_water/tiles.png", ".4bpp.smol");
static const u32 sMap_RiverWater[] = INCGFX_U32("graphics/battle_environment/chakra/river_water/map.bin", ".smolTM");
static const u16 sPal_RiverWater[] = INCGFX_U16("graphics/battle_environment/chakra/river_water/palette.pal", ".gbapal");
static const u32 sTiles_Sea[] = INCGFX_U32("graphics/battle_environment/chakra/sea/tiles.png", ".4bpp.smol");
static const u32 sMap_Sea[] = INCGFX_U32("graphics/battle_environment/chakra/sea/map.bin", ".smolTM");
static const u16 sPal_Sea[] = INCGFX_U16("graphics/battle_environment/chakra/sea/palette.pal", ".gbapal");

static const u32 sTiles_Plateau[] = INCGFX_U32("graphics/battle_environment/chakra/plateau/tiles.png", ".4bpp.smol");
static const u32 sMap_Plateau[] = INCGFX_U32("graphics/battle_environment/chakra/plateau/map.bin", ".smolTM");
static const u16 sPal_Plateau[] = INCGFX_U16("graphics/battle_environment/chakra/plateau/palette.pal", ".gbapal");
static const u32 sTiles_SteelTown[] = INCGFX_U32("graphics/battle_environment/chakra/steel_town/tiles.png", ".4bpp.smol");
static const u32 sMap_SteelTown[] = INCGFX_U32("graphics/battle_environment/chakra/steel_town/map.bin", ".smolTM");
static const u16 sPal_SteelTown[] = INCGFX_U16("graphics/battle_environment/chakra/steel_town/palette.pal", ".gbapal");
static const u32 sTiles_Hockey[] = INCGFX_U32("graphics/battle_environment/chakra/hockey/tiles.png", ".4bpp.smol");
static const u32 sMap_Hockey[] = INCGFX_U32("graphics/battle_environment/chakra/hockey/map.bin", ".smolTM");
static const u16 sPal_Hockey[] = INCGFX_U16("graphics/battle_environment/chakra/hockey/palette.pal", ".gbapal");
static const u32 sTiles_Cave[] = INCGFX_U32("graphics/battle_environment/chakra/cave/tiles.png", ".4bpp.smol");
static const u32 sMap_Cave[] = INCGFX_U32("graphics/battle_environment/chakra/cave/map.bin", ".smolTM");
static const u16 sPal_Cave[] = INCGFX_U16("graphics/battle_environment/chakra/cave/palette.pal", ".gbapal");

#define STAGE(name) {sTiles_##name, sMap_##name, sPal_##name}

static const struct ChakraStage sLagoon = STAGE(Lagoon);
static const struct ChakraStage sRiverWater = STAGE(RiverWater);
static const struct ChakraStage sSea = STAGE(Sea);

static const struct
{
    struct ChakraStage land;
    const struct ChakraStage *water; // when fishing or surfing there; NULL means indoors
} sStages[] =
{
    [MAP_BATTLE_SCENE_MEADOW - MAP_BATTLE_SCENE_FIRST_STAGE] = {STAGE(Meadow), &sLagoon},
    [MAP_BATTLE_SCENE_RED_ROAD - MAP_BATTLE_SCENE_FIRST_STAGE] = {STAGE(RedRoad), &sLagoon},
    [MAP_BATTLE_SCENE_FOREST - MAP_BATTLE_SCENE_FIRST_STAGE] = {STAGE(Forest), &sLagoon},
    [MAP_BATTLE_SCENE_CITY - MAP_BATTLE_SCENE_FIRST_STAGE] = {STAGE(City), &sLagoon},
    [MAP_BATTLE_SCENE_RIVER - MAP_BATTLE_SCENE_FIRST_STAGE] = {STAGE(River), &sRiverWater},
    [MAP_BATTLE_SCENE_OLDTOWN - MAP_BATTLE_SCENE_FIRST_STAGE] = {STAGE(Oldtown), &sRiverWater},
    [MAP_BATTLE_SCENE_DELTA - MAP_BATTLE_SCENE_FIRST_STAGE] = {STAGE(Delta), &sRiverWater},
    [MAP_BATTLE_SCENE_BEACH - MAP_BATTLE_SCENE_FIRST_STAGE] = {STAGE(Beach), &sSea},
    [MAP_BATTLE_SCENE_AKHADA - MAP_BATTLE_SCENE_FIRST_STAGE] = {STAGE(Akhada), NULL},
    [MAP_BATTLE_SCENE_WIND_HALL - MAP_BATTLE_SCENE_FIRST_STAGE] = {STAGE(WindHall), NULL},
    [MAP_BATTLE_SCENE_FORT_BANK - MAP_BATTLE_SCENE_FIRST_STAGE] = {STAGE(FortBank), NULL},
    [MAP_BATTLE_SCENE_LAMP_ROOM - MAP_BATTLE_SCENE_FIRST_STAGE] = {STAGE(LampRoom), NULL},
    [MAP_BATTLE_SCENE_DROWNED - MAP_BATTLE_SCENE_FIRST_STAGE] = {STAGE(Drowned), &sSea},
    [MAP_BATTLE_SCENE_SAL - MAP_BATTLE_SCENE_FIRST_STAGE] = {STAGE(Sal), &sRiverWater},
    [MAP_BATTLE_SCENE_PLATEAU - MAP_BATTLE_SCENE_FIRST_STAGE] = {STAGE(Plateau), &sLagoon},
    [MAP_BATTLE_SCENE_STEEL_TOWN - MAP_BATTLE_SCENE_FIRST_STAGE] = {STAGE(SteelTown), &sLagoon},
    [MAP_BATTLE_SCENE_HOCKEY - MAP_BATTLE_SCENE_FIRST_STAGE] = {STAGE(Hockey), NULL},
    [MAP_BATTLE_SCENE_CAVE - MAP_BATTLE_SCENE_FIRST_STAGE] = {STAGE(Cave), NULL},
};

const struct ChakraStage *GetChakraStage(u32 scene, u32 environment)
{
    u32 i = scene - MAP_BATTLE_SCENE_FIRST_STAGE;

    if (scene < MAP_BATTLE_SCENE_FIRST_STAGE || i >= ARRAY_COUNT(sStages))
        return NULL;
    if (sStages[i].water != NULL && (environment == BATTLE_ENVIRONMENT_WATER || environment == BATTLE_ENVIRONMENT_POND))
        return sStages[i].water;
    return &sStages[i].land;
}

// Out of doors the evening and the night follow you into the battle. The Pokémon themselves stay bright.
void LoadStagePalette(const u16 *src, u32 offset, u32 count)
{
    u16 *pal = Alloc(count * PLTT_SIZE_4BPP);

    if (pal == NULL || !IsMapTypeOutdoors(gMapHeader.mapType))
    {
        LoadPalette(src, offset, count * PLTT_SIZE_4BPP);
    }
    else
    {
        TimeMixPalettes((1 << count) - 1, (u16 *)src, pal, &gTimeBlend.startBlend, &gTimeBlend.endBlend, gTimeBlend.weight);
        LoadPalette(pal, offset, count * PLTT_SIZE_4BPP);
    }
    TRY_FREE_AND_SET_NULL(pal);
}
