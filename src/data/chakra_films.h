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
static const u32 sDawnTiles[] = INCGFX_U32("graphics/chakra/dawn/tiles.png", ".8bpp.smol");
static const u32 sDawnMap[] = INCGFX_U32("graphics/chakra/dawn/map.bin", ".smolTM");
static const u16 sDawnPal[] = INCGFX_U16("graphics/chakra/dawn/look.pal", ".gbapal");
static const u32 sSwingTiles[] = INCGFX_U32("graphics/chakra/swing/tiles.png", ".8bpp.smol");
static const u32 sSwingMap[] = INCGFX_U32("graphics/chakra/swing/map.bin", ".smolTM");
static const u16 sSwingPal[] = INCGFX_U16("graphics/chakra/swing/look.pal", ".gbapal");
static const u16 sSwingNight[] = INCGFX_U16("graphics/chakra/swing/night.pal", ".gbapal");
static const u32 sDomeTiles[] = INCGFX_U32("graphics/chakra/dome/tiles.png", ".8bpp.smol");
static const u32 sDomeMap[] = INCGFX_U32("graphics/chakra/dome/map.bin", ".smolTM");
static const u16 sDomePal[] = INCGFX_U16("graphics/chakra/dome/look.pal", ".gbapal");
static const u32 sBoitaTiles[] = INCGFX_U32("graphics/chakra/boita/tiles.png", ".8bpp.smol");
static const u32 sBoitaMap[] = INCGFX_U32("graphics/chakra/boita/map.bin", ".smolTM");
static const u16 sBoitaPal[] = INCGFX_U16("graphics/chakra/boita/look.pal", ".gbapal");
static const u32 sSailsTiles[] = INCGFX_U32("graphics/chakra/sails/tiles.png", ".8bpp.smol");
static const u32 sSailsMap[] = INCGFX_U32("graphics/chakra/sails/map.bin", ".smolTM");
static const u16 sSailsPal[] = INCGFX_U16("graphics/chakra/sails/look.pal", ".gbapal");
static const u32 sFlamigoGoSheet[] = INCGFX_U32("graphics/chakra/films/flamigo_go.png", ".4bpp.smol");
static const u16 sFlamigoGoColors[] = INCGFX_U16("graphics/chakra/films/flamigo_go.png", ".gbapal");
static const u32 sSwannaGoSheet[] = INCGFX_U32("graphics/chakra/films/swanna_go.png", ".4bpp.smol");
static const u16 sSwannaGoColors[] = INCGFX_U16("graphics/chakra/films/swanna_go.png", ".gbapal");
static const u32 sPuntSheet[] = INCGFX_U32("graphics/chakra/films/punt.png", ".4bpp.smol");
static const u16 sPuntColors[] = INCGFX_U16("graphics/chakra/films/punt.png", ".gbapal");
static const u32 sFeetSheet[] = INCGFX_U32("graphics/chakra/films/feet.png", ".4bpp.smol");
static const u16 sFeetColors[] = INCGFX_U16("graphics/chakra/films/feet.png", ".gbapal");
static const u32 sGlowSheet[] = INCGFX_U32("graphics/chakra/films/glow.png", ".4bpp.smol");
static const u16 sGlowColors[] = INCGFX_U16("graphics/chakra/films/glow.png", ".gbapal");
static const u32 sPaperSheet[] = INCGFX_U32("graphics/chakra/films/paper.png", ".4bpp.smol");
static const u16 sPaperColors[] = INCGFX_U16("graphics/chakra/films/paper.png", ".gbapal");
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

static const struct Picture sDawn = {sDawnTiles, sDawnMap, sDawnPal, {{0, 8, 9}}};
static const struct Picture sSwing = {sSwingTiles, sSwingMap, sSwingPal, {{0, 6, 11}}};
static const struct Picture sSwingDark = {sSwingTiles, sSwingMap, sSwingNight};
static const struct Picture sDome = {sDomeTiles, sDomeMap, sDomePal, {{0, 12, 5}, {12, 4, 16}}};
static const struct Picture sSails = {sSailsTiles, sSailsMap, sSailsPal, {{0, 6, 8}}};
static const struct Picture sBoita = {sBoitaTiles, sBoitaMap, sBoitaPal, {{0, 6, 8}}};

static const struct Parade sDawnParade[] =
{
    {sPuntSheet, sPuntColors, .size = 64, .frames = 2, .step = 30, .count = 1, .y = 112, .gap = 600, .speed = 5},
    {sFlamigoGoSheet, sFlamigoGoColors, .size = 32, .frames = 2, .step = 9, .count = 11, .y = 28, .gap = 23, .speed = 14, .sway = 23},
    {sSwannaGoSheet, sSwannaGoColors, .size = 32, .frames = 2, .step = 13, .count = 4, .y = 60, .gap = 71, .speed = 9, .sway = 8},
    {},
};

static const struct Parade sSwingParade[] =
{
    {sFeetSheet, sFeetColors, .size = 64, .frames = 1, .count = 2, .y = 128, .gap = 160, .speed = 0},
    {},
};

static const struct Parade sSwingGlow[] =
{
    {sFeetSheet, sFeetColors, .size = 64, .frames = 1, .count = 2, .y = 128, .gap = 160, .speed = 0},
    {sGlowSheet, sGlowColors, .size = 32, .frames = 3, .step = 23, .count = 14, .y = 34, .gap = 41, .speed = 4, .sway = 90},
    {},
};

static const struct Parade sBoitaParade[] =
{
    {sPaperSheet, sPaperColors, .size = 64, .frames = 2, .step = 24, .count = 4, .y = 112, .gap = 90, .speed = 7, .sway = 18},
    {},
};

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

static const struct Band sDawnBands[] = {{0, 1}, {58, 0}, {82, 0}, {92, 0}, {}};
static const struct Band sSailsBands[] = {{0, 0}, {105, 2}, {118, 4}, {134, 7}, {}};
static const struct Band sBoitaBands[] = {{0, 0}, {65, 2}, {74, 3}, {86, 5}, {100, 7}, {118, 10}, {140, 14}, {}};

static const struct Shot sDawnShots[] =
{
    {.picture = &sDawn, .frames = 420, .music = MUS_RG_SLOW_PALLET, .bands = sDawnBands, .parade = sDawnParade},
    {.picture = &sDawn, .caption = COMPOUND_STRING("Nobody rows for the last bit. He puts the\npole down flat, and lets it arrive.$"), .frames = 220, .bands = sDawnBands, .parade = sDawnParade, .fadeOut = RGB_WHITE},
};

static const struct Shot sSwingShots[] =
{
    {.picture = &sSwing, .frames = 130, .panFrom = 100, .panTo = 40, .music = MUS_RG_SLOW_PALLET, .parade = sSwingParade},
    {.picture = &sSwing, .frames = 150, .panFrom = 40, .panTo = 120, .parade = sSwingParade},
    {.picture = &sSwing, .frames = 170, .panFrom = 120, .panTo = 10, .parade = sSwingParade},
    {.picture = &sSwing, .frames = 180, .panFrom = 10, .panTo = 128, .parade = sSwingParade},
    {.picture = &sSwing, .frames = 190, .panFrom = 128, .panTo = 0, .parade = sSwingParade},
    {.picture = &sSwing, .caption = COMPOUND_STRING("There's a bit, right at the top, where you\ndon't weigh anything.$"), .frames = 20, .panFrom = 0, .panTo = 0, .parade = sSwingParade},
    {.picture = &sSwing, .frames = 190, .panFrom = 0, .panTo = 128, .parade = sSwingParade, .fadeOut = RGB_WHITE},
};

static const struct Shot sSwingNightShots[] =
{
    {.picture = &sSwingDark, .frames = 150, .panFrom = 100, .panTo = 30, .music = MUS_RG_SLOW_PALLET, .parade = sSwingGlow},
    {.picture = &sSwingDark, .frames = 180, .panFrom = 30, .panTo = 128, .parade = sSwingGlow},
    {.picture = &sSwingDark, .frames = 200, .panFrom = 128, .panTo = 0, .parade = sSwingGlow},
    {.picture = &sSwingDark, .caption = COMPOUND_STRING("You can't tell which of them are stars,\nuntil one of them changes its mind.$"), .frames = 20, .panFrom = 0, .panTo = 0, .parade = sSwingGlow},
    {.picture = &sSwingDark, .frames = 200, .panFrom = 0, .panTo = 128, .parade = sSwingGlow, .fadeOut = RGB_BLACK},
};

static const struct Shot sDomeShots[] =
{
    {.picture = &sDome, .frames = 420, .music = MUS_DUMMY},
    {.picture = &sDome, .caption = COMPOUND_STRING("Every speck's a reading somebody took.\nThe row of lamps is the shore.$"), .frames = 160},
    {.picture = &sDome, .caption = COMPOUND_STRING("It's the night of the storm. It's going\nround quite slowly. It makes no noise.\pYou find your own lamp. It's the third\nfrom the bottom. You watch it till it goes\lout.$"), .frames = 200, .fadeOut = RGB_BLACK},
};

static const struct Shot sSailsShots[] =
{
    {.picture = &sSails, .frames = 420, .music = MUS_RG_SLOW_PALLET, .bands = sSailsBands},
    {.picture = &sSails, .caption = COMPOUND_STRING("Forty boats. They've been sewn out of\neverybody's old sails.$"), .frames = 160, .bands = sSailsBands},
    {.picture = &sSails, .caption = COMPOUND_STRING("And in front of them, something very\nold, that hasn't seen a white sail on\lthis water for a long, long time.\pIt thinks they've come back.$"), .frames = 200, .bands = sSailsBands},
    {.picture = &sSails, .caption = COMPOUND_STRING("It knows the way.$"), .frames = 300, .bands = sSailsBands, .fadeOut = RGB_BLACK},
};

static const struct Shot sBoitaShots[] =
{
    {.picture = &sBoita, .frames = 360, .music = MUS_RG_SLOW_PALLET, .bands = sBoitaBands, .parade = sBoitaParade},
    {.picture = &sBoita, .caption = COMPOUND_STRING("They went to Bali with pepper and cloth.\nIt took them till the wind turned round.$"), .frames = 120, .bands = sBoitaBands, .parade = sBoitaParade},
    {.picture = &sBoita, .caption = COMPOUND_STRING("There was one who swam in front. They\ncalled it a different name in every town.\pWhen it sang, they took the sails down.\nThey didn't ask it why.$"), .frames = 120, .bands = sBoitaBands, .parade = sBoitaParade},
    {.picture = &sBoita, .caption = COMPOUND_STRING("So the mothers put a light on the water,\nto show it where the boats had come from.$"), .frames = 240, .bands = sBoitaBands, .parade = sBoitaParade, .fadeOut = RGB_BLACK},
};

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

// Who made it. Over things the player has already stood in front of.
static const struct Shot sCreditsShots[] =
{
    {.picture = &sWindow, .credit = COMPOUND_STRING("POKéMON CHAKRA\nThe one who holds the door"), .frames = 280, .bands = sWindowBands, .parade = sWindowParade, .fadeOut = RGB_BLACK, .music = MUS_RG_SLOW_PALLET},
    {.picture = &sHerd, .credit = COMPOUND_STRING("Story and direction\nLaxmidhar Maharana"), .frames = 340, .bands = sHerdBands, .parade = sHerdParade, .fadeOut = RGB_BLACK},
    {.picture = &sBoita, .credit = COMPOUND_STRING("Built with\nClaude"), .frames = 300, .bands = sBoitaBands, .parade = sBoitaParade, .fadeOut = RGB_BLACK},
    {.picture = &sYard, .credit = COMPOUND_STRING("Engine: pokeemerald-expansion\nROM Hacking Hideout (RHH)"), .frames = 300, .bands = sYardBands, .parade = sYardParade, .fadeOut = RGB_BLACK},
    {.picture = &sTide, .credit = COMPOUND_STRING("POKéMON Emerald decompilation\npret"), .frames = 300, .bands = sTideBands, .parade = sTideParade, .fadeOut = RGB_BLACK},
    {.picture = &sSails, .credit = COMPOUND_STRING("A free game, made by a fan\nNot for sale"), .frames = 280, .bands = sSailsBands, .fadeOut = RGB_BLACK},
    {.picture = &sStars, .credit = COMPOUND_STRING("POKéMON belongs to\nNintendo, Creatures and GAME FREAK"), .frames = 340, .panFrom = 128, .panTo = 40, .fadeOut = RGB_BLACK},
    {.picture = &sSwingDark, .credit = COMPOUND_STRING("Thank you\nfor playing"), .frames = 340, .panFrom = 128, .panTo = 40, .parade = sSwingGlow, .fadeOut = RGB_BLACK},
};

static const struct Film sFieldFilms[] =
{
    [FILM_HERD]   = {sHerdShots, ARRAY_COUNT(sHerdShots), FALSE, CB2_ReturnToFieldContinueScriptPlayMapMusic},
    [FILM_WINDOW] = {sWindowShots, ARRAY_COUNT(sWindowShots), FALSE, CB2_ReturnToFieldContinueScriptPlayMapMusic},
    [FILM_YARD]   = {sYardShots, ARRAY_COUNT(sYardShots), FALSE, CB2_ReturnToFieldContinueScriptPlayMapMusic},
    [FILM_TIDE]   = {sTideShots, ARRAY_COUNT(sTideShots), FALSE, CB2_ReturnToFieldContinueScriptPlayMapMusic},
    [FILM_DAWN] = {sDawnShots, ARRAY_COUNT(sDawnShots), FALSE, CB2_ReturnToFieldContinueScriptPlayMapMusic},
    [FILM_SWING] = {sSwingShots, ARRAY_COUNT(sSwingShots), FALSE, CB2_ReturnToFieldContinueScriptPlayMapMusic},
    [FILM_SWING_NIGHT] = {sSwingNightShots, ARRAY_COUNT(sSwingNightShots), FALSE, CB2_ReturnToFieldContinueScriptPlayMapMusic},
    [FILM_DOME] = {sDomeShots, ARRAY_COUNT(sDomeShots), FALSE, CB2_ReturnToFieldContinueScriptPlayMapMusic},
    [FILM_BOITA] = {sBoitaShots, ARRAY_COUNT(sBoitaShots), FALSE, CB2_ReturnToFieldContinueScriptPlayMapMusic},
    [FILM_SAILS] = {sSailsShots, ARRAY_COUNT(sSailsShots), FALSE, CB2_ReturnToFieldContinueScriptPlayMapMusic},
    [FILM_CREDITS] = {sCreditsShots, ARRAY_COUNT(sCreditsShots), FALSE, CB2_ReturnToFieldContinueScriptPlayMapMusic},
    [FILM_POUR]   = {sPourShots, ARRAY_COUNT(sPourShots), FALSE, CB2_ReturnToFieldContinueScriptPlayMapMusic},
};
