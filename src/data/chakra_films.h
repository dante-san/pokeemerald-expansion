// Moving pictures shown from field scripts: setvar VAR_0x8004, FILM_..., then callnative ChakraPicture_Show and waitstate.
// Painted by art/tools/films.py.
static const u32 sHerdTiles[] = INCGFX_U32("graphics/chakra/herd/tiles.png", ".8bpp.smol");
static const u32 sHerdMap[] = INCGFX_U32("graphics/chakra/herd/map.bin", ".smolTM");
static const u16 sHerdPal[] = INCGFX_U16("graphics/chakra/herd/look.pal", ".gbapal");
static const u32 sWindowTiles[] = INCGFX_U32("graphics/chakra/window/tiles.png", ".8bpp.smol");
static const u32 sWindowMap[] = INCGFX_U32("graphics/chakra/window/map.bin", ".smolTM");
static const u16 sWindowPal[] = INCGFX_U16("graphics/chakra/window/look.pal", ".gbapal");
static const u32 sYardTiles[] = INCGFX_U32("graphics/chakra/yard/tiles.png", ".8bpp.smol");
static const u32 sYardMap[] = INCGFX_U32("graphics/chakra/yard/map.bin", ".smolTM");
static const u16 sYardPal[] = INCGFX_U16("graphics/chakra/yard/look.pal", ".gbapal");
static const u32 sPourTiles[] = INCGFX_U32("graphics/chakra/pour/tiles.png", ".8bpp.smol");
static const u32 sPourMap[] = INCGFX_U32("graphics/chakra/pour/map.bin", ".smolTM");
static const u16 sPourPal[] = INCGFX_U16("graphics/chakra/pour/look.pal", ".gbapal");
static const u16 sPourDark[] = INCGFX_U16("graphics/chakra/pour/dark.pal", ".gbapal");
static const u32 sTideTiles[] = INCGFX_U32("graphics/chakra/tide/tiles.png", ".8bpp.smol");
static const u32 sTideMap[] = INCGFX_U32("graphics/chakra/tide/map.bin", ".smolTM");
static const u16 sTidePal[] = INCGFX_U16("graphics/chakra/tide/look.pal", ".gbapal");
static const u32 sKrabbyRunSheet[] = INCGFX_U32("graphics/chakra/films/krabby_run.png", ".4bpp.smol");
static const u16 sKrabbyRunColors[] = INCGFX_U16("graphics/chakra/films/krabby_run.png", ".gbapal");
static const u32 sWingullGoSheet[] = INCGFX_U32("graphics/chakra/films/wingull_go.png", ".4bpp.smol");
static const u16 sWingullGoColors[] = INCGFX_U16("graphics/chakra/films/wingull_go.png", ".gbapal");
static const u32 sDonphanFarSheet[] = INCGFX_U32("graphics/chakra/films/donphan_far.png", ".4bpp.smol");
static const u16 sDonphanFarColors[] = INCGFX_U16("graphics/chakra/films/donphan_far.png", ".gbapal");
static const u32 sDonphanNearSheet[] = INCGFX_U32("graphics/chakra/films/donphan_near.png", ".4bpp.smol");
static const u16 sDonphanNearColors[] = INCGFX_U16("graphics/chakra/films/donphan_near.png", ".gbapal");
static const u32 sPhanpyNearSheet[] = INCGFX_U32("graphics/chakra/films/phanpy_near.png", ".4bpp.smol");
static const u16 sPhanpyNearColors[] = INCGFX_U16("graphics/chakra/films/phanpy_near.png", ".gbapal");
static const u32 sPoleSheet[] = INCGFX_U32("graphics/chakra/films/pole.png", ".4bpp.smol");
static const u16 sPoleColors[] = INCGFX_U16("graphics/chakra/films/pole.png", ".gbapal");
static const u32 sTreeSheet[] = INCGFX_U32("graphics/chakra/films/tree.png", ".4bpp.smol");
static const u16 sTreeColors[] = INCGFX_U16("graphics/chakra/films/tree.png", ".gbapal");
static const u32 sLadleCarSheet[] = INCGFX_U32("graphics/chakra/films/ladlecar.png", ".4bpp.smol");
static const u16 sLadleCarColors[] = INCGFX_U16("graphics/chakra/films/ladlecar.png", ".gbapal");
static const u32 sEmberSheet[] = INCGFX_U32("graphics/chakra/films/ember.png", ".4bpp.smol");
static const u16 sEmberColors[] = INCGFX_U16("graphics/chakra/films/ember.png", ".gbapal");

static const struct Picture sHerd = {sHerdTiles, sHerdMap, sHerdPal};
static const struct Picture sWindow = {sWindowTiles, sWindowMap, sWindowPal, {{0, 4, 16}, {4, 8, 12}}};
static const struct Picture sYard = {sYardTiles, sYardMap, sYardPal, {{0, 12, 4}}};
static const struct Picture sPourNight = {sPourTiles, sPourMap, sPourDark};
static const struct Picture sPour = {sPourTiles, sPourMap, sPourPal, {{0, 12, 4}, {12, 8, 6}}};

static const struct Picture sTide = {sTideTiles, sTideMap, sTidePal, {{0, 8, 7}}};

static const struct Parade sTideParade[] =
{
    {sKrabbyRunSheet, sKrabbyRunColors, .size = 32, .frames = 2, .step = 4, .count = 9, .y = 134, .gap = 37, .speed = 58, .sway = 14},
    {sWingullGoSheet, sWingullGoColors, .size = 32, .frames = 2, .step = 8, .count = 6, .y = 30, .gap = 53, .speed = 46, .sway = 17},
    {},
};

static const struct Parade sHerdParade[] =
{
    {sPhanpyNearSheet, sPhanpyNearColors, .size = 32, .frames = 2, .step = 7, .count = 7, .y = 138, .gap = 47, .speed = 21, .sway = 9},
    {sDonphanNearSheet, sDonphanNearColors, .size = 64, .frames = 2, .step = 12, .count = 6, .y = 112, .gap = 61, .speed = 15, .sway = 10},
    {sDonphanFarSheet, sDonphanFarColors, .size = 32, .frames = 2, .step = 14, .count = 14, .y = 88, .gap = 25, .speed = 8, .sway = 7},
    {},
};

static const struct Parade sWindowParade[] =
{
    {sPoleSheet, sPoleColors, .size = 64, .frames = 1, .count = 1, .y = 100, .gap = 900, .speed = -116},
    {sTreeSheet, sTreeColors, .size = 64, .frames = 1, .count = 5, .y = 102, .gap = 132, .speed = -88, .sway = 11},
    {},
};

static const struct Parade sYardParade[] =
{
    {sEmberSheet, sEmberColors, .size = 32, .frames = 2, .step = 9, .count = 9, .y = 60, .gap = 43, .speed = -38, .sway = 50},
    {sLadleCarSheet, sLadleCarColors, .size = 64, .frames = 2, .step = 6, .count = 5, .y = 118, .gap = 68, .speed = 0},
    {},
};

static const struct Band sHerdBands[] = {{0, 1}, {44, 0}, {}};
static const struct Band sWindowBands[] = {{0, 0}, {60, 2}, {80, 6}, {97, 14}, {118, 40}, {132, 0}, {135, 96}, {144, 0}, {}};
static const struct Band sYardBands[] = {{0, 2}, {68, 8}, {112, 20}, {124, 44}, {144, 0}, {149, 80}, {159, 80}, {}};

static const struct Band sTideBands[] = {{0, 0}, {50, -4}, {74, 0}, {}};

static const struct Shot sTideShots[] =
{
    {.picture = &sTide, .frames = 300, .music = MUS_DUMMY, .bands = sTideBands, .parade = sTideParade},
    {.picture = &sTide, .caption = COMPOUND_STRING("There's a line. It wasn't there before.$"), .frames = 90, .bands = sTideBands, .parade = sTideParade},
    {.picture = &sTide, .caption = COMPOUND_STRING("Behind the line, something's going past.\nIt goes on going past.\pIt isn't looking at you. It isn't looking\nat anybody. The sea's just going with it.$"), .frames = 90, .bands = sTideBands, .parade = sTideParade, .fadeOut = RGB_BLACK},
};

static const struct Shot sHerdShots[] =
{
    {.picture = &sHerd, .frames = 420, .music = MUS_RG_SLOW_PALLET, .bands = sHerdBands, .parade = sHerdParade},
    {.picture = &sHerd, .caption = COMPOUND_STRING("You feel it in your knees first.$"), .frames = 60, .bands = sHerdBands, .parade = sHerdParade},
    {.picture = &sHerd, .caption = COMPOUND_STRING("Nobody's in a hurry. The big ones walk on\nthe outside, and the calves can't see out.$"), .frames = 200, .bands = sHerdBands, .parade = sHerdParade},
    {.picture = &sHerd, .caption = COMPOUND_STRING("It takes until dark.$"), .frames = 300, .bands = sHerdBands, .parade = sHerdParade, .fadeOut = RGB_BLACK},
};

static const struct Shot sWindowShots[] =
{
    {.picture = &sWindow, .frames = 480, .bands = sWindowBands, .parade = sWindowParade},
    {.picture = &sWindow, .caption = COMPOUND_STRING("The moon keeps up. Nothing else does.$"), .frames = 120, .bands = sWindowBands, .parade = sWindowParade, .fadeOut = RGB_BLACK},
};

static const struct Shot sYardShots[] =
{
    {.picture = &sYard, .frames = 420, .bands = sYardBands, .parade = sYardParade},
    {.picture = &sYard, .caption = COMPOUND_STRING("Five ladles, two hundred tons, and eleven\nkilometres an hour. You could run faster.\pYou wouldn't want to.$"), .frames = 60, .bands = sYardBands, .parade = sYardParade, .fadeOut = RGB_BLACK},
};

static const struct Shot sPourShots[] =
{
    {.picture = &sPourNight, .frames = 200, .panFrom = 128, .panTo = 128},
    {.picture = &sPourNight, .paletteTo = sPourPal, .frames = 90, .panFrom = 128, .panTo = 128, .sound = SE_THUNDER2},
    {.picture = &sPour, .frames = 420, .panFrom = 128, .panTo = 24},
    {.picture = &sPour, .caption = COMPOUND_STRING("Two hundred and six people breathe in\nat the same time.$"), .frames = 40, .panFrom = 24, .panTo = 24, .fadeOut = RGB_WHITE},
};

static const struct Film sFieldFilms[] =
{
    [FILM_HERD]   = {sHerdShots, ARRAY_COUNT(sHerdShots), FALSE, CB2_ReturnToFieldContinueScriptPlayMapMusic},
    [FILM_WINDOW] = {sWindowShots, ARRAY_COUNT(sWindowShots), FALSE, CB2_ReturnToFieldContinueScriptPlayMapMusic},
    [FILM_YARD]   = {sYardShots, ARRAY_COUNT(sYardShots), FALSE, CB2_ReturnToFieldContinueScriptPlayMapMusic},
    [FILM_TIDE]   = {sTideShots, ARRAY_COUNT(sTideShots), FALSE, CB2_ReturnToFieldContinueScriptPlayMapMusic},
    [FILM_POUR]   = {sPourShots, ARRAY_COUNT(sPourShots), FALSE, CB2_ReturnToFieldContinueScriptPlayMapMusic},
};
