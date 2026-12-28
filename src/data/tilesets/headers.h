#include "fieldmap.h"

// Whether a palette has a night version, located at ((x + 9) % 16).pal
#define SWAP_PAL(x) ((x) < NUM_PALS_IN_PRIMARY ? 1 << (x) : 1 << ((x) - NUM_PALS_IN_PRIMARY))

const struct Tileset gTileset_SecretBase =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_SecretBase,
    .palettes = gTilesetPalettes_SecretBase,
    .metatiles = gMetatiles_SecretBasePrimary,
    .metatileAttributes = gMetatileAttributes_SecretBasePrimary,
    .callback = NULL,
};

const struct Tileset gTileset_SecretBaseRedCave =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseRedCave,
    .palettes = gTilesetPalettes_SecretBaseRedCave,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};

const struct Tileset *const gTilesetPointer_SecretBase = &gTileset_SecretBase;
const struct Tileset *const gTilesetPointer_SecretBaseRedCave = &gTileset_SecretBaseRedCave;

#if !IS_FRLG

const struct Tileset gTileset_General =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_General,
    .palettes = gTilesetPalettes_General,
    .metatiles = gMetatiles_General,
    .metatileAttributes = gMetatileAttributes_General,
    .callback = InitTilesetAnim_General,
};

const struct Tileset gTileset_Petalburg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Petalburg,
    .palettes = gTilesetPalettes_Petalburg,
    .metatiles = gMetatiles_Petalburg,
    .metatileAttributes = gMetatileAttributes_Petalburg,
    .callback = InitTilesetAnim_Petalburg,
};

const struct Tileset gTileset_Rustboro =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Rustboro,
    .palettes = gTilesetPalettes_Rustboro,
    .metatiles = gMetatiles_Rustboro,
    .metatileAttributes = gMetatileAttributes_Rustboro,
    .callback = InitTilesetAnim_Rustboro,
};

const struct Tileset gTileset_Dewford =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Dewford,
    .palettes = gTilesetPalettes_Dewford,
    .metatiles = gMetatiles_Dewford,
    .metatileAttributes = gMetatileAttributes_Dewford,
    .callback = InitTilesetAnim_Dewford,
};

const struct Tileset gTileset_Slateport =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Slateport,
    .palettes = gTilesetPalettes_Slateport,
    .metatiles = gMetatiles_Slateport,
    .metatileAttributes = gMetatileAttributes_Slateport,
    .callback = InitTilesetAnim_Slateport,
};

const struct Tileset gTileset_Mauville =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Mauville,
    .palettes = gTilesetPalettes_Mauville,
    .metatiles = gMetatiles_Mauville,
    .metatileAttributes = gMetatileAttributes_Mauville,
    .callback = InitTilesetAnim_Mauville,
};

const struct Tileset gTileset_Lavaridge =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Lavaridge,
    .palettes = gTilesetPalettes_Lavaridge,
    .metatiles = gMetatiles_Lavaridge,
    .metatileAttributes = gMetatileAttributes_Lavaridge,
    .callback = InitTilesetAnim_Lavaridge,
};

const struct Tileset gTileset_Fallarbor =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Fallarbor,
    .palettes = gTilesetPalettes_Fallarbor,
    .metatiles = gMetatiles_Fallarbor,
    .metatileAttributes = gMetatileAttributes_Fallarbor,
    .callback = InitTilesetAnim_Fallarbor,
};

const struct Tileset gTileset_Fortree =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Fortree,
    .palettes = gTilesetPalettes_Fortree,
    .metatiles = gMetatiles_Fortree,
    .metatileAttributes = gMetatileAttributes_Fortree,
    .callback = InitTilesetAnim_Fortree,
};

const struct Tileset gTileset_Lilycove =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Lilycove,
    .palettes = gTilesetPalettes_Lilycove,
    .metatiles = gMetatiles_Lilycove,
    .metatileAttributes = gMetatileAttributes_Lilycove,
    .callback = InitTilesetAnim_Lilycove,
};

const struct Tileset gTileset_Mossdeep =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Mossdeep,
    .palettes = gTilesetPalettes_Mossdeep,
    .metatiles = gMetatiles_Mossdeep,
    .metatileAttributes = gMetatileAttributes_Mossdeep,
    .callback = InitTilesetAnim_Mossdeep,
};

const struct Tileset gTileset_EverGrande =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_EverGrande,
    .palettes = gTilesetPalettes_EverGrande,
    .metatiles = gMetatiles_EverGrande,
    .metatileAttributes = gMetatileAttributes_EverGrande,
    .callback = InitTilesetAnim_EverGrande,
};

const struct Tileset gTileset_Pacifidlog =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Pacifidlog,
    .palettes = gTilesetPalettes_Pacifidlog,
    .metatiles = gMetatiles_Pacifidlog,
    .metatileAttributes = gMetatileAttributes_Pacifidlog,
    .callback = InitTilesetAnim_Pacifidlog,
};

const struct Tileset gTileset_Sootopolis =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Sootopolis,
    .palettes = gTilesetPalettes_Sootopolis,
    .metatiles = gMetatiles_Sootopolis,
    .metatileAttributes = gMetatileAttributes_Sootopolis,
    .callback = InitTilesetAnim_Sootopolis,
};

const struct Tileset gTileset_BattleFrontierOutsideWest =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleFrontierOutsideWest,
    .palettes = gTilesetPalettes_BattleFrontierOutsideWest,
    .metatiles = gMetatiles_BattleFrontierOutsideWest,
    .metatileAttributes = gMetatileAttributes_BattleFrontierOutsideWest,
    .callback = InitTilesetAnim_BattleFrontierOutsideWest,
};

const struct Tileset gTileset_BattleFrontierOutsideEast =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleFrontierOutsideEast,
    .palettes = gTilesetPalettes_BattleFrontierOutsideEast,
    .metatiles = gMetatiles_BattleFrontierOutsideEast,
    .metatileAttributes = gMetatileAttributes_BattleFrontierOutsideEast,
    .callback = InitTilesetAnim_BattleFrontierOutsideEast,
};

const struct Tileset gTileset_Building =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_InsideBuilding,
    .palettes = gTilesetPalettes_InsideBuilding,
    .metatiles = gMetatiles_InsideBuilding,
    .metatileAttributes = gMetatileAttributes_InsideBuilding,
    .callback = InitTilesetAnim_Building,
};

const struct Tileset gTileset_Shop =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Shop,
    .palettes = gTilesetPalettes_Shop,
    .metatiles = gMetatiles_Shop,
    .metatileAttributes = gMetatileAttributes_Shop,
    .callback = NULL,
};

const struct Tileset gTileset_PokemonCenter =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonCenter,
    .palettes = gTilesetPalettes_PokemonCenter,
    .metatiles = gMetatiles_PokemonCenter,
    .metatileAttributes = gMetatileAttributes_PokemonCenter,
    .callback = NULL,
};

const struct Tileset gTileset_Cave =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Cave,
    .palettes = gTilesetPalettes_Cave,
    .metatiles = gMetatiles_Cave,
    .metatileAttributes = gMetatileAttributes_Cave,
    .callback = InitTilesetAnim_Cave,
};

const struct Tileset gTileset_PokemonSchool =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonSchool,
    .palettes = gTilesetPalettes_PokemonSchool,
    .metatiles = gMetatiles_PokemonSchool,
    .metatileAttributes = gMetatileAttributes_PokemonSchool,
    .callback = NULL,
};

const struct Tileset gTileset_PokemonFanClub =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonFanClub,
    .palettes = gTilesetPalettes_PokemonFanClub,
    .metatiles = gMetatiles_PokemonFanClub,
    .metatileAttributes = gMetatileAttributes_PokemonFanClub,
    .callback = NULL,
};

const struct Tileset gTileset_Unused1 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Unused1,
    .palettes = gTilesetPalettes_Unused1,
    .metatiles = gMetatiles_Unused1,
    .metatileAttributes = gMetatileAttributes_Unused1,
    .callback = NULL,
};

const struct Tileset gTileset_MeteorFalls =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MeteorFalls,
    .palettes = gTilesetPalettes_MeteorFalls,
    .metatiles = gMetatiles_MeteorFalls,
    .metatileAttributes = gMetatileAttributes_MeteorFalls,
    .callback = NULL,
};

const struct Tileset gTileset_OceanicMuseum =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_OceanicMuseum,
    .palettes = gTilesetPalettes_OceanicMuseum,
    .metatiles = gMetatiles_OceanicMuseum,
    .metatileAttributes = gMetatileAttributes_OceanicMuseum,
    .callback = NULL,
};

const struct Tileset gTileset_CableClub =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CableClub,
    .palettes = gTilesetPalettes_CableClub,
    .metatiles = gMetatiles_CableClub,
    .metatileAttributes = gMetatileAttributes_CableClub,
    .callback = NULL,
};

const struct Tileset gTileset_SeashoreHouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SeashoreHouse,
    .palettes = gTilesetPalettes_SeashoreHouse,
    .metatiles = gMetatiles_SeashoreHouse,
    .metatileAttributes = gMetatileAttributes_SeashoreHouse,
    .callback = NULL,
};

const struct Tileset gTileset_PrettyPetalFlowerShop =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PrettyPetalFlowerShop,
    .palettes = gTilesetPalettes_PrettyPetalFlowerShop,
    .metatiles = gMetatiles_PrettyPetalFlowerShop,
    .metatileAttributes = gMetatileAttributes_PrettyPetalFlowerShop,
    .callback = NULL,
};

const struct Tileset gTileset_PokemonDayCare =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonDayCare,
    .palettes = gTilesetPalettes_PokemonDayCare,
    .metatiles = gMetatiles_PokemonDayCare,
    .metatileAttributes = gMetatileAttributes_PokemonDayCare,
    .callback = NULL,
};

const struct Tileset gTileset_Facility =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Facility,
    .palettes = gTilesetPalettes_Facility,
    .metatiles = gMetatiles_Facility,
    .metatileAttributes = gMetatileAttributes_Facility,
    .callback = NULL,
};

const struct Tileset gTileset_BikeShop =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BikeShop,
    .palettes = gTilesetPalettes_BikeShop,
    .metatiles = gMetatiles_BikeShop,
    .metatileAttributes = gMetatileAttributes_BikeShop,
    .callback = InitTilesetAnim_BikeShop,
};

const struct Tileset gTileset_RusturfTunnel =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RusturfTunnel,
    .palettes = gTilesetPalettes_RusturfTunnel,
    .metatiles = gMetatiles_RusturfTunnel,
    .metatileAttributes = gMetatileAttributes_RusturfTunnel,
    .callback = NULL,
};

const struct Tileset gTileset_SecretBaseBrownCave =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseBrownCave,
    .palettes = gTilesetPalettes_SecretBaseBrownCave,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};

const struct Tileset gTileset_SecretBaseTree =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseTree,
    .palettes = gTilesetPalettes_SecretBaseTree,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};

const struct Tileset gTileset_SecretBaseShrub =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseShrub,
    .palettes = gTilesetPalettes_SecretBaseShrub,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};

const struct Tileset gTileset_SecretBaseBlueCave =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseBlueCave,
    .palettes = gTilesetPalettes_SecretBaseBlueCave,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};

const struct Tileset gTileset_SecretBaseYellowCave =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseYellowCave,
    .palettes = gTilesetPalettes_SecretBaseYellowCave,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};

const struct Tileset gTileset_InsideOfTruck =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_InsideOfTruck,
    .palettes = gTilesetPalettes_InsideOfTruck,
    .metatiles = gMetatiles_InsideOfTruck,
    .metatileAttributes = gMetatileAttributes_InsideOfTruck,
    .callback = NULL,
};

const struct Tileset gTileset_Unused2 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Unused2,
    .palettes = gTilesetPalettes_Unused2,
    .metatiles = gMetatiles_Unused2,
    .metatileAttributes = gMetatileAttributes_Unused2,
    .callback = NULL,
};

const struct Tileset gTileset_Contest =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Contest,
    .palettes = gTilesetPalettes_Contest,
    .metatiles = gMetatiles_Contest,
    .metatileAttributes = gMetatileAttributes_Contest,
    .callback = NULL,
};

const struct Tileset gTileset_LilycoveMuseum =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_LilycoveMuseum,
    .palettes = gTilesetPalettes_LilycoveMuseum,
    .metatiles = gMetatiles_LilycoveMuseum,
    .metatileAttributes = gMetatileAttributes_LilycoveMuseum,
    .callback = NULL,
};

const struct Tileset gTileset_BrendansMaysHouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BrendansMaysHouse,
    .palettes = gTilesetPalettes_BrendansMaysHouse,
    .metatiles = gMetatiles_BrendansMaysHouse,
    .metatileAttributes = gMetatileAttributes_BrendansMaysHouse,
    .callback = NULL,
};

const struct Tileset gTileset_Lab =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Lab,
    .palettes = gTilesetPalettes_Lab,
    .metatiles = gMetatiles_Lab,
    .metatileAttributes = gMetatileAttributes_Lab,
    .callback = NULL,
};

const struct Tileset gTileset_Underwater =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Underwater,
    .palettes = gTilesetPalettes_Underwater,
    .metatiles = gMetatiles_Underwater,
    .metatileAttributes = gMetatileAttributes_Underwater,
    .callback = InitTilesetAnim_Underwater,
};

const struct Tileset gTileset_PetalburgGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PetalburgGym,
    .palettes = gTilesetPalettes_PetalburgGym,
    .metatiles = gMetatiles_PetalburgGym,
    .metatileAttributes = gMetatileAttributes_PetalburgGym,
    .callback = NULL,
};

const struct Tileset gTileset_SootopolisGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SootopolisGym,
    .palettes = gTilesetPalettes_SootopolisGym,
    .metatiles = gMetatiles_SootopolisGym,
    .metatileAttributes = gMetatileAttributes_SootopolisGym,
    .callback = InitTilesetAnim_SootopolisGym,
};

const struct Tileset gTileset_GenericBuilding =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_GenericBuilding,
    .palettes = gTilesetPalettes_GenericBuilding,
    .metatiles = gMetatiles_GenericBuilding,
    .metatileAttributes = gMetatileAttributes_GenericBuilding,
    .callback = NULL,
};

const struct Tileset gTileset_MauvilleGameCorner =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MauvilleGameCorner,
    .palettes = gTilesetPalettes_MauvilleGameCorner,
    .metatiles = gMetatiles_MauvilleGameCorner,
    .metatileAttributes = gMetatileAttributes_MauvilleGameCorner,
    .callback = NULL,
};

const struct Tileset gTileset_RustboroGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RustboroGym,
    .palettes = gTilesetPalettes_RustboroGym,
    .metatiles = gMetatiles_RustboroGym,
    .metatileAttributes = gMetatileAttributes_RustboroGym,
    .callback = NULL,
};

const struct Tileset gTileset_DewfordGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_DewfordGym,
    .palettes = gTilesetPalettes_DewfordGym,
    .metatiles = gMetatiles_DewfordGym,
    .metatileAttributes = gMetatileAttributes_DewfordGym,
    .callback = NULL,
};

const struct Tileset gTileset_MauvilleGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MauvilleGym,
    .palettes = gTilesetPalettes_MauvilleGym,
    .metatiles = gMetatiles_MauvilleGym,
    .metatileAttributes = gMetatileAttributes_MauvilleGym,
    .callback = InitTilesetAnim_MauvilleGym,
};

const struct Tileset gTileset_LavaridgeGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_LavaridgeGym,
    .palettes = gTilesetPalettes_LavaridgeGym,
    .metatiles = gMetatiles_LavaridgeGym,
    .metatileAttributes = gMetatileAttributes_LavaridgeGym,
    .callback = NULL,
};

const struct Tileset gTileset_TrickHousePuzzle =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TrickHousePuzzle,
    .palettes = gTilesetPalettes_TrickHousePuzzle,
    .metatiles = gMetatiles_TrickHousePuzzle,
    .metatileAttributes = gMetatileAttributes_TrickHousePuzzle,
    .callback = NULL,
};

const struct Tileset gTileset_FortreeGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_FortreeGym,
    .palettes = gTilesetPalettes_FortreeGym,
    .metatiles = gMetatiles_FortreeGym,
    .metatileAttributes = gMetatileAttributes_FortreeGym,
    .callback = NULL,
};

const struct Tileset gTileset_MossdeepGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MossdeepGym,
    .palettes = gTilesetPalettes_MossdeepGym,
    .metatiles = gMetatiles_MossdeepGym,
    .metatileAttributes = gMetatileAttributes_MossdeepGym,
    .callback = NULL,
};

const struct Tileset gTileset_InsideShip =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_InsideShip,
    .palettes = gTilesetPalettes_InsideShip,
    .metatiles = gMetatiles_InsideShip,
    .metatileAttributes = gMetatileAttributes_InsideShip,
    .callback = NULL,
};

const struct Tileset gTileset_EliteFour =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_EliteFour,
    .palettes = gTilesetPalettes_EliteFour,
    .metatiles = gMetatiles_EliteFour,
    .metatileAttributes = gMetatileAttributes_EliteFour,
    .callback = InitTilesetAnim_EliteFour,
};

const struct Tileset gTileset_BattleFrontier =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleFrontier,
    .palettes = gTilesetPalettes_BattleFrontier,
    .metatiles = gMetatiles_BattleFrontier,
    .metatileAttributes = gMetatileAttributes_BattleFrontier,
    .callback = NULL,
};

const struct Tileset gTileset_BattlePalace =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattlePalace,
    .palettes = gTilesetPalettes_BattlePalace,
    .metatiles = gMetatiles_BattlePalace,
    .metatileAttributes = gMetatileAttributes_BattlePalace,
    .callback = NULL,
};

const struct Tileset gTileset_BattleDome =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleDome,
    .palettes = gTilesetPalettes_BattleDome,
    .metatiles = gMetatiles_BattleDome,
    .metatileAttributes = gMetatileAttributes_BattleDome,
    .callback = InitTilesetAnim_BattleDome,
};

const struct Tileset gTileset_BattleFactory =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleFactory,
    .palettes = gTilesetPalettes_BattleFactory,
    .metatiles = gMetatiles_BattleFactory,
    .metatileAttributes = gMetatileAttributes_BattleFactory,
    .callback = NULL,
};

const struct Tileset gTileset_BattlePike =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattlePike,
    .palettes = gTilesetPalettes_BattlePike,
    .metatiles = gMetatiles_BattlePike,
    .metatileAttributes = gMetatileAttributes_BattlePike,
    .callback = NULL,
};

const struct Tileset gTileset_BattleArena =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleArena,
    .palettes = gTilesetPalettes_BattleArena,
    .metatiles = gMetatiles_BattleArena,
    .metatileAttributes = gMetatileAttributes_BattleArena,
    .callback = NULL,
};

const struct Tileset gTileset_BattlePyramid =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattlePyramid,
    .palettes = gTilesetPalettes_BattlePyramid,
    .metatiles = gMetatiles_BattlePyramid,
    .metatileAttributes = gMetatileAttributes_BattlePyramid,
    .callback = InitTilesetAnim_BattlePyramid,
};

const struct Tileset gTileset_MirageTower =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MirageTower,
    .palettes = gTilesetPalettes_MirageTower,
    .metatiles = gMetatiles_MirageTower,
    .metatileAttributes = gMetatileAttributes_MirageTower,
    .callback = NULL,
};

const struct Tileset gTileset_MossdeepGameCorner =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MossdeepGameCorner,
    .palettes = gTilesetPalettes_MossdeepGameCorner,
    .metatiles = gMetatiles_MossdeepGameCorner,
    .metatileAttributes = gMetatileAttributes_MossdeepGameCorner,
    .callback = NULL,
};

const struct Tileset gTileset_IslandHarbor =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_IslandHarbor,
    .palettes = gTilesetPalettes_IslandHarbor,
    .metatiles = gMetatiles_IslandHarbor,
    .metatileAttributes = gMetatileAttributes_IslandHarbor,
    .callback = NULL,
};

const struct Tileset gTileset_TrainerHill =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TrainerHill,
    .palettes = gTilesetPalettes_TrainerHill,
    .metatiles = gMetatiles_TrainerHill,
    .metatileAttributes = gMetatileAttributes_TrainerHill,
    .callback = NULL,
};

const struct Tileset gTileset_NavelRock =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_NavelRock,
    .palettes = gTilesetPalettes_NavelRock,
    .metatiles = gMetatiles_NavelRock,
    .metatileAttributes = gMetatileAttributes_NavelRock,
    .callback = NULL,
};

const struct Tileset gTileset_BattleFrontierRankingHall =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleFrontierRankingHall,
    .palettes = gTilesetPalettes_BattleFrontierRankingHall,
    .metatiles = gMetatiles_BattleFrontierRankingHall,
    .metatileAttributes = gMetatileAttributes_BattleFrontierRankingHall,
    .callback = NULL,
};

const struct Tileset gTileset_BattleTent =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleTent,
    .palettes = gTilesetPalettes_BattleTent,
    .metatiles = gMetatiles_BattleTent,
    .metatileAttributes = gMetatileAttributes_BattleTent,
    .callback = NULL,
};

const struct Tileset gTileset_MysteryEventsHouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MysteryEventsHouse,
    .palettes = gTilesetPalettes_MysteryEventsHouse,
    .metatiles = gMetatiles_MysteryEventsHouse,
    .metatileAttributes = gMetatileAttributes_MysteryEventsHouse,
    .callback = NULL,
};

const struct Tileset gTileset_UnionRoom =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_UnionRoom,
    .palettes = gTilesetPalettes_UnionRoom,
    .metatiles = gMetatiles_UnionRoom,
    .metatileAttributes = gMetatileAttributes_UnionRoom,
    .callback = NULL,
};

#else

// FRLG tilesets
const struct Tileset gTileset_BuildingFrlg =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_Building_Frlg,
    .palettes = gTilesetPalettes_Building_Frlg,
    .metatiles = gMetatiles_Building_Frlg,
    .metatileAttributes = gMetatileAttributes_Building_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_General_Frlg =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_General_Frlg,
    .palettes = gTilesetPalettes_General_Frlg,
    .metatiles = gMetatiles_General_Frlg,
    .metatileAttributes = gMetatileAttributes_General_Frlg,
    .callback = InitTilesetAnim_General_Frlg,
};

const struct Tileset gTileset_PalletTown =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PalletTown,
    .palettes = gTilesetPalettes_PalletTown,
    .metatiles = gMetatiles_PalletTown,
    .metatileAttributes = gMetatileAttributes_PalletTown,
    .callback = NULL,
};

const struct Tileset gTileset_ViridianCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_ViridianCity,
    .palettes = gTilesetPalettes_ViridianCity,
    .metatiles = gMetatiles_ViridianCity,
    .metatileAttributes = gMetatileAttributes_ViridianCity,
    .callback = NULL,
};

const struct Tileset gTileset_PewterCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PewterCity,
    .palettes = gTilesetPalettes_PewterCity,
    .metatiles = gMetatiles_PewterCity,
    .metatileAttributes = gMetatileAttributes_PewterCity,
    .callback = NULL,
};

const struct Tileset gTileset_CeruleanCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CeruleanCity,
    .palettes = gTilesetPalettes_CeruleanCity,
    .metatiles = gMetatiles_CeruleanCity,
    .metatileAttributes = gMetatileAttributes_CeruleanCity,
    .callback = NULL,
};

const struct Tileset gTileset_LavenderTown =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_LavenderTown,
    .palettes = gTilesetPalettes_LavenderTown,
    .metatiles = gMetatiles_LavenderTown,
    .metatileAttributes = gMetatileAttributes_LavenderTown,
    .callback = NULL,
};

const struct Tileset gTileset_VermilionCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_VermilionCity,
    .palettes = gTilesetPalettes_VermilionCity,
    .metatiles = gMetatiles_VermilionCity,
    .metatileAttributes = gMetatileAttributes_VermilionCity,
    .callback = NULL,
};

const struct Tileset gTileset_CeladonCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CeladonCity,
    .palettes = gTilesetPalettes_CeladonCity,
    .metatiles = gMetatiles_CeladonCity,
    .metatileAttributes = gMetatileAttributes_CeladonCity,
    .callback = InitTilesetAnim_CeladonCity,
};

const struct Tileset gTileset_FuchsiaCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_FuchsiaCity,
    .palettes = gTilesetPalettes_FuchsiaCity,
    .metatiles = gMetatiles_FuchsiaCity,
    .metatileAttributes = gMetatileAttributes_FuchsiaCity,
    .callback = NULL,
};

const struct Tileset gTileset_CinnabarIsland =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CinnabarIsland,
    .palettes = gTilesetPalettes_CinnabarIsland,
    .metatiles = gMetatiles_CinnabarIsland,
    .metatileAttributes = gMetatileAttributes_CinnabarIsland,
    .callback = NULL,
};

const struct Tileset gTileset_IndigoPlateau =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_IndigoPlateau,
    .palettes = gTilesetPalettes_IndigoPlateau,
    .metatiles = gMetatiles_IndigoPlateau,
    .metatileAttributes = gMetatileAttributes_IndigoPlateau,
    .callback = NULL,
};

const struct Tileset gTileset_SaffronCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SaffronCity,
    .palettes = gTilesetPalettes_SaffronCity,
    .metatiles = gMetatiles_SaffronCity,
    .metatileAttributes = gMetatileAttributes_SaffronCity,
    .callback = NULL,
};

const struct Tileset gTileset_Mart =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Mart,
    .palettes = gTilesetPalettes_Mart,
    .metatiles = gMetatiles_Mart,
    .metatileAttributes = gMetatileAttributes_Mart,
    .callback = NULL,
};

const struct Tileset gTileset_PokemonCenterFrlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonCenter_Frlg,
    .palettes = gTilesetPalettes_PokemonCenter_Frlg,
    .metatiles = gMetatiles_PokemonCenter_Frlg,
    .metatileAttributes = gMetatileAttributes_PokemonCenter_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_Cave_Frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Cave_Frlg,
    .palettes = gTilesetPalettes_Cave_Frlg,
    .metatiles = gMetatiles_Cave_Frlg,
    .metatileAttributes = gMetatileAttributes_Cave_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_Museum =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Museum,
    .palettes = gTilesetPalettes_Museum,
    .metatiles = gMetatiles_Museum,
    .metatileAttributes = gMetatileAttributes_Museum,
    .callback = NULL,
};

const struct Tileset gTileset_CableClub_Frlg =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CableClub_Frlg,
    .palettes = gTilesetPalettes_CableClub_Frlg,
    .metatiles = gMetatiles_CableClub_Frlg,
    .metatileAttributes = gMetatileAttributes_CableClub_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_BikeShop_Frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BikeShop_Frlg,
    .palettes = gTilesetPalettes_BikeShop_Frlg,
    .metatiles = gMetatiles_BikeShop_Frlg,
    .metatileAttributes = gMetatileAttributes_BikeShop_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_GenericBuilding1 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_GenericBuilding1,
    .palettes = gTilesetPalettes_GenericBuilding1,
    .metatiles = gMetatiles_GenericBuilding1,
    .metatileAttributes = gMetatileAttributes_GenericBuilding1,
    .callback = NULL,
};

const struct Tileset gTileset_Lab_Frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Lab_Frlg,
    .palettes = gTilesetPalettes_Lab_Frlg,
    .metatiles = gMetatiles_Lab_Frlg,
    .metatileAttributes = gMetatileAttributes_Lab_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_FuchsiaGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_FuchsiaGym,
    .palettes = gTilesetPalettes_FuchsiaGym,
    .metatiles = gMetatiles_FuchsiaGym,
    .metatileAttributes = gMetatileAttributes_FuchsiaGym,
    .callback = NULL,
};

const struct Tileset gTileset_ViridianGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_ViridianGym,
    .palettes = gTilesetPalettes_ViridianGym,
    .metatiles = gMetatiles_ViridianGym,
    .metatileAttributes = gMetatileAttributes_ViridianGym,
    .callback = NULL,
};

const struct Tileset gTileset_HoennBuilding =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_HoennBuilding,
    .palettes = gTilesetPalettes_HoennBuilding,
    .metatiles = gMetatiles_HoennBuilding,
    .metatileAttributes = gMetatileAttributes_HoennBuilding,
    .callback = NULL,
};

const struct Tileset gTileset_GameCorner =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_GameCorner,
    .palettes = gTilesetPalettes_GameCorner,
    .metatiles = gMetatiles_GameCorner,
    .metatileAttributes = gMetatileAttributes_GameCorner,
    .callback = NULL,
};

const struct Tileset gTileset_PewterGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PewterGym,
    .palettes = gTilesetPalettes_PewterGym,
    .metatiles = gMetatiles_PewterGym,
    .metatileAttributes = gMetatileAttributes_PewterGym,
    .callback = NULL,
};

const struct Tileset gTileset_CeruleanGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CeruleanGym,
    .palettes = gTilesetPalettes_CeruleanGym,
    .metatiles = gMetatiles_CeruleanGym,
    .metatileAttributes = gMetatileAttributes_CeruleanGym,
    .callback = NULL,
};

const struct Tileset gTileset_VermilionGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_VermilionGym,
    .palettes = gTilesetPalettes_VermilionGym,
    .metatiles = gMetatiles_VermilionGym,
    .metatileAttributes = gMetatileAttributes_VermilionGym,
    .callback = InitTilesetAnim_VermilionGym,
};

const struct Tileset gTileset_CeladonGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CeladonGym,
    .palettes = gTilesetPalettes_CeladonGym,
    .metatiles = gMetatiles_CeladonGym,
    .metatileAttributes = gMetatileAttributes_CeladonGym,
    .callback = InitTilesetAnim_CeladonGym,
};

const struct Tileset gTileset_SaffronGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SaffronGym,
    .palettes = gTilesetPalettes_SaffronGym,
    .metatiles = gMetatiles_SaffronGym,
    .metatileAttributes = gMetatileAttributes_SaffronGym,
    .callback = NULL,
};

const struct Tileset gTileset_CinnabarGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CinnabarGym,
    .palettes = gTilesetPalettes_CinnabarGym,
    .metatiles = gMetatiles_CinnabarGym,
    .metatileAttributes = gMetatileAttributes_CinnabarGym,
    .callback = NULL,
};

const struct Tileset gTileset_SSAnne =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SSAnne,
    .palettes = gTilesetPalettes_SSAnne,
    .metatiles = gMetatiles_SSAnne,
    .metatileAttributes = gMetatileAttributes_SSAnne,
    .callback = NULL,
};

const struct Tileset gTileset_ViridianForest =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_ViridianForest,
    .palettes = gTilesetPalettes_ViridianForest,
    .metatiles = gMetatiles_ViridianForest,
    .metatileAttributes = gMetatileAttributes_ViridianForest,
    .callback = NULL,
};

const struct Tileset gTileset_UnusedGatehouse1 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_UnusedGatehouse1,
    .palettes = gTilesetPalettes_UnusedGatehouse1,
    .metatiles = gMetatiles_UnusedGatehouse1,
    .metatileAttributes = gMetatileAttributes_UnusedGatehouse1,
    .callback = NULL,
};

const struct Tileset gTileset_RockTunnel =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RockTunnel,
    .palettes = gTilesetPalettes_RockTunnel,
    .metatiles = gMetatiles_RockTunnel,
    .metatileAttributes = gMetatileAttributes_RockTunnel,
    .callback = NULL,
};

const struct Tileset gTileset_DiglettsCave =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_DiglettsCave,
    .palettes = gTilesetPalettes_DiglettsCave,
    .metatiles = gMetatiles_DiglettsCave,
    .metatileAttributes = gMetatileAttributes_DiglettsCave,
    .callback = NULL,
};

const struct Tileset gTileset_SeafoamIslands =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SeafoamIslands,
    .palettes = gTilesetPalettes_SeafoamIslands,
    .metatiles = gMetatiles_SeafoamIslands,
    .metatileAttributes = gMetatileAttributes_SeafoamIslands,
    .callback = NULL,
};

const struct Tileset gTileset_UnusedGatehouse2 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_UnusedGatehouse2,
    .palettes = gTilesetPalettes_UnusedGatehouse2,
    .metatiles = gMetatiles_UnusedGatehouse2,
    .metatileAttributes = gMetatileAttributes_UnusedGatehouse2,
    .callback = NULL,
};

const struct Tileset gTileset_CeruleanCave =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CeruleanCave,
    .palettes = gTilesetPalettes_CeruleanCave,
    .metatiles = gMetatiles_CeruleanCave,
    .metatileAttributes = gMetatileAttributes_CeruleanCave,
    .callback = NULL,
};

const struct Tileset gTileset_DepartmentStore =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_DepartmentStore,
    .palettes = gTilesetPalettes_DepartmentStore,
    .metatiles = gMetatiles_DepartmentStore,
    .metatileAttributes = gMetatileAttributes_DepartmentStore,
    .callback = NULL,
};

const struct Tileset gTileset_GenericBuilding2 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_GenericBuilding2,
    .palettes = gTilesetPalettes_GenericBuilding2,
    .metatiles = gMetatiles_GenericBuilding2,
    .metatileAttributes = gMetatileAttributes_GenericBuilding2,
    .callback = NULL,
};

const struct Tileset gTileset_PowerPlant =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PowerPlant,
    .palettes = gTilesetPalettes_PowerPlant,
    .metatiles = gMetatiles_PowerPlant,
    .metatileAttributes = gMetatileAttributes_PowerPlant,
    .callback = NULL,
};

const struct Tileset gTileset_SeaCottage =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SeaCottage,
    .palettes = gTilesetPalettes_SeaCottage,
    .metatiles = gMetatiles_SeaCottage,
    .metatileAttributes = gMetatileAttributes_SeaCottage,
    .callback = NULL,
};

const struct Tileset gTileset_SilphCo =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Condominiums,
    .palettes = gTilesetPalettes_Condominiums,
    .metatiles = gMetatiles_SilphCo,
    .metatileAttributes = gMetatileAttributes_SilphCo,
    .callback = InitTilesetAnim_SilphCo,
};

const struct Tileset gTileset_UndergroundPath =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_UndergroundPath,
    .palettes = gTilesetPalettes_UndergroundPath,
    .metatiles = gMetatiles_UndergroundPath,
    .metatileAttributes = gMetatileAttributes_UndergroundPath,
    .callback = NULL,
};

const struct Tileset gTileset_PokemonTower =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonTower,
    .palettes = gTilesetPalettes_PokemonTower,
    .metatiles = gMetatiles_PokemonTower,
    .metatileAttributes = gMetatileAttributes_PokemonTower,
    .callback = NULL,
};

const struct Tileset gTileset_SafariZoneBuilding =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SafariZoneBuilding,
    .palettes = gTilesetPalettes_SafariZoneBuilding,
    .metatiles = gMetatiles_SafariZoneBuilding,
    .metatileAttributes = gMetatileAttributes_SafariZoneBuilding,
    .callback = NULL,
};

const struct Tileset gTileset_PokemonMansion =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonMansion,
    .palettes = gTilesetPalettes_PokemonMansion,
    .metatiles = gMetatiles_PokemonMansion,
    .metatileAttributes = gMetatileAttributes_PokemonMansion,
    .callback = NULL,
};

const struct Tileset gTileset_RestaurantHotel =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RestaurantHotel,
    .palettes = gTilesetPalettes_RestaurantHotel,
    .metatiles = gMetatiles_RestaurantHotel,
    .metatileAttributes = gMetatileAttributes_RestaurantHotel,
    .callback = NULL,
};

const struct Tileset gTileset_School =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_School,
    .palettes = gTilesetPalettes_School,
    .metatiles = gMetatiles_School,
    .metatileAttributes = gMetatileAttributes_School,
    .callback = NULL,
};

const struct Tileset gTileset_FanClubDaycare =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_FanClubDaycare,
    .palettes = gTilesetPalettes_FanClubDaycare,
    .metatiles = gMetatiles_FanClubDaycare,
    .metatileAttributes = gMetatileAttributes_FanClubDaycare,
    .callback = NULL,
};

const struct Tileset gTileset_Condominiums =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Condominiums,
    .palettes = gTilesetPalettes_Condominiums,
    .metatiles = gMetatiles_Condominiums,
    .metatileAttributes = gMetatileAttributes_Condominiums,
    .callback = NULL,
};

const struct Tileset gTileset_BurgledHouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BurgledHouse,
    .palettes = gTilesetPalettes_BurgledHouse,
    .metatiles = gMetatiles_BurgledHouse,
    .metatileAttributes = gMetatileAttributes_BurgledHouse,
    .callback = NULL,
};

const struct Tileset gTileset_MtEmber =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MtEmber,
    .palettes = gTilesetPalettes_MtEmber,
    .metatiles = gMetatiles_MtEmber,
    .metatileAttributes = gMetatileAttributes_MtEmber,
    .callback = InitTilesetAnim_MtEmber,
};

const struct Tileset gTileset_BerryForest =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BerryForest,
    .palettes = gTilesetPalettes_BerryForest,
    .metatiles = gMetatiles_BerryForest,
    .metatileAttributes = gMetatileAttributes_BerryForest,
    .callback = NULL,
};

const struct Tileset gTileset_NavelRock_Frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_NavelRock_Frlg,
    .palettes = gTilesetPalettes_NavelRock_Frlg,
    .metatiles = gMetatiles_NavelRock_Frlg,
    .metatileAttributes = gMetatileAttributes_NavelRock_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_TanobyRuins =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TanobyRuins,
    .palettes = gTilesetPalettes_TanobyRuins,
    .metatiles = gMetatiles_TanobyRuins,
    .metatileAttributes = gMetatileAttributes_TanobyRuins,
    .callback = NULL,
};

const struct Tileset gTileset_SeviiIslands123 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SeviiIslands123,
    .palettes = gTilesetPalettes_SeviiIslands123,
    .metatiles = gMetatiles_SeviiIslands123,
    .metatileAttributes = gMetatileAttributes_SeviiIslands123,
    .callback = NULL,
};

const struct Tileset gTileset_SeviiIslands45 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SeviiIslands45,
    .palettes = gTilesetPalettes_SeviiIslands45,
    .metatiles = gMetatiles_SeviiIslands45,
    .metatileAttributes = gMetatileAttributes_SeviiIslands45,
    .callback = NULL,
};

const struct Tileset gTileset_SeviiIslands67 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SeviiIslands67,
    .palettes = gTilesetPalettes_SeviiIslands67,
    .metatiles = gMetatiles_SeviiIslands67,
    .metatileAttributes = gMetatileAttributes_SeviiIslands67,
    .callback = NULL,
};

const struct Tileset gTileset_TrainerTower =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TrainerTower,
    .palettes = gTilesetPalettes_TrainerTower,
    .metatiles = gMetatiles_TrainerTower,
    .metatileAttributes = gMetatileAttributes_TrainerTower,
    .callback = NULL,
};

const struct Tileset gTileset_IslandHarbor_Frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_IslandHarbor_Frlg,
    .palettes = gTilesetPalettes_IslandHarbor_Frlg,
    .metatiles = gMetatiles_IslandHarbor_Frlg,
    .metatileAttributes = gMetatileAttributes_IslandHarbor_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_PokemonLeague =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonLeague,
    .palettes = gTilesetPalettes_PokemonLeague,
    .metatiles = gMetatiles_PokemonLeague,
    .metatileAttributes = gMetatileAttributes_PokemonLeague,
    .callback = NULL,
};

const struct Tileset gTileset_HallOfFame =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_HallOfFame,
    .palettes = gTilesetPalettes_HallOfFame,
    .metatiles = gMetatiles_HallOfFame,
    .metatileAttributes = gMetatileAttributes_HallOfFame,
    .callback = NULL,
};

#endif // IS_FRLG

// Chakra
const struct Tileset gTileset_BalugaonDay =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = TRUE,
    .tiles = gTilesetTiles_Balugaon,
    .palettes = gTilesetPalettes_BalugaonDay,
    .metatiles = gMetatiles_Balugaon,
    .metatileAttributes = gMetatileAttributes_Balugaon,
    .callback = InitTilesetAnim_Balugaon,
};

const struct Tileset gTileset_BalugaonBDay =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = TRUE,
    .tiles = gTilesetTiles_BalugaonB,
    .palettes = gTilesetPalettes_BalugaonDay,
    .metatiles = gMetatiles_BalugaonB,
    .metatileAttributes = gMetatileAttributes_BalugaonB,
    .callback = NULL,
};

const struct Tileset gTileset_BalugaonStorm =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = TRUE,
    .tiles = gTilesetTiles_BalugaonStorm,
    .palettes = gTilesetPalettes_BalugaonStorm,
    .metatiles = gMetatiles_BalugaonStorm,
    .metatileAttributes = gMetatileAttributes_BalugaonStorm,
    .callback = InitTilesetAnim_BalugaonStorm,
};

const struct Tileset gTileset_BalugaonBStorm =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = TRUE,
    .tiles = gTilesetTiles_BalugaonBStorm,
    .palettes = gTilesetPalettes_BalugaonStorm,
    .metatiles = gMetatiles_BalugaonBStorm,
    .metatileAttributes = gMetatileAttributes_BalugaonBStorm,
    .callback = NULL,
};

const struct Tileset gTileset_BalugaonDawn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = TRUE,
    .tiles = gTilesetTiles_BalugaonDawn,
    .palettes = gTilesetPalettes_BalugaonDawn,
    .metatiles = gMetatiles_BalugaonDawn,
    .metatileAttributes = gMetatileAttributes_BalugaonDawn,
    .callback = InitTilesetAnim_BalugaonDawn,
};

const struct Tileset gTileset_BalugaonBDawn =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = TRUE,
    .tiles = gTilesetTiles_BalugaonBDawn,
    .palettes = gTilesetPalettes_BalugaonDawn,
    .metatiles = gMetatiles_BalugaonBDawn,
    .metatileAttributes = gMetatileAttributes_BalugaonBDawn,
    .callback = NULL,
};

const struct Tileset gTileset_BalugaonInDay =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = TRUE,
    .tiles = gTilesetTiles_BalugaonIn,
    .palettes = gTilesetPalettes_BalugaonInDay,
    .metatiles = gMetatiles_BalugaonIn,
    .metatileAttributes = gMetatileAttributes_BalugaonIn,
    .callback = NULL,
};

const struct Tileset gTileset_BalugaonInBDay =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = TRUE,
    .tiles = gTilesetTiles_BalugaonInB,
    .palettes = gTilesetPalettes_BalugaonInDay,
    .metatiles = gMetatiles_BalugaonInB,
    .metatileAttributes = gMetatileAttributes_BalugaonInB,
    .callback = NULL,
};

const struct Tileset gTileset_BalugaonInNight =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = TRUE,
    .tiles = gTilesetTiles_BalugaonIn,
    .palettes = gTilesetPalettes_BalugaonInNight,
    .metatiles = gMetatiles_BalugaonIn,
    .metatileAttributes = gMetatileAttributes_BalugaonIn,
    .callback = NULL,
};

const struct Tileset gTileset_BalugaonInBNight =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = TRUE,
    .tiles = gTilesetTiles_BalugaonInB,
    .palettes = gTilesetPalettes_BalugaonInNight,
    .metatiles = gMetatiles_BalugaonInB,
    .metatileAttributes = gMetatileAttributes_BalugaonInB,
    .callback = NULL,
};

const struct Tileset gTileset_BalugaonInLamplit =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = TRUE,
    .tiles = gTilesetTiles_BalugaonIn,
    .palettes = gTilesetPalettes_BalugaonInLamplit,
    .metatiles = gMetatiles_BalugaonIn,
    .metatileAttributes = gMetatileAttributes_BalugaonIn,
    .callback = NULL,
};

const struct Tileset gTileset_BalugaonInBLamplit =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = TRUE,
    .tiles = gTilesetTiles_BalugaonInB,
    .palettes = gTilesetPalettes_BalugaonInLamplit,
    .metatiles = gMetatiles_BalugaonInB,
    .metatileAttributes = gMetatileAttributes_BalugaonInB,
    .callback = NULL,
};

const struct Tileset gTileset_ChakraTitleDawn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = TRUE,
    .tiles = gTilesetTiles_ChakraTitle,
    .palettes = gTilesetPalettes_ChakraTitleDawn,
    .metatiles = gMetatiles_ChakraTitle,
    .metatileAttributes = gMetatileAttributes_ChakraTitle,
    .callback = NULL,
};

const struct Tileset gTileset_ChakraTitleBDawn =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = TRUE,
    .tiles = gTilesetTiles_ChakraTitleB,
    .palettes = gTilesetPalettes_ChakraTitleDawn,
    .metatiles = gMetatiles_ChakraTitleB,
    .metatileAttributes = gMetatileAttributes_ChakraTitleB,
    .callback = NULL,
};

const struct Tileset gTileset_BalugaonMend =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = TRUE,
    .tiles = gTilesetTiles_BalugaonMend,
    .palettes = gTilesetPalettes_BalugaonMend,
    .metatiles = gMetatiles_BalugaonMend,
    .metatileAttributes = gMetatileAttributes_BalugaonMend,
    .callback = InitTilesetAnim_BalugaonMend,
};

const struct Tileset gTileset_BalugaonBMend =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = TRUE,
    .tiles = gTilesetTiles_BalugaonBMend,
    .palettes = gTilesetPalettes_BalugaonMend,
    .metatiles = gMetatiles_BalugaonBMend,
    .metatileAttributes = gMetatileAttributes_BalugaonBMend,
    .callback = NULL,
};

const struct Tileset gTileset_BalugaonGrown =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_BalugaonGrown,
    .palettes = gTilesetPalettes_BalugaonGrown,
    .metatiles = gMetatiles_BalugaonGrown,
    .metatileAttributes = gMetatileAttributes_BalugaonGrown,
    .callback = InitTilesetAnim_BalugaonGrown,
};

const struct Tileset gTileset_BalugaonBGrown =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_BalugaonBGrown,
    .palettes = gTilesetPalettes_BalugaonGrown,
    .metatiles = gMetatiles_BalugaonBGrown,
    .metatileAttributes = gMetatileAttributes_BalugaonBGrown,
    .callback = NULL,
};

const struct Tileset gTileset_KhordhaRoad =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KhordhaRoad,
    .palettes = gTilesetPalettes_KhordhaRoad,
    .metatiles = gMetatiles_KhordhaRoad,
    .metatileAttributes = gMetatileAttributes_KhordhaRoad,
    .callback = InitTilesetAnim_KhordhaRoad,
};

const struct Tileset gTileset_KhordhaRoadB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KhordhaRoadB,
    .palettes = gTilesetPalettes_KhordhaRoad,
    .metatiles = gMetatiles_KhordhaRoadB,
    .metatileAttributes = gMetatileAttributes_KhordhaRoadB,
    .callback = NULL,
};

const struct Tileset gTileset_Khordha =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_Khordha,
    .palettes = gTilesetPalettes_Khordha,
    .metatiles = gMetatiles_Khordha,
    .metatileAttributes = gMetatileAttributes_Khordha,
    .callback = InitTilesetAnim_Khordha,
};

const struct Tileset gTileset_KhordhaB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KhordhaB,
    .palettes = gTilesetPalettes_Khordha,
    .metatiles = gMetatiles_KhordhaB,
    .metatileAttributes = gMetatileAttributes_KhordhaB,
    .callback = NULL,
};

const struct Tileset gTileset_KhordhaIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = TRUE,
    .tiles = gTilesetTiles_KhordhaIn,
    .palettes = gTilesetPalettes_KhordhaIn,
    .metatiles = gMetatiles_KhordhaIn,
    .metatileAttributes = gMetatileAttributes_KhordhaIn,
    .callback = NULL,
};

const struct Tileset gTileset_KhordhaInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = TRUE,
    .tiles = gTilesetTiles_KhordhaInB,
    .palettes = gTilesetPalettes_KhordhaIn,
    .metatiles = gMetatiles_KhordhaInB,
    .metatileAttributes = gMetatileAttributes_KhordhaInB,
    .callback = NULL,
};

// [chakra headers] written by world/build.py
const struct Tileset gTileset_ChandakaRoad =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_ChandakaRoad,
    .palettes = gTilesetPalettes_ChandakaRoad,
    .metatiles = gMetatiles_ChandakaRoad,
    .metatileAttributes = gMetatileAttributes_ChandakaRoad,
    .callback = InitTilesetAnim_ChandakaRoad,
};

const struct Tileset gTileset_ChandakaRoadB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_ChandakaRoadB,
    .palettes = gTilesetPalettes_ChandakaRoad,
    .metatiles = gMetatiles_ChandakaRoadB,
    .metatileAttributes = gMetatileAttributes_ChandakaRoadB,
    .callback = NULL,
};

const struct Tileset gTileset_Bhubaneswar =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_Bhubaneswar,
    .palettes = gTilesetPalettes_Bhubaneswar,
    .metatiles = gMetatiles_Bhubaneswar,
    .metatileAttributes = gMetatileAttributes_Bhubaneswar,
    .callback = InitTilesetAnim_Bhubaneswar,
};

const struct Tileset gTileset_BhubaneswarB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_BhubaneswarB,
    .palettes = gTilesetPalettes_Bhubaneswar,
    .metatiles = gMetatiles_BhubaneswarB,
    .metatileAttributes = gMetatileAttributes_BhubaneswarB,
    .callback = NULL,
};

const struct Tileset gTileset_BhubaneswarIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_BhubaneswarIn,
    .palettes = gTilesetPalettes_BhubaneswarIn,
    .metatiles = gMetatiles_BhubaneswarIn,
    .metatileAttributes = gMetatileAttributes_BhubaneswarIn,
    .callback = NULL,
};

const struct Tileset gTileset_BhubaneswarInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_BhubaneswarInB,
    .palettes = gTilesetPalettes_BhubaneswarIn,
    .metatiles = gMetatiles_BhubaneswarInB,
    .metatileAttributes = gMetatileAttributes_BhubaneswarInB,
    .callback = NULL,
};

const struct Tileset gTileset_KathajodiRoad =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KathajodiRoad,
    .palettes = gTilesetPalettes_KathajodiRoad,
    .metatiles = gMetatiles_KathajodiRoad,
    .metatileAttributes = gMetatileAttributes_KathajodiRoad,
    .callback = InitTilesetAnim_KathajodiRoad,
};

const struct Tileset gTileset_KathajodiRoadB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KathajodiRoadB,
    .palettes = gTilesetPalettes_KathajodiRoad,
    .metatiles = gMetatiles_KathajodiRoadB,
    .metatileAttributes = gMetatileAttributes_KathajodiRoadB,
    .callback = NULL,
};

const struct Tileset gTileset_Cuttack =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_Cuttack,
    .palettes = gTilesetPalettes_Cuttack,
    .metatiles = gMetatiles_Cuttack,
    .metatileAttributes = gMetatileAttributes_Cuttack,
    .callback = InitTilesetAnim_Cuttack,
};

const struct Tileset gTileset_CuttackB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_CuttackB,
    .palettes = gTilesetPalettes_Cuttack,
    .metatiles = gMetatiles_CuttackB,
    .metatileAttributes = gMetatileAttributes_CuttackB,
    .callback = NULL,
};

const struct Tileset gTileset_CuttackIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_CuttackIn,
    .palettes = gTilesetPalettes_CuttackIn,
    .metatiles = gMetatiles_CuttackIn,
    .metatileAttributes = gMetatileAttributes_CuttackIn,
    .callback = NULL,
};

const struct Tileset gTileset_CuttackInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_CuttackInB,
    .palettes = gTilesetPalettes_CuttackIn,
    .metatiles = gMetatiles_CuttackInB,
    .metatileAttributes = gMetatileAttributes_CuttackInB,
    .callback = NULL,
};

const struct Tileset gTileset_NeemSahi =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_NeemSahi,
    .palettes = gTilesetPalettes_NeemSahi,
    .metatiles = gMetatiles_NeemSahi,
    .metatileAttributes = gMetatileAttributes_NeemSahi,
    .callback = InitTilesetAnim_NeemSahi,
};

const struct Tileset gTileset_NeemSahiB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_NeemSahiB,
    .palettes = gTilesetPalettes_NeemSahi,
    .metatiles = gMetatiles_NeemSahiB,
    .metatileAttributes = gMetatileAttributes_NeemSahiB,
    .callback = NULL,
};

const struct Tileset gTileset_CuttackRoofs =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_CuttackRoofs,
    .palettes = gTilesetPalettes_CuttackRoofs,
    .metatiles = gMetatiles_CuttackRoofs,
    .metatileAttributes = gMetatileAttributes_CuttackRoofs,
    .callback = InitTilesetAnim_CuttackRoofs,
};

const struct Tileset gTileset_CuttackRoofsB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_CuttackRoofsB,
    .palettes = gTilesetPalettes_CuttackRoofs,
    .metatiles = gMetatiles_CuttackRoofsB,
    .metatileAttributes = gMetatileAttributes_CuttackRoofsB,
    .callback = NULL,
};

const struct Tileset gTileset_Paradip =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_Paradip,
    .palettes = gTilesetPalettes_Paradip,
    .metatiles = gMetatiles_Paradip,
    .metatileAttributes = gMetatileAttributes_Paradip,
    .callback = InitTilesetAnim_Paradip,
};

const struct Tileset gTileset_ParadipB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_ParadipB,
    .palettes = gTilesetPalettes_Paradip,
    .metatiles = gMetatiles_ParadipB,
    .metatileAttributes = gMetatileAttributes_ParadipB,
    .callback = NULL,
};

const struct Tileset gTileset_DeltaRoad =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_DeltaRoad,
    .palettes = gTilesetPalettes_DeltaRoad,
    .metatiles = gMetatiles_DeltaRoad,
    .metatileAttributes = gMetatileAttributes_DeltaRoad,
    .callback = InitTilesetAnim_DeltaRoad,
};

const struct Tileset gTileset_DeltaRoadB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_DeltaRoadB,
    .palettes = gTilesetPalettes_DeltaRoad,
    .metatiles = gMetatiles_DeltaRoadB,
    .metatileAttributes = gMetatileAttributes_DeltaRoadB,
    .callback = NULL,
};

const struct Tileset gTileset_ParadipIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_ParadipIn,
    .palettes = gTilesetPalettes_ParadipIn,
    .metatiles = gMetatiles_ParadipIn,
    .metatileAttributes = gMetatileAttributes_ParadipIn,
    .callback = NULL,
};

const struct Tileset gTileset_ParadipInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_ParadipInB,
    .palettes = gTilesetPalettes_ParadipIn,
    .metatiles = gMetatiles_ParadipInB,
    .metatileAttributes = gMetatileAttributes_ParadipInB,
    .callback = NULL,
};

const struct Tileset gTileset_Dipajala =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_Dipajala,
    .palettes = gTilesetPalettes_Dipajala,
    .metatiles = gMetatiles_Dipajala,
    .metatileAttributes = gMetatileAttributes_Dipajala,
    .callback = InitTilesetAnim_Dipajala,
};

const struct Tileset gTileset_DipajalaB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_DipajalaB,
    .palettes = gTilesetPalettes_Dipajala,
    .metatiles = gMetatiles_DipajalaB,
    .metatileAttributes = gMetatileAttributes_DipajalaB,
    .callback = NULL,
};

const struct Tileset gTileset_NuaDipajala =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_NuaDipajala,
    .palettes = gTilesetPalettes_NuaDipajala,
    .metatiles = gMetatiles_NuaDipajala,
    .metatileAttributes = gMetatileAttributes_NuaDipajala,
    .callback = InitTilesetAnim_NuaDipajala,
};

const struct Tileset gTileset_NuaDipajalaB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_NuaDipajalaB,
    .palettes = gTilesetPalettes_NuaDipajala,
    .metatiles = gMetatiles_NuaDipajalaB,
    .metatileAttributes = gMetatileAttributes_NuaDipajalaB,
    .callback = NULL,
};

const struct Tileset gTileset_DipajalaIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_DipajalaIn,
    .palettes = gTilesetPalettes_DipajalaIn,
    .metatiles = gMetatiles_DipajalaIn,
    .metatileAttributes = gMetatileAttributes_DipajalaIn,
    .callback = NULL,
};

const struct Tileset gTileset_DipajalaInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_DipajalaInB,
    .palettes = gTilesetPalettes_DipajalaIn,
    .metatiles = gMetatiles_DipajalaInB,
    .metatileAttributes = gMetatileAttributes_DipajalaInB,
    .callback = NULL,
};

const struct Tileset gTileset_SimlipalRoad =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SimlipalRoad,
    .palettes = gTilesetPalettes_SimlipalRoad,
    .metatiles = gMetatiles_SimlipalRoad,
    .metatileAttributes = gMetatileAttributes_SimlipalRoad,
    .callback = InitTilesetAnim_SimlipalRoad,
};

const struct Tileset gTileset_SimlipalRoadB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SimlipalRoadB,
    .palettes = gTilesetPalettes_SimlipalRoad,
    .metatiles = gMetatiles_SimlipalRoadB,
    .metatileAttributes = gMetatileAttributes_SimlipalRoadB,
    .callback = NULL,
};

const struct Tileset gTileset_SimlipalGym =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SimlipalGym,
    .palettes = gTilesetPalettes_SimlipalGym,
    .metatiles = gMetatiles_SimlipalGym,
    .metatileAttributes = gMetatileAttributes_SimlipalGym,
    .callback = InitTilesetAnim_SimlipalGym,
};

const struct Tileset gTileset_SimlipalGymB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SimlipalGymB,
    .palettes = gTilesetPalettes_SimlipalGym,
    .metatiles = gMetatiles_SimlipalGymB,
    .metatileAttributes = gMetatileAttributes_SimlipalGymB,
    .callback = NULL,
};

const struct Tileset gTileset_Simlipal =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_Simlipal,
    .palettes = gTilesetPalettes_Simlipal,
    .metatiles = gMetatiles_Simlipal,
    .metatileAttributes = gMetatileAttributes_Simlipal,
    .callback = InitTilesetAnim_Simlipal,
};

const struct Tileset gTileset_SimlipalB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SimlipalB,
    .palettes = gTilesetPalettes_Simlipal,
    .metatiles = gMetatiles_SimlipalB,
    .metatileAttributes = gMetatileAttributes_SimlipalB,
    .callback = NULL,
};

const struct Tileset gTileset_SimlipalTop =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SimlipalTop,
    .palettes = gTilesetPalettes_SimlipalTop,
    .metatiles = gMetatiles_SimlipalTop,
    .metatileAttributes = gMetatileAttributes_SimlipalTop,
    .callback = NULL,
};

const struct Tileset gTileset_SimlipalTopB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SimlipalTopB,
    .palettes = gTilesetPalettes_SimlipalTop,
    .metatiles = gMetatiles_SimlipalTopB,
    .metatileAttributes = gMetatileAttributes_SimlipalTopB,
    .callback = NULL,
};

const struct Tileset gTileset_SimlipalIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SimlipalIn,
    .palettes = gTilesetPalettes_SimlipalIn,
    .metatiles = gMetatiles_SimlipalIn,
    .metatileAttributes = gMetatileAttributes_SimlipalIn,
    .callback = NULL,
};

const struct Tileset gTileset_SimlipalInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SimlipalInB,
    .palettes = gTilesetPalettes_SimlipalIn,
    .metatiles = gMetatiles_SimlipalInB,
    .metatileAttributes = gMetatileAttributes_SimlipalInB,
    .callback = NULL,
};

const struct Tileset gTileset_RourkelaRoad =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_RourkelaRoad,
    .palettes = gTilesetPalettes_RourkelaRoad,
    .metatiles = gMetatiles_RourkelaRoad,
    .metatileAttributes = gMetatileAttributes_RourkelaRoad,
    .callback = InitTilesetAnim_RourkelaRoad,
};

const struct Tileset gTileset_RourkelaRoadB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_RourkelaRoadB,
    .palettes = gTilesetPalettes_RourkelaRoad,
    .metatiles = gMetatiles_RourkelaRoadB,
    .metatileAttributes = gMetatileAttributes_RourkelaRoadB,
    .callback = NULL,
};

const struct Tileset gTileset_RourkelaGym =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_RourkelaGym,
    .palettes = gTilesetPalettes_RourkelaGym,
    .metatiles = gMetatiles_RourkelaGym,
    .metatileAttributes = gMetatileAttributes_RourkelaGym,
    .callback = InitTilesetAnim_RourkelaGym,
};

const struct Tileset gTileset_RourkelaGymB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_RourkelaGymB,
    .palettes = gTilesetPalettes_RourkelaGym,
    .metatiles = gMetatiles_RourkelaGymB,
    .metatileAttributes = gMetatileAttributes_RourkelaGymB,
    .callback = NULL,
};

const struct Tileset gTileset_RourkelaHot =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_RourkelaHot,
    .palettes = gTilesetPalettes_RourkelaHot,
    .metatiles = gMetatiles_RourkelaHot,
    .metatileAttributes = gMetatileAttributes_RourkelaHot,
    .callback = InitTilesetAnim_RourkelaHot,
};

const struct Tileset gTileset_RourkelaHotB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_RourkelaHotB,
    .palettes = gTilesetPalettes_RourkelaHot,
    .metatiles = gMetatiles_RourkelaHotB,
    .metatileAttributes = gMetatileAttributes_RourkelaHotB,
    .callback = NULL,
};

const struct Tileset gTileset_RourkelaTurf =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_RourkelaTurf,
    .palettes = gTilesetPalettes_RourkelaTurf,
    .metatiles = gMetatiles_RourkelaTurf,
    .metatileAttributes = gMetatileAttributes_RourkelaTurf,
    .callback = InitTilesetAnim_RourkelaTurf,
};

const struct Tileset gTileset_RourkelaTurfB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_RourkelaTurfB,
    .palettes = gTilesetPalettes_RourkelaTurf,
    .metatiles = gMetatiles_RourkelaTurfB,
    .metatileAttributes = gMetatileAttributes_RourkelaTurfB,
    .callback = NULL,
};

const struct Tileset gTileset_RourkelaIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_RourkelaIn,
    .palettes = gTilesetPalettes_RourkelaIn,
    .metatiles = gMetatiles_RourkelaIn,
    .metatileAttributes = gMetatileAttributes_RourkelaIn,
    .callback = NULL,
};

const struct Tileset gTileset_RourkelaInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_RourkelaInB,
    .palettes = gTilesetPalettes_RourkelaIn,
    .metatiles = gMetatiles_RourkelaInB,
    .metatileAttributes = gMetatileAttributes_RourkelaInB,
    .callback = NULL,
};

const struct Tileset gTileset_Rourkela =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_Rourkela,
    .palettes = gTilesetPalettes_Rourkela,
    .metatiles = gMetatiles_Rourkela,
    .metatileAttributes = gMetatileAttributes_Rourkela,
    .callback = InitTilesetAnim_Rourkela,
};

const struct Tileset gTileset_RourkelaB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_RourkelaB,
    .palettes = gTilesetPalettes_Rourkela,
    .metatiles = gMetatiles_RourkelaB,
    .metatileAttributes = gMetatileAttributes_RourkelaB,
    .callback = NULL,
};

const struct Tileset gTileset_KhordhaCave =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KhordhaCave,
    .palettes = gTilesetPalettes_KhordhaCave,
    .metatiles = gMetatiles_KhordhaCave,
    .metatileAttributes = gMetatileAttributes_KhordhaCave,
    .callback = NULL,
};

const struct Tileset gTileset_KhordhaCaveB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KhordhaCaveB,
    .palettes = gTilesetPalettes_KhordhaCave,
    .metatiles = gMetatiles_KhordhaCaveB,
    .metatileAttributes = gMetatileAttributes_KhordhaCaveB,
    .callback = NULL,
};

const struct Tileset gTileset_BhubaneswarNew =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_BhubaneswarNew,
    .palettes = gTilesetPalettes_BhubaneswarNew,
    .metatiles = gMetatiles_BhubaneswarNew,
    .metatileAttributes = gMetatileAttributes_BhubaneswarNew,
    .callback = InitTilesetAnim_BhubaneswarNew,
};

const struct Tileset gTileset_BhubaneswarNewB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_BhubaneswarNewB,
    .palettes = gTilesetPalettes_BhubaneswarNew,
    .metatiles = gMetatiles_BhubaneswarNewB,
    .metatileAttributes = gMetatileAttributes_BhubaneswarNewB,
    .callback = NULL,
};

const struct Tileset gTileset_DeltaRoots =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_DeltaRoots,
    .palettes = gTilesetPalettes_DeltaRoots,
    .metatiles = gMetatiles_DeltaRoots,
    .metatileAttributes = gMetatileAttributes_DeltaRoots,
    .callback = InitTilesetAnim_DeltaRoots,
};

const struct Tileset gTileset_DeltaRootsB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_DeltaRootsB,
    .palettes = gTilesetPalettes_DeltaRoots,
    .metatiles = gMetatiles_DeltaRootsB,
    .metatileAttributes = gMetatileAttributes_DeltaRootsB,
    .callback = NULL,
};

const struct Tileset gTileset_ParadipSands =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_ParadipSands,
    .palettes = gTilesetPalettes_ParadipSands,
    .metatiles = gMetatiles_ParadipSands,
    .metatileAttributes = gMetatileAttributes_ParadipSands,
    .callback = InitTilesetAnim_ParadipSands,
};

const struct Tileset gTileset_ParadipSandsB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_ParadipSandsB,
    .palettes = gTilesetPalettes_ParadipSands,
    .metatiles = gMetatiles_ParadipSandsB,
    .metatileAttributes = gMetatileAttributes_ParadipSandsB,
    .callback = NULL,
};

const struct Tileset gTileset_CuttackRupa =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_CuttackRupa,
    .palettes = gTilesetPalettes_CuttackRupa,
    .metatiles = gMetatiles_CuttackRupa,
    .metatileAttributes = gMetatileAttributes_CuttackRupa,
    .callback = InitTilesetAnim_CuttackRupa,
};

const struct Tileset gTileset_CuttackRupaB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_CuttackRupaB,
    .palettes = gTilesetPalettes_CuttackRupa,
    .metatiles = gMetatiles_CuttackRupaB,
    .metatileAttributes = gMetatileAttributes_CuttackRupaB,
    .callback = NULL,
};

const struct Tileset gTileset_CuttackWall =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_CuttackWall,
    .palettes = gTilesetPalettes_CuttackWall,
    .metatiles = gMetatiles_CuttackWall,
    .metatileAttributes = gMetatileAttributes_CuttackWall,
    .callback = NULL,
};

const struct Tileset gTileset_CuttackWallB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_CuttackWallB,
    .palettes = gTilesetPalettes_CuttackWall,
    .metatiles = gMetatiles_CuttackWallB,
    .metatileAttributes = gMetatileAttributes_CuttackWallB,
    .callback = NULL,
};

const struct Tileset gTileset_CuttackHall =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_CuttackHall,
    .palettes = gTilesetPalettes_CuttackHall,
    .metatiles = gMetatiles_CuttackHall,
    .metatileAttributes = gMetatileAttributes_CuttackHall,
    .callback = NULL,
};

const struct Tileset gTileset_CuttackHallB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_CuttackHallB,
    .palettes = gTilesetPalettes_CuttackHall,
    .metatiles = gMetatiles_CuttackHallB,
    .metatileAttributes = gMetatileAttributes_CuttackHallB,
    .callback = NULL,
};

const struct Tileset gTileset_DipajalaThen =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_DipajalaThen,
    .palettes = gTilesetPalettes_DipajalaThen,
    .metatiles = gMetatiles_DipajalaThen,
    .metatileAttributes = gMetatileAttributes_DipajalaThen,
    .callback = InitTilesetAnim_DipajalaThen,
};

const struct Tileset gTileset_DipajalaThenB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_DipajalaThenB,
    .palettes = gTilesetPalettes_DipajalaThen,
    .metatiles = gMetatiles_DipajalaThenB,
    .metatileAttributes = gMetatileAttributes_DipajalaThenB,
    .callback = NULL,
};

const struct Tileset gTileset_DipajalaLowIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_DipajalaLowIn,
    .palettes = gTilesetPalettes_DipajalaLowIn,
    .metatiles = gMetatiles_DipajalaLowIn,
    .metatileAttributes = gMetatileAttributes_DipajalaLowIn,
    .callback = NULL,
};

const struct Tileset gTileset_DipajalaLowInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_DipajalaLowInB,
    .palettes = gTilesetPalettes_DipajalaLowIn,
    .metatiles = gMetatiles_DipajalaLowInB,
    .metatileAttributes = gMetatileAttributes_DipajalaLowInB,
    .callback = NULL,
};

const struct Tileset gTileset_DipajalaLow =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_DipajalaLow,
    .palettes = gTilesetPalettes_DipajalaLow,
    .metatiles = gMetatiles_DipajalaLow,
    .metatileAttributes = gMetatileAttributes_DipajalaLow,
    .callback = InitTilesetAnim_DipajalaLow,
};

const struct Tileset gTileset_DipajalaLowB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_DipajalaLowB,
    .palettes = gTilesetPalettes_DipajalaLow,
    .metatiles = gMetatiles_DipajalaLowB,
    .metatileAttributes = gMetatileAttributes_DipajalaLowB,
    .callback = NULL,
};

const struct Tileset gTileset_NuaDipajalaWater =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_NuaDipajalaWater,
    .palettes = gTilesetPalettes_NuaDipajalaWater,
    .metatiles = gMetatiles_NuaDipajalaWater,
    .metatileAttributes = gMetatileAttributes_NuaDipajalaWater,
    .callback = InitTilesetAnim_NuaDipajalaWater,
};

const struct Tileset gTileset_NuaDipajalaWaterB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_NuaDipajalaWaterB,
    .palettes = gTilesetPalettes_NuaDipajalaWater,
    .metatiles = gMetatiles_NuaDipajalaWaterB,
    .metatileAttributes = gMetatileAttributes_NuaDipajalaWaterB,
    .callback = NULL,
};

const struct Tileset gTileset_NuaDipajalaWood =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_NuaDipajalaWood,
    .palettes = gTilesetPalettes_NuaDipajalaWood,
    .metatiles = gMetatiles_NuaDipajalaWood,
    .metatileAttributes = gMetatileAttributes_NuaDipajalaWood,
    .callback = InitTilesetAnim_NuaDipajalaWood,
};

const struct Tileset gTileset_NuaDipajalaWoodB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_NuaDipajalaWoodB,
    .palettes = gTilesetPalettes_NuaDipajalaWood,
    .metatiles = gMetatiles_NuaDipajalaWoodB,
    .metatileAttributes = gMetatileAttributes_NuaDipajalaWoodB,
    .callback = NULL,
};

const struct Tileset gTileset_SimlipalUp =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SimlipalUp,
    .palettes = gTilesetPalettes_SimlipalUp,
    .metatiles = gMetatiles_SimlipalUp,
    .metatileAttributes = gMetatileAttributes_SimlipalUp,
    .callback = NULL,
};

const struct Tileset gTileset_SimlipalUpB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SimlipalUpB,
    .palettes = gTilesetPalettes_SimlipalUp,
    .metatiles = gMetatiles_SimlipalUpB,
    .metatileAttributes = gMetatileAttributes_SimlipalUpB,
    .callback = NULL,
};

const struct Tileset gTileset_SimlipalHigh =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SimlipalHigh,
    .palettes = gTilesetPalettes_SimlipalHigh,
    .metatiles = gMetatiles_SimlipalHigh,
    .metatileAttributes = gMetatileAttributes_SimlipalHigh,
    .callback = NULL,
};

const struct Tileset gTileset_SimlipalHighB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SimlipalHighB,
    .palettes = gTilesetPalettes_SimlipalHigh,
    .metatiles = gMetatiles_SimlipalHighB,
    .metatileAttributes = gMetatileAttributes_SimlipalHighB,
    .callback = NULL,
};

const struct Tileset gTileset_SimlipalCrown =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SimlipalCrown,
    .palettes = gTilesetPalettes_SimlipalCrown,
    .metatiles = gMetatiles_SimlipalCrown,
    .metatileAttributes = gMetatileAttributes_SimlipalCrown,
    .callback = NULL,
};

const struct Tileset gTileset_SimlipalCrownB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SimlipalCrownB,
    .palettes = gTilesetPalettes_SimlipalCrown,
    .metatiles = gMetatiles_SimlipalCrownB,
    .metatileAttributes = gMetatileAttributes_SimlipalCrownB,
    .callback = NULL,
};

const struct Tileset gTileset_SimlipalUpIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SimlipalUpIn,
    .palettes = gTilesetPalettes_SimlipalUpIn,
    .metatiles = gMetatiles_SimlipalUpIn,
    .metatileAttributes = gMetatileAttributes_SimlipalUpIn,
    .callback = NULL,
};

const struct Tileset gTileset_SimlipalUpInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SimlipalUpInB,
    .palettes = gTilesetPalettes_SimlipalUpIn,
    .metatiles = gMetatiles_SimlipalUpInB,
    .metatileAttributes = gMetatileAttributes_SimlipalUpInB,
    .callback = NULL,
};

const struct Tileset gTileset_SimlipalDeep =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SimlipalDeep,
    .palettes = gTilesetPalettes_SimlipalDeep,
    .metatiles = gMetatiles_SimlipalDeep,
    .metatileAttributes = gMetatileAttributes_SimlipalDeep,
    .callback = NULL,
};

const struct Tileset gTileset_SimlipalDeepB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SimlipalDeepB,
    .palettes = gTilesetPalettes_SimlipalDeep,
    .metatiles = gMetatiles_SimlipalDeepB,
    .metatileAttributes = gMetatileAttributes_SimlipalDeepB,
    .callback = NULL,
};

const struct Tileset gTileset_SimlipalCave =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SimlipalCave,
    .palettes = gTilesetPalettes_SimlipalCave,
    .metatiles = gMetatiles_SimlipalCave,
    .metatileAttributes = gMetatileAttributes_SimlipalCave,
    .callback = NULL,
};

const struct Tileset gTileset_SimlipalCaveB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SimlipalCaveB,
    .palettes = gTilesetPalettes_SimlipalCave,
    .metatiles = gMetatiles_SimlipalCaveB,
    .metatileAttributes = gMetatileAttributes_SimlipalCaveB,
    .callback = NULL,
};

const struct Tileset gTileset_SimlipalGrove =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SimlipalGrove,
    .palettes = gTilesetPalettes_SimlipalGrove,
    .metatiles = gMetatiles_SimlipalGrove,
    .metatileAttributes = gMetatileAttributes_SimlipalGrove,
    .callback = NULL,
};

const struct Tileset gTileset_SimlipalGroveB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SimlipalGroveB,
    .palettes = gTilesetPalettes_SimlipalGrove,
    .metatiles = gMetatiles_SimlipalGroveB,
    .metatileAttributes = gMetatileAttributes_SimlipalGroveB,
    .callback = NULL,
};

const struct Tileset gTileset_SimlipalThen =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SimlipalThen,
    .palettes = gTilesetPalettes_SimlipalThen,
    .metatiles = gMetatiles_SimlipalThen,
    .metatileAttributes = gMetatileAttributes_SimlipalThen,
    .callback = InitTilesetAnim_SimlipalThen,
};

const struct Tileset gTileset_SimlipalThenB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SimlipalThenB,
    .palettes = gTilesetPalettes_SimlipalThen,
    .metatiles = gMetatiles_SimlipalThenB,
    .metatileAttributes = gMetatileAttributes_SimlipalThenB,
    .callback = NULL,
};

const struct Tileset gTileset_MineTwo =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_MineTwo,
    .palettes = gTilesetPalettes_MineTwo,
    .metatiles = gMetatiles_MineTwo,
    .metatileAttributes = gMetatileAttributes_MineTwo,
    .callback = NULL,
};

const struct Tileset gTileset_MineTwoB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_MineTwoB,
    .palettes = gTilesetPalettes_MineTwo,
    .metatiles = gMetatiles_MineTwoB,
    .metatileAttributes = gMetatileAttributes_MineTwoB,
    .callback = NULL,
};

const struct Tileset gTileset_MineOne =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_MineOne,
    .palettes = gTilesetPalettes_MineOne,
    .metatiles = gMetatiles_MineOne,
    .metatileAttributes = gMetatileAttributes_MineOne,
    .callback = NULL,
};

const struct Tileset gTileset_MineOneB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_MineOneB,
    .palettes = gTilesetPalettes_MineOne,
    .metatiles = gMetatiles_MineOneB,
    .metatileAttributes = gMetatileAttributes_MineOneB,
    .callback = NULL,
};

const struct Tileset gTileset_LastHalt =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_LastHalt,
    .palettes = gTilesetPalettes_LastHalt,
    .metatiles = gMetatiles_LastHalt,
    .metatileAttributes = gMetatileAttributes_LastHalt,
    .callback = InitTilesetAnim_LastHalt,
};

const struct Tileset gTileset_LastHaltB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_LastHaltB,
    .palettes = gTilesetPalettes_LastHalt,
    .metatiles = gMetatiles_LastHaltB,
    .metatileAttributes = gMetatileAttributes_LastHaltB,
    .callback = NULL,
};

const struct Tileset gTileset_RourkelaRoof =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_RourkelaRoof,
    .palettes = gTilesetPalettes_RourkelaRoof,
    .metatiles = gMetatiles_RourkelaRoof,
    .metatileAttributes = gMetatileAttributes_RourkelaRoof,
    .callback = InitTilesetAnim_RourkelaRoof,
};

const struct Tileset gTileset_RourkelaRoofB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_RourkelaRoofB,
    .palettes = gTilesetPalettes_RourkelaRoof,
    .metatiles = gMetatiles_RourkelaRoofB,
    .metatileAttributes = gMetatileAttributes_RourkelaRoofB,
    .callback = NULL,
};

const struct Tileset gTileset_MineHead =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_MineHead,
    .palettes = gTilesetPalettes_MineHead,
    .metatiles = gMetatiles_MineHead,
    .metatileAttributes = gMetatileAttributes_MineHead,
    .callback = InitTilesetAnim_MineHead,
};

const struct Tileset gTileset_MineHeadB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_MineHeadB,
    .palettes = gTilesetPalettes_MineHead,
    .metatiles = gMetatiles_MineHeadB,
    .metatileAttributes = gMetatileAttributes_MineHeadB,
    .callback = NULL,
};

const struct Tileset gTileset_ChandiFlat =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_ChandiFlat,
    .palettes = gTilesetPalettes_ChandiFlat,
    .metatiles = gMetatiles_ChandiFlat,
    .metatileAttributes = gMetatileAttributes_ChandiFlat,
    .callback = NULL,
};

const struct Tileset gTileset_ChandiFlatB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_ChandiFlatB,
    .palettes = gTilesetPalettes_ChandiFlat,
    .metatiles = gMetatiles_ChandiFlatB,
    .metatileAttributes = gMetatileAttributes_ChandiFlatB,
    .callback = NULL,
};

const struct Tileset gTileset_ChandiShore =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_ChandiShore,
    .palettes = gTilesetPalettes_ChandiShore,
    .metatiles = gMetatiles_ChandiShore,
    .metatileAttributes = gMetatileAttributes_ChandiShore,
    .callback = InitTilesetAnim_ChandiShore,
};

const struct Tileset gTileset_ChandiShoreB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_ChandiShoreB,
    .palettes = gTilesetPalettes_ChandiShore,
    .metatiles = gMetatiles_ChandiShoreB,
    .metatileAttributes = gMetatileAttributes_ChandiShoreB,
    .callback = NULL,
};

const struct Tileset gTileset_ChandiIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_ChandiIn,
    .palettes = gTilesetPalettes_ChandiIn,
    .metatiles = gMetatiles_ChandiIn,
    .metatileAttributes = gMetatileAttributes_ChandiIn,
    .callback = NULL,
};

const struct Tileset gTileset_ChandiInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_ChandiInB,
    .palettes = gTilesetPalettes_ChandiIn,
    .metatiles = gMetatiles_ChandiInB,
    .metatileAttributes = gMetatileAttributes_ChandiInB,
    .callback = NULL,
};

const struct Tileset gTileset_SunkBridge =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SunkBridge,
    .palettes = gTilesetPalettes_SunkBridge,
    .metatiles = gMetatiles_SunkBridge,
    .metatileAttributes = gMetatileAttributes_SunkBridge,
    .callback = NULL,
};

const struct Tileset gTileset_SunkBridgeB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SunkBridgeB,
    .palettes = gTilesetPalettes_SunkBridge,
    .metatiles = gMetatiles_SunkBridgeB,
    .metatileAttributes = gMetatileAttributes_SunkBridgeB,
    .callback = NULL,
};

const struct Tileset gTileset_BirdIsle =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_BirdIsle,
    .palettes = gTilesetPalettes_BirdIsle,
    .metatiles = gMetatiles_BirdIsle,
    .metatileAttributes = gMetatileAttributes_BirdIsle,
    .callback = InitTilesetAnim_BirdIsle,
};

const struct Tileset gTileset_BirdIsleB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_BirdIsleB,
    .palettes = gTilesetPalettes_BirdIsle,
    .metatiles = gMetatiles_BirdIsleB,
    .metatileAttributes = gMetatileAttributes_BirdIsleB,
    .callback = NULL,
};

const struct Tileset gTileset_DomeRoom =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_DomeRoom,
    .palettes = gTilesetPalettes_DomeRoom,
    .metatiles = gMetatiles_DomeRoom,
    .metatileAttributes = gMetatileAttributes_DomeRoom,
    .callback = NULL,
};

const struct Tileset gTileset_DomeRoomB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_DomeRoomB,
    .palettes = gTilesetPalettes_DomeRoom,
    .metatiles = gMetatiles_DomeRoomB,
    .metatileAttributes = gMetatileAttributes_DomeRoomB,
    .callback = NULL,
};

const struct Tileset gTileset_NeemHollow =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_NeemHollow,
    .palettes = gTilesetPalettes_NeemHollow,
    .metatiles = gMetatiles_NeemHollow,
    .metatileAttributes = gMetatileAttributes_NeemHollow,
    .callback = NULL,
};

const struct Tileset gTileset_NeemHollowB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_NeemHollowB,
    .palettes = gTilesetPalettes_NeemHollow,
    .metatiles = gMetatiles_NeemHollowB,
    .metatileAttributes = gMetatileAttributes_NeemHollowB,
    .callback = NULL,
};

const struct Tileset gTileset_GlassWalk =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_GlassWalk,
    .palettes = gTilesetPalettes_GlassWalk,
    .metatiles = gMetatiles_GlassWalk,
    .metatileAttributes = gMetatileAttributes_GlassWalk,
    .callback = NULL,
};

const struct Tileset gTileset_GlassWalkB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_GlassWalkB,
    .palettes = gTilesetPalettes_GlassWalk,
    .metatiles = gMetatiles_GlassWalkB,
    .metatileAttributes = gMetatileAttributes_GlassWalkB,
    .callback = NULL,
};

const struct Tileset gTileset_SambalpurIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SambalpurIn,
    .palettes = gTilesetPalettes_SambalpurIn,
    .metatiles = gMetatiles_SambalpurIn,
    .metatileAttributes = gMetatileAttributes_SambalpurIn,
    .callback = NULL,
};

const struct Tileset gTileset_SambalpurInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SambalpurInB,
    .palettes = gTilesetPalettes_SambalpurIn,
    .metatiles = gMetatiles_SambalpurInB,
    .metatileAttributes = gMetatileAttributes_SambalpurInB,
    .callback = NULL,
};

const struct Tileset gTileset_IbGorge =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_IbGorge,
    .palettes = gTilesetPalettes_IbGorge,
    .metatiles = gMetatiles_IbGorge,
    .metatileAttributes = gMetatileAttributes_IbGorge,
    .callback = NULL,
};

const struct Tileset gTileset_IbGorgeB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_IbGorgeB,
    .palettes = gTilesetPalettes_IbGorge,
    .metatiles = gMetatiles_IbGorgeB,
    .metatileAttributes = gMetatileAttributes_IbGorgeB,
    .callback = NULL,
};

const struct Tileset gTileset_SambalpurGym =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SambalpurGym,
    .palettes = gTilesetPalettes_SambalpurGym,
    .metatiles = gMetatiles_SambalpurGym,
    .metatileAttributes = gMetatileAttributes_SambalpurGym,
    .callback = InitTilesetAnim_SambalpurGym,
};

const struct Tileset gTileset_SambalpurGymB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SambalpurGymB,
    .palettes = gTilesetPalettes_SambalpurGym,
    .metatiles = gMetatiles_SambalpurGymB,
    .metatileAttributes = gMetatileAttributes_SambalpurGymB,
    .callback = NULL,
};

const struct Tileset gTileset_IbValley =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_IbValley,
    .palettes = gTilesetPalettes_IbValley,
    .metatiles = gMetatiles_IbValley,
    .metatileAttributes = gMetatileAttributes_IbValley,
    .callback = InitTilesetAnim_IbValley,
};

const struct Tileset gTileset_IbValleyB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_IbValleyB,
    .palettes = gTilesetPalettes_IbValley,
    .metatiles = gMetatiles_IbValleyB,
    .metatileAttributes = gMetatileAttributes_IbValleyB,
    .callback = NULL,
};

const struct Tileset gTileset_Sambalpur =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_Sambalpur,
    .palettes = gTilesetPalettes_Sambalpur,
    .metatiles = gMetatiles_Sambalpur,
    .metatileAttributes = gMetatileAttributes_Sambalpur,
    .callback = InitTilesetAnim_Sambalpur,
};

const struct Tileset gTileset_SambalpurB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SambalpurB,
    .palettes = gTilesetPalettes_Sambalpur,
    .metatiles = gMetatiles_SambalpurB,
    .metatileAttributes = gMetatileAttributes_SambalpurB,
    .callback = NULL,
};

const struct Tileset gTileset_KoraputGym =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KoraputGym,
    .palettes = gTilesetPalettes_KoraputGym,
    .metatiles = gMetatiles_KoraputGym,
    .metatileAttributes = gMetatileAttributes_KoraputGym,
    .callback = InitTilesetAnim_KoraputGym,
};

const struct Tileset gTileset_KoraputGymB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KoraputGymB,
    .palettes = gTilesetPalettes_KoraputGym,
    .metatiles = gMetatiles_KoraputGymB,
    .metatileAttributes = gMetatileAttributes_KoraputGymB,
    .callback = NULL,
};

const struct Tileset gTileset_KoraputIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KoraputIn,
    .palettes = gTilesetPalettes_KoraputIn,
    .metatiles = gMetatiles_KoraputIn,
    .metatileAttributes = gMetatileAttributes_KoraputIn,
    .callback = NULL,
};

const struct Tileset gTileset_KoraputInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KoraputInB,
    .palettes = gTilesetPalettes_KoraputIn,
    .metatiles = gMetatiles_KoraputInB,
    .metatileAttributes = gMetatileAttributes_KoraputInB,
    .callback = NULL,
};

const struct Tileset gTileset_KoraputRoad =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KoraputRoad,
    .palettes = gTilesetPalettes_KoraputRoad,
    .metatiles = gMetatiles_KoraputRoad,
    .metatileAttributes = gMetatileAttributes_KoraputRoad,
    .callback = InitTilesetAnim_KoraputRoad,
};

const struct Tileset gTileset_KoraputRoadB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KoraputRoadB,
    .palettes = gTilesetPalettes_KoraputRoad,
    .metatiles = gMetatiles_KoraputRoadB,
    .metatileAttributes = gMetatileAttributes_KoraputRoadB,
    .callback = NULL,
};

const struct Tileset gTileset_Koraput =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_Koraput,
    .palettes = gTilesetPalettes_Koraput,
    .metatiles = gMetatiles_Koraput,
    .metatileAttributes = gMetatileAttributes_Koraput,
    .callback = InitTilesetAnim_Koraput,
};

const struct Tileset gTileset_KoraputB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KoraputB,
    .palettes = gTilesetPalettes_Koraput,
    .metatiles = gMetatiles_KoraputB,
    .metatileAttributes = gMetatileAttributes_KoraputB,
    .callback = NULL,
};

const struct Tileset gTileset_CoastRoad =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_CoastRoad,
    .palettes = gTilesetPalettes_CoastRoad,
    .metatiles = gMetatiles_CoastRoad,
    .metatileAttributes = gMetatileAttributes_CoastRoad,
    .callback = InitTilesetAnim_CoastRoad,
};

const struct Tileset gTileset_CoastRoadB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_CoastRoadB,
    .palettes = gTilesetPalettes_CoastRoad,
    .metatiles = gMetatiles_CoastRoadB,
    .metatileAttributes = gMetatileAttributes_CoastRoadB,
    .callback = NULL,
};

const struct Tileset gTileset_JonakiDeck =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_JonakiDeck,
    .palettes = gTilesetPalettes_JonakiDeck,
    .metatiles = gMetatiles_JonakiDeck,
    .metatileAttributes = gMetatileAttributes_JonakiDeck,
    .callback = NULL,
};

const struct Tileset gTileset_JonakiDeckB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_JonakiDeckB,
    .palettes = gTilesetPalettes_JonakiDeck,
    .metatiles = gMetatiles_JonakiDeckB,
    .metatileAttributes = gMetatileAttributes_JonakiDeckB,
    .callback = NULL,
};

const struct Tileset gTileset_JonakiIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_JonakiIn,
    .palettes = gTilesetPalettes_JonakiIn,
    .metatiles = gMetatiles_JonakiIn,
    .metatileAttributes = gMetatileAttributes_JonakiIn,
    .callback = NULL,
};

const struct Tileset gTileset_JonakiInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_JonakiInB,
    .palettes = gTilesetPalettes_JonakiIn,
    .metatiles = gMetatiles_JonakiInB,
    .metatileAttributes = gMetatileAttributes_JonakiInB,
    .callback = NULL,
};

const struct Tileset gTileset_SundarbansIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SundarbansIn,
    .palettes = gTilesetPalettes_SundarbansIn,
    .metatiles = gMetatiles_SundarbansIn,
    .metatileAttributes = gMetatileAttributes_SundarbansIn,
    .callback = NULL,
};

const struct Tileset gTileset_SundarbansInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SundarbansInB,
    .palettes = gTilesetPalettes_SundarbansIn,
    .metatiles = gMetatiles_SundarbansInB,
    .metatileAttributes = gMetatileAttributes_SundarbansInB,
    .callback = NULL,
};

const struct Tileset gTileset_Sundarbans =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_Sundarbans,
    .palettes = gTilesetPalettes_Sundarbans,
    .metatiles = gMetatiles_Sundarbans,
    .metatileAttributes = gMetatileAttributes_Sundarbans,
    .callback = InitTilesetAnim_Sundarbans,
};

const struct Tileset gTileset_SundarbansB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_SundarbansB,
    .palettes = gTilesetPalettes_Sundarbans,
    .metatiles = gMetatiles_SundarbansB,
    .metatileAttributes = gMetatileAttributes_SundarbansB,
    .callback = NULL,
};

const struct Tileset gTileset_MajuliIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_MajuliIn,
    .palettes = gTilesetPalettes_MajuliIn,
    .metatiles = gMetatiles_MajuliIn,
    .metatileAttributes = gMetatileAttributes_MajuliIn,
    .callback = NULL,
};

const struct Tileset gTileset_MajuliInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_MajuliInB,
    .palettes = gTilesetPalettes_MajuliIn,
    .metatiles = gMetatiles_MajuliInB,
    .metatileAttributes = gMetatileAttributes_MajuliInB,
    .callback = NULL,
};

const struct Tileset gTileset_Majuli =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_Majuli,
    .palettes = gTilesetPalettes_Majuli,
    .metatiles = gMetatiles_Majuli,
    .metatileAttributes = gMetatileAttributes_Majuli,
    .callback = InitTilesetAnim_Majuli,
};

const struct Tileset gTileset_MajuliB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_MajuliB,
    .palettes = gTilesetPalettes_Majuli,
    .metatiles = gMetatiles_MajuliB,
    .metatileAttributes = gMetatileAttributes_MajuliB,
    .callback = NULL,
};

const struct Tileset gTileset_MeghalayaIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_MeghalayaIn,
    .palettes = gTilesetPalettes_MeghalayaIn,
    .metatiles = gMetatiles_MeghalayaIn,
    .metatileAttributes = gMetatileAttributes_MeghalayaIn,
    .callback = NULL,
};

const struct Tileset gTileset_MeghalayaInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_MeghalayaInB,
    .palettes = gTilesetPalettes_MeghalayaIn,
    .metatiles = gMetatiles_MeghalayaInB,
    .metatileAttributes = gMetatileAttributes_MeghalayaInB,
    .callback = NULL,
};

const struct Tileset gTileset_Meghalaya =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_Meghalaya,
    .palettes = gTilesetPalettes_Meghalaya,
    .metatiles = gMetatiles_Meghalaya,
    .metatileAttributes = gMetatileAttributes_Meghalaya,
    .callback = InitTilesetAnim_Meghalaya,
};

const struct Tileset gTileset_MeghalayaB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_MeghalayaB,
    .palettes = gTilesetPalettes_Meghalaya,
    .metatiles = gMetatiles_MeghalayaB,
    .metatileAttributes = gMetatileAttributes_MeghalayaB,
    .callback = NULL,
};

const struct Tileset gTileset_MunsiyariIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_MunsiyariIn,
    .palettes = gTilesetPalettes_MunsiyariIn,
    .metatiles = gMetatiles_MunsiyariIn,
    .metatileAttributes = gMetatileAttributes_MunsiyariIn,
    .callback = NULL,
};

const struct Tileset gTileset_MunsiyariInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_MunsiyariInB,
    .palettes = gTilesetPalettes_MunsiyariIn,
    .metatiles = gMetatiles_MunsiyariInB,
    .metatileAttributes = gMetatileAttributes_MunsiyariInB,
    .callback = NULL,
};

const struct Tileset gTileset_Munsiyari =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_Munsiyari,
    .palettes = gTilesetPalettes_Munsiyari,
    .metatiles = gMetatiles_Munsiyari,
    .metatileAttributes = gMetatileAttributes_Munsiyari,
    .callback = InitTilesetAnim_Munsiyari,
};

const struct Tileset gTileset_MunsiyariB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_MunsiyariB,
    .palettes = gTilesetPalettes_Munsiyari,
    .metatiles = gMetatiles_MunsiyariB,
    .metatileAttributes = gMetatileAttributes_MunsiyariB,
    .callback = NULL,
};

const struct Tileset gTileset_KutchIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KutchIn,
    .palettes = gTilesetPalettes_KutchIn,
    .metatiles = gMetatiles_KutchIn,
    .metatileAttributes = gMetatileAttributes_KutchIn,
    .callback = NULL,
};

const struct Tileset gTileset_KutchInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KutchInB,
    .palettes = gTilesetPalettes_KutchIn,
    .metatiles = gMetatiles_KutchInB,
    .metatileAttributes = gMetatileAttributes_KutchInB,
    .callback = NULL,
};

const struct Tileset gTileset_Kutch =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_Kutch,
    .palettes = gTilesetPalettes_Kutch,
    .metatiles = gMetatiles_Kutch,
    .metatileAttributes = gMetatileAttributes_Kutch,
    .callback = InitTilesetAnim_Kutch,
};

const struct Tileset gTileset_KutchB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KutchB,
    .palettes = gTilesetPalettes_Kutch,
    .metatiles = gMetatiles_KutchB,
    .metatileAttributes = gMetatileAttributes_KutchB,
    .callback = NULL,
};

const struct Tileset gTileset_KuttanadIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KuttanadIn,
    .palettes = gTilesetPalettes_KuttanadIn,
    .metatiles = gMetatiles_KuttanadIn,
    .metatileAttributes = gMetatileAttributes_KuttanadIn,
    .callback = NULL,
};

const struct Tileset gTileset_KuttanadInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KuttanadInB,
    .palettes = gTilesetPalettes_KuttanadIn,
    .metatiles = gMetatiles_KuttanadInB,
    .metatileAttributes = gMetatileAttributes_KuttanadInB,
    .callback = NULL,
};

const struct Tileset gTileset_Kuttanad =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_Kuttanad,
    .palettes = gTilesetPalettes_Kuttanad,
    .metatiles = gMetatiles_Kuttanad,
    .metatileAttributes = gMetatileAttributes_Kuttanad,
    .callback = InitTilesetAnim_Kuttanad,
};

const struct Tileset gTileset_KuttanadB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KuttanadB,
    .palettes = gTilesetPalettes_Kuttanad,
    .metatiles = gMetatiles_KuttanadB,
    .metatileAttributes = gMetatileAttributes_KuttanadB,
    .callback = NULL,
};

const struct Tileset gTileset_MumbaiIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_MumbaiIn,
    .palettes = gTilesetPalettes_MumbaiIn,
    .metatiles = gMetatiles_MumbaiIn,
    .metatileAttributes = gMetatileAttributes_MumbaiIn,
    .callback = NULL,
};

const struct Tileset gTileset_MumbaiInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_MumbaiInB,
    .palettes = gTilesetPalettes_MumbaiIn,
    .metatiles = gMetatiles_MumbaiInB,
    .metatileAttributes = gMetatileAttributes_MumbaiInB,
    .callback = NULL,
};

const struct Tileset gTileset_Mumbai =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_Mumbai,
    .palettes = gTilesetPalettes_Mumbai,
    .metatiles = gMetatiles_Mumbai,
    .metatileAttributes = gMetatileAttributes_Mumbai,
    .callback = InitTilesetAnim_Mumbai,
};

const struct Tileset gTileset_MumbaiB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_MumbaiB,
    .palettes = gTilesetPalettes_Mumbai,
    .metatiles = gMetatiles_MumbaiB,
    .metatileAttributes = gMetatileAttributes_MumbaiB,
    .callback = NULL,
};

const struct Tileset gTileset_Thar =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_Thar,
    .palettes = gTilesetPalettes_Thar,
    .metatiles = gMetatiles_Thar,
    .metatileAttributes = gMetatileAttributes_Thar,
    .callback = InitTilesetAnim_Thar,
};

const struct Tileset gTileset_TharB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_TharB,
    .palettes = gTilesetPalettes_Thar,
    .metatiles = gMetatiles_TharB,
    .metatileAttributes = gMetatileAttributes_TharB,
    .callback = NULL,
};

const struct Tileset gTileset_TharIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_TharIn,
    .palettes = gTilesetPalettes_TharIn,
    .metatiles = gMetatiles_TharIn,
    .metatileAttributes = gMetatileAttributes_TharIn,
    .callback = NULL,
};

const struct Tileset gTileset_TharInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_TharInB,
    .palettes = gTilesetPalettes_TharIn,
    .metatiles = gMetatiles_TharInB,
    .metatileAttributes = gMetatileAttributes_TharInB,
    .callback = NULL,
};

const struct Tileset gTileset_PunjabIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_PunjabIn,
    .palettes = gTilesetPalettes_PunjabIn,
    .metatiles = gMetatiles_PunjabIn,
    .metatileAttributes = gMetatileAttributes_PunjabIn,
    .callback = NULL,
};

const struct Tileset gTileset_PunjabInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_PunjabInB,
    .palettes = gTilesetPalettes_PunjabIn,
    .metatiles = gMetatiles_PunjabInB,
    .metatileAttributes = gMetatileAttributes_PunjabInB,
    .callback = NULL,
};

const struct Tileset gTileset_Punjab =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_Punjab,
    .palettes = gTilesetPalettes_Punjab,
    .metatiles = gMetatiles_Punjab,
    .metatileAttributes = gMetatileAttributes_Punjab,
    .callback = InitTilesetAnim_Punjab,
};

const struct Tileset gTileset_PunjabB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_PunjabB,
    .palettes = gTilesetPalettes_Punjab,
    .metatiles = gMetatiles_PunjabB,
    .metatileAttributes = gMetatileAttributes_PunjabB,
    .callback = NULL,
};

const struct Tileset gTileset_DelhiIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_DelhiIn,
    .palettes = gTilesetPalettes_DelhiIn,
    .metatiles = gMetatiles_DelhiIn,
    .metatileAttributes = gMetatileAttributes_DelhiIn,
    .callback = NULL,
};

const struct Tileset gTileset_DelhiInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_DelhiInB,
    .palettes = gTilesetPalettes_DelhiIn,
    .metatiles = gMetatiles_DelhiInB,
    .metatileAttributes = gMetatileAttributes_DelhiInB,
    .callback = NULL,
};

const struct Tileset gTileset_Delhi =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_Delhi,
    .palettes = gTilesetPalettes_Delhi,
    .metatiles = gMetatiles_Delhi,
    .metatileAttributes = gMetatileAttributes_Delhi,
    .callback = InitTilesetAnim_Delhi,
};

const struct Tileset gTileset_DelhiB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_DelhiB,
    .palettes = gTilesetPalettes_Delhi,
    .metatiles = gMetatiles_DelhiB,
    .metatileAttributes = gMetatileAttributes_DelhiB,
    .callback = NULL,
};

const struct Tileset gTileset_Ladakh =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_Ladakh,
    .palettes = gTilesetPalettes_Ladakh,
    .metatiles = gMetatiles_Ladakh,
    .metatileAttributes = gMetatileAttributes_Ladakh,
    .callback = InitTilesetAnim_Ladakh,
};

const struct Tileset gTileset_LadakhB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_LadakhB,
    .palettes = gTilesetPalettes_Ladakh,
    .metatiles = gMetatiles_LadakhB,
    .metatileAttributes = gMetatileAttributes_LadakhB,
    .callback = NULL,
};

const struct Tileset gTileset_LadakhIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_LadakhIn,
    .palettes = gTilesetPalettes_LadakhIn,
    .metatiles = gMetatiles_LadakhIn,
    .metatileAttributes = gMetatileAttributes_LadakhIn,
    .callback = NULL,
};

const struct Tileset gTileset_LadakhInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_LadakhInB,
    .palettes = gTilesetPalettes_LadakhIn,
    .metatiles = gMetatiles_LadakhInB,
    .metatileAttributes = gMetatileAttributes_LadakhInB,
    .callback = NULL,
};

const struct Tileset gTileset_DhanushkodiIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_DhanushkodiIn,
    .palettes = gTilesetPalettes_DhanushkodiIn,
    .metatiles = gMetatiles_DhanushkodiIn,
    .metatileAttributes = gMetatileAttributes_DhanushkodiIn,
    .callback = NULL,
};

const struct Tileset gTileset_DhanushkodiInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_DhanushkodiInB,
    .palettes = gTilesetPalettes_DhanushkodiIn,
    .metatiles = gMetatiles_DhanushkodiInB,
    .metatileAttributes = gMetatileAttributes_DhanushkodiInB,
    .callback = NULL,
};

const struct Tileset gTileset_Dhanushkodi =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_Dhanushkodi,
    .palettes = gTilesetPalettes_Dhanushkodi,
    .metatiles = gMetatiles_Dhanushkodi,
    .metatileAttributes = gMetatileAttributes_Dhanushkodi,
    .callback = InitTilesetAnim_Dhanushkodi,
};

const struct Tileset gTileset_DhanushkodiB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_DhanushkodiB,
    .palettes = gTilesetPalettes_Dhanushkodi,
    .metatiles = gMetatiles_DhanushkodiB,
    .metatileAttributes = gMetatileAttributes_DhanushkodiB,
    .callback = NULL,
};

const struct Tileset gTileset_AndamansIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_AndamansIn,
    .palettes = gTilesetPalettes_AndamansIn,
    .metatiles = gMetatiles_AndamansIn,
    .metatileAttributes = gMetatileAttributes_AndamansIn,
    .callback = NULL,
};

const struct Tileset gTileset_AndamansInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_AndamansInB,
    .palettes = gTilesetPalettes_AndamansIn,
    .metatiles = gMetatiles_AndamansInB,
    .metatileAttributes = gMetatileAttributes_AndamansInB,
    .callback = NULL,
};

const struct Tileset gTileset_Andamans =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_Andamans,
    .palettes = gTilesetPalettes_Andamans,
    .metatiles = gMetatiles_Andamans,
    .metatileAttributes = gMetatileAttributes_Andamans,
    .callback = InitTilesetAnim_Andamans,
};

const struct Tileset gTileset_AndamansB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_AndamansB,
    .palettes = gTilesetPalettes_Andamans,
    .metatiles = gMetatiles_AndamansB,
    .metatileAttributes = gMetatileAttributes_AndamansB,
    .callback = NULL,
};

const struct Tileset gTileset_ErsamaIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_ErsamaIn,
    .palettes = gTilesetPalettes_ErsamaIn,
    .metatiles = gMetatiles_ErsamaIn,
    .metatileAttributes = gMetatileAttributes_ErsamaIn,
    .callback = NULL,
};

const struct Tileset gTileset_ErsamaInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_ErsamaInB,
    .palettes = gTilesetPalettes_ErsamaIn,
    .metatiles = gMetatiles_ErsamaInB,
    .metatileAttributes = gMetatileAttributes_ErsamaInB,
    .callback = NULL,
};

const struct Tileset gTileset_Ersama =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_Ersama,
    .palettes = gTilesetPalettes_Ersama,
    .metatiles = gMetatiles_Ersama,
    .metatileAttributes = gMetatileAttributes_Ersama,
    .callback = InitTilesetAnim_Ersama,
};

const struct Tileset gTileset_ErsamaB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_ErsamaB,
    .palettes = gTilesetPalettes_Ersama,
    .metatiles = gMetatiles_ErsamaB,
    .metatileAttributes = gMetatileAttributes_ErsamaB,
    .callback = NULL,
};

const struct Tileset gTileset_TheDeep =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_TheDeep,
    .palettes = gTilesetPalettes_TheDeep,
    .metatiles = gMetatiles_TheDeep,
    .metatileAttributes = gMetatileAttributes_TheDeep,
    .callback = NULL,
};

const struct Tileset gTileset_TheDeepB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_TheDeepB,
    .palettes = gTilesetPalettes_TheDeep,
    .metatiles = gMetatiles_TheDeepB,
    .metatileAttributes = gMetatileAttributes_TheDeepB,
    .callback = NULL,
};

const struct Tileset gTileset_BalugaonTen =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_BalugaonTen,
    .palettes = gTilesetPalettes_BalugaonTen,
    .metatiles = gMetatiles_BalugaonTen,
    .metatileAttributes = gMetatileAttributes_BalugaonTen,
    .callback = NULL,
};

const struct Tileset gTileset_BalugaonTenB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_BalugaonTenB,
    .palettes = gTilesetPalettes_BalugaonTen,
    .metatiles = gMetatiles_BalugaonTenB,
    .metatileAttributes = gMetatileAttributes_BalugaonTenB,
    .callback = NULL,
};

const struct Tileset gTileset_Chakra =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_Chakra,
    .palettes = gTilesetPalettes_Chakra,
    .metatiles = gMetatiles_Chakra,
    .metatileAttributes = gMetatileAttributes_Chakra,
    .callback = NULL,
};

const struct Tileset gTileset_ChakraB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_ChakraB,
    .palettes = gTilesetPalettes_Chakra,
    .metatiles = gMetatiles_ChakraB,
    .metatileAttributes = gMetatileAttributes_ChakraB,
    .callback = NULL,
};

const struct Tileset gTileset_ChakraUp =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_ChakraUp,
    .palettes = gTilesetPalettes_ChakraUp,
    .metatiles = gMetatiles_ChakraUp,
    .metatileAttributes = gMetatileAttributes_ChakraUp,
    .callback = NULL,
};

const struct Tileset gTileset_ChakraUpB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_ChakraUpB,
    .palettes = gTilesetPalettes_ChakraUp,
    .metatiles = gMetatiles_ChakraUpB,
    .metatileAttributes = gMetatileAttributes_ChakraUpB,
    .callback = NULL,
};

const struct Tileset gTileset_HillHouseIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_HillHouseIn,
    .palettes = gTilesetPalettes_HillHouseIn,
    .metatiles = gMetatiles_HillHouseIn,
    .metatileAttributes = gMetatileAttributes_HillHouseIn,
    .callback = NULL,
};

const struct Tileset gTileset_HillHouseInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_HillHouseInB,
    .palettes = gTilesetPalettes_HillHouseIn,
    .metatiles = gMetatiles_HillHouseInB,
    .metatileAttributes = gMetatileAttributes_HillHouseInB,
    .callback = NULL,
};

const struct Tileset gTileset_KhordhaHomes =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KhordhaHomes,
    .palettes = gTilesetPalettes_KhordhaHomes,
    .metatiles = gMetatiles_KhordhaHomes,
    .metatileAttributes = gMetatileAttributes_KhordhaHomes,
    .callback = NULL,
};

const struct Tileset gTileset_KhordhaHomesB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KhordhaHomesB,
    .palettes = gTilesetPalettes_KhordhaHomes,
    .metatiles = gMetatiles_KhordhaHomesB,
    .metatileAttributes = gMetatileAttributes_KhordhaHomesB,
    .callback = NULL,
};

const struct Tileset gTileset_KinCity =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KinCity,
    .palettes = gTilesetPalettes_KinCity,
    .metatiles = gMetatiles_KinCity,
    .metatileAttributes = gMetatileAttributes_KinCity,
    .callback = NULL,
};

const struct Tileset gTileset_KinCityB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KinCityB,
    .palettes = gTilesetPalettes_KinCity,
    .metatiles = gMetatiles_KinCityB,
    .metatileAttributes = gMetatileAttributes_KinCityB,
    .callback = NULL,
};

const struct Tileset gTileset_KinWood =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KinWood,
    .palettes = gTilesetPalettes_KinWood,
    .metatiles = gMetatiles_KinWood,
    .metatileAttributes = gMetatileAttributes_KinWood,
    .callback = NULL,
};

const struct Tileset gTileset_KinWoodB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KinWoodB,
    .palettes = gTilesetPalettes_KinWood,
    .metatiles = gMetatiles_KinWoodB,
    .metatileAttributes = gMetatileAttributes_KinWoodB,
    .callback = NULL,
};

const struct Tileset gTileset_KinSteel =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KinSteel,
    .palettes = gTilesetPalettes_KinSteel,
    .metatiles = gMetatiles_KinSteel,
    .metatileAttributes = gMetatileAttributes_KinSteel,
    .callback = NULL,
};

const struct Tileset gTileset_KinSteelB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_KinSteelB,
    .palettes = gTilesetPalettes_KinSteel,
    .metatiles = gMetatiles_KinSteelB,
    .metatileAttributes = gMetatileAttributes_KinSteelB,
    .callback = NULL,
};

const struct Tileset gTileset_Round =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_Round,
    .palettes = gTilesetPalettes_Round,
    .metatiles = gMetatiles_Round,
    .metatileAttributes = gMetatileAttributes_Round,
    .callback = InitTilesetAnim_Round,
};

const struct Tileset gTileset_RoundB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_RoundB,
    .palettes = gTilesetPalettes_Round,
    .metatiles = gMetatiles_RoundB,
    .metatileAttributes = gMetatileAttributes_RoundB,
    .callback = NULL,
};

const struct Tileset gTileset_NuaKulaIn =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_NuaKulaIn,
    .palettes = gTilesetPalettes_NuaKulaIn,
    .metatiles = gMetatiles_NuaKulaIn,
    .metatileAttributes = gMetatileAttributes_NuaKulaIn,
    .callback = NULL,
};

const struct Tileset gTileset_NuaKulaInB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_NuaKulaInB,
    .palettes = gTilesetPalettes_NuaKulaIn,
    .metatiles = gMetatiles_NuaKulaInB,
    .metatileAttributes = gMetatileAttributes_NuaKulaInB,
    .callback = NULL,
};

const struct Tileset gTileset_NuaKula =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_NuaKula,
    .palettes = gTilesetPalettes_NuaKula,
    .metatiles = gMetatiles_NuaKula,
    .metatileAttributes = gMetatileAttributes_NuaKula,
    .callback = InitTilesetAnim_NuaKula,
};

const struct Tileset gTileset_NuaKulaB =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .isHandLit = FALSE,
    .tiles = gTilesetTiles_NuaKulaB,
    .palettes = gTilesetPalettes_NuaKula,
    .metatiles = gMetatiles_NuaKulaB,
    .metatileAttributes = gMetatileAttributes_NuaKulaB,
    .callback = NULL,
};
// [/chakra headers]
// [chakra-end]
