#include "global.h"
#include "berry_fix_program.h"
#include "bg.h"
#include "chakra_picture.h"
#include "clear_save_data_menu.h"
#include "config/quickstart.h"
#include "decompress.h"
#include "event_data.h"
#include "gpu_regs.h"
#include "graphics.h"
#include "international_string_util.h"
#include "intro.h"
#include "m4a.h"
#include "gba/m4a_internal.h"
#include "main.h"
#include "main_menu.h"
#include "malloc.h"
#include "menu.h"
#include "overworld.h"
#include "palette.h"
#include "quickstart.h"
#include "random.h"
#include "reset_rtc_screen.h"
#include "scanline_effect.h"
#include "script.h"
#include "sound.h"
#include "sprite.h"
#include "string_util.h"
#include "task.h"
#include "text.h"
#include "text_window.h"
#include "title_screen.h"
#include "trig.h"
#include "window.h"
#include "constants/chakra.h"
#include "constants/rgb.h"
#include "constants/songs.h"
#include "constants/sound.h"

// Full-screen painted pictures: the first minute of the game, the view that opens the story, and the title.
// A film is a row of shots. A shot is one picture, a slow camera, colours that turn in their palette, and a caption.
// The pictures come from art/tools/ghats.py, nightpics.py and titlepic.py. Palette slots 192-223 are the turning ones.

#define CYCLE_BASE 192
#define CAPTION_TILE 128 // counted from character block 3, just past the largest picture
#define CAPTION_WINDOW_TILE (CAPTION_TILE + 16)
#define CAPTION_BLANK_TILE 255
#define TAG_RAIN 0x5A20
#define TAG_START 0x5A21
#define TAG_PARADE 0x5A30 // to 0x5A33
#define RAINDROPS 32
#define CLEAR_SAVE_BUTTON_COMBO (B_BUTTON | SELECT_BUTTON | DPAD_UP)
#define RESET_RTC_BUTTON_COMBO (B_BUTTON | SELECT_BUTTON | DPAD_LEFT)
#define BERRY_UPDATE_BUTTON_COMBO (B_BUTTON | SELECT_BUTTON)

struct Cycle
{
    u8 start;
    u8 count;
    u8 speed; // frames for each step; 0 ends the list
};

struct Picture
{
    const u32 *tiles;
    const u32 *map;
    const u16 *palette;
    struct Cycle cycles[4];
};

// A slice of the picture that slides sideways by itself. The picture has to be 256 wide and meet itself at the edges.
struct Band
{
    u8 top;                        // from this line down to the next band
    s16 speed;                     // sixteenths of a pixel for each frame
};

// A row of the same small picture, walking past one behind the other.
struct Parade
{
    const u32 *tiles;              // frames one above the other
    const u16 *palette;
    u8 size;                       // 32 or 64
    u8 frames;
    u8 step;                       // game frames for each frame of the walk
    u8 count;                      // 0 ends the list
    s16 y;
    s16 gap;
    s16 speed;                     // sixteenths of a pixel for each frame; below 0 goes left
    u8 sway;                       // how far they are out of line
};

struct Shot
{
    const struct Picture *picture; // NULL is black
    const u8 *caption;             // waits for the player
    const u8 *credit;              // two lines on the picture: what, and who. Goes on by itself, or with A
    const u16 *paletteTo;          // the picture's colours move to these
    u16 frames;
    s16 panFrom, panTo;            // for tall pictures
    u16 zoom;                      // 0, or how close the camera ends, in 256ths; the picture is then one screen, without caption
    s16 zoomX, zoomY;              // the point it closes in on, from the middle of the screen
    u16 fadeOut;                   // colour
    u16 music;
    u16 sound;
    u16 lightning;                 // frame of the flash, or 0
    bool8 rain;
    bool8 cry;
    const struct Band *bands;      // these two leave no room for a panning camera
    const struct Parade *parade;
};

struct Film
{
    const struct Shot *shots;
    u8 count;
    bool8 skip;                    // any button ends it
    MainCallback end;
};

static const u32 sGhatsTiles[] = INCGFX_U32("graphics/chakra/ghats/tiles.png", ".8bpp.smol");
static const u32 sGhatsMap[] = INCGFX_U32("graphics/chakra/ghats/map.bin", ".smolTM");
static const u16 sGhatsPal[] = INCGFX_U16("graphics/chakra/ghats/look.pal", ".gbapal");
static const u32 sAboveTiles[] = INCGFX_U32("graphics/chakra/above/tiles.png", ".8bpp.smol");
static const u32 sAboveMap[] = INCGFX_U32("graphics/chakra/above/map.bin", ".smolTM");
static const u16 sAbovePal[] = INCGFX_U16("graphics/chakra/above/look.pal", ".gbapal");
static const u32 sNightTiles[] = INCGFX_U32("graphics/chakra/night/tiles.png", ".8bpp.smol");
static const u32 sNightMap[] = INCGFX_U32("graphics/chakra/night/map.bin", ".smolTM");
static const u16 sNightPal[] = INCGFX_U16("graphics/chakra/night/look.pal", ".gbapal");
static const u32 sTitleTiles[] = INCGFX_U32("graphics/chakra/title/tiles.png", ".8bpp.smol");
static const u32 sTitleMap[] = INCGFX_U32("graphics/chakra/title/map.bin", ".smolTM");
static const u16 sTitlePal[] = INCGFX_U16("graphics/chakra/title/look.pal", ".gbapal");
static const u32 sKyogreTiles[] = INCGFX_U32("graphics/chakra/kyogre/tiles.png", ".8bpp.smol");
static const u32 sKyogreMap[] = INCGFX_U32("graphics/chakra/kyogre/map.bin", ".smolTM");
static const u16 sKyogreDark[] = INCGFX_U16("graphics/chakra/kyogre/dark.pal", ".gbapal");
static const u16 sKyogreEyes[] = INCGFX_U16("graphics/chakra/kyogre/eyes.pal", ".gbapal");
static const u32 sRainTiles[] = INCGFX_U32("graphics/chakra/kyogre/rain.png", ".4bpp.smol");
static const u16 sRainPal[] = INCGFX_U16("graphics/chakra/kyogre/rain.png", ".gbapal");

static const u32 sStarsTiles[] = INCGFX_U32("graphics/chakra/stars/tiles.png", ".8bpp.smol");
static const u32 sStarsMap[] = INCGFX_U32("graphics/chakra/stars/map.bin", ".smolTM");
static const u16 sStarsPal[] = INCGFX_U16("graphics/chakra/stars/look.pal", ".gbapal");

static const u32 sShipTiles[] = INCGFX_U32("graphics/chakra/ship/tiles.png", ".8bpp.smol");
static const u32 sShipMap[] = INCGFX_U32("graphics/chakra/ship/map.bin", ".smolTM");
static const u16 sShipPal[] = INCGFX_U16("graphics/chakra/ship/look.pal", ".gbapal");

static const struct Picture sShip = {sShipTiles, sShipMap, sShipPal, {{0, 4, 20}, {4, 8, 9}, {12, 12, 26}}};
static const u32 sHeldTiles[] = INCGFX_U32("graphics/chakra/held/tiles.png", ".8bpp.smol");
static const u32 sHeldMap[] = INCGFX_U32("graphics/chakra/held/map.bin", ".smolTM");
static const u16 sHeldPal[] = INCGFX_U16("graphics/chakra/held/look.pal", ".gbapal");

static const struct Picture sHeld = {sHeldTiles, sHeldMap, sHeldPal, {{0, 4, 20}, {4, 8, 7}, {12, 8, 26}}};
static const struct Picture sStars = {sStarsTiles, sStarsMap, sStarsPal, {{0, 4, 16}, {4, 4, 22}, {8, 4, 13}}};
static const struct Picture sGhats = {sGhatsTiles, sGhatsMap, sGhatsPal, {{0, 12, 8}}};
static const struct Picture sAbove = {sAboveTiles, sAboveMap, sAbovePal, {{0, 12, 6}}};
static const struct Picture sNight = {sNightTiles, sNightMap, sNightPal, {{0, 12, 5}, {12, 4, 7}}};
static const struct Picture sTitle = {sTitleTiles, sTitleMap, sTitlePal, {{0, 12, 14}, {12, 12, 8}, {24, 4, 12}}};
static const struct Picture sKyogre = {sKyogreTiles, sKyogreMap, sKyogreDark};

static void CB2_InitShot(void);
static void CB2_Film(void);
static void Task_Film(u8 taskId);
static void SpriteCB_Rain(struct Sprite *sprite);
static void SpriteCB_Start(struct Sprite *sprite);

static const struct Shot sIntroShots[] =
{
    {.picture = &sGhats, .frames = 330, .panFrom = 128, .panTo = 0, .fadeOut = RGB_WHITE, .music = MUS_ROUTE122},
    {.picture = &sAbove, .frames = 330, .zoom = 640, .zoomX = 38, .zoomY = 8, .fadeOut = RGB_BLACK, .music = MUS_ABNORMAL_WEATHER},
    {.picture = &sNight, .frames = 330, .zoom = 416, .zoomX = -4, .zoomY = 10, .fadeOut = RGB_BLACK, .sound = SE_THUNDER2, .lightning = 150, .rain = TRUE},
    {.picture = &sKyogre, .paletteTo = sKyogreEyes, .frames = 150, .panFrom = 38, .panTo = 38, .fadeOut = RGB_WHITE, .rain = TRUE, .cry = TRUE},
};

static const struct Film sIntroFilm = {sIntroShots, ARRAY_COUNT(sIntroShots), TRUE, CB2_InitChakraTitle};

static const struct Shot sOpeningShots[] =
{
    {.picture = &sGhats, .caption = COMPOUND_STRING("Where the Eastern Ghats run out of\nhills, the lake begins.$"), .frames = 90, .panFrom = 0, .panTo = 0},
    {.picture = &sGhats, .caption = COMPOUND_STRING("Chilika, who feeds them all.$"), .frames = 300, .panFrom = 0, .panTo = 128, .fadeOut = RGB_BLACK},
};

static const struct Film sOpeningFilm = {sOpeningShots, ARRAY_COUNT(sOpeningShots), FALSE, CB2_ReturnToFieldContinueScriptPlayMapMusic};

// One minute without the lights, over Rourkela.
static const struct Shot sStarsShots[] =
{
    {.picture = &sStars, .frames = 150, .panFrom = 128, .panTo = 128, .music = MUS_RG_SLOW_PALLET},
    {.picture = &sStars, .frames = 420, .panFrom = 128, .panTo = 0},
    {.picture = &sStars, .caption = COMPOUND_STRING("They'd been there the whole time.$"), .frames = 120, .panFrom = 0, .panTo = 0, .fadeOut = RGB_BLACK},
};

static const struct Film sStarsFilm = {sStarsShots, ARRAY_COUNT(sStarsShots), FALSE, CB2_ReturnToFieldContinueScriptPlayMapMusic};

// The Ship With No Lamps, from the top of Paradip's crane.
static const struct Shot sShipShots[] =
{
    {.picture = &sShip, .frames = 200, .panFrom = 128, .panTo = 128, .music = MUS_ABNORMAL_WEATHER},
    {.picture = &sShip, .frames = 480, .panFrom = 128, .panTo = 0},
    {.picture = &sShip, .caption = COMPOUND_STRING("It goes along the edge of the sea with\nnot one lamp lit.$"), .frames = 60, .panFrom = 0, .panTo = 0, .fadeOut = RGB_BLACK},
};

static const struct Film sShipFilm = {sShipShots, ARRAY_COUNT(sShipShots), FALSE, CB2_ReturnToFieldContinueScriptPlayMapMusic};

// What the hall under Cuttack remembers: the night two rivers stood up, and what stood in front of them.
static const struct Shot sHeldShots[] =
{
    {.picture = &sHeld, .frames = 200, .panFrom = 128, .panTo = 128, .music = MUS_ABNORMAL_WEATHER},
    {.picture = &sHeld, .frames = 520, .panFrom = 128, .panTo = 0},
    {.picture = &sHeld, .caption = COMPOUND_STRING("Not one lamp went out.$"), .frames = 60, .panFrom = 0, .panTo = 0, .fadeOut = RGB_WHITE},
};

static const struct Film sHeldFilm = {sHeldShots, ARRAY_COUNT(sHeldShots), FALSE, CB2_ReturnToFieldContinueScriptPlayMapMusic};

static const struct Shot sCardShots[] =
{
    {.picture = &sTitle, .frames = 420, .fadeOut = RGB_BLACK, .music = MUS_TITLE},
    {.caption = COMPOUND_STRING("Three weeks later.$"), .fadeOut = RGB_BLACK},
};

static const struct Film sCardFilm = {sCardShots, ARRAY_COUNT(sCardShots), FALSE, CB2_ReturnToFieldContinueScriptPlayMapMusic};

static const struct Shot sTitleShot = {.picture = &sTitle, .music = MUS_TITLE, .fadeOut = RGB_WHITE};

#include "data/chakra_films.h"

static EWRAM_DATA const struct Film *sFilm = NULL;
static EWRAM_DATA const struct Shot *sShot = NULL;
static EWRAM_DATA u8 sShotId = 0;
static EWRAM_DATA u16 sClock = 0;
static EWRAM_DATA u32 sBandClock = 0; // goes on when the shot changes and the view does not

static const struct BgTemplate sBgTemplates[] =
{
    {.bg = 0, .charBaseIndex = 3, .mapBaseIndex = 31, .screenSize = 0, .paletteMode = 0, .priority = 0, .baseTile = 0},
    {.bg = 1, .charBaseIndex = 0, .mapBaseIndex = 28, .screenSize = 2, .paletteMode = 1, .priority = 3, .baseTile = 0},
};

static const struct WindowTemplate sCaptionWindow[] =
{
    {.bg = 0, .tilemapLeft = 2, .tilemapTop = 15, .width = 27, .height = 4, .paletteNum = 15, .baseBlock = CAPTION_WINDOW_TILE},
    DUMMY_WIN_TEMPLATE,
};

#define CREDIT_TOP 14
#define CREDIT_HEIGHT 4

static const struct WindowTemplate sCreditWindow[] =
{
    {.bg = 0, .tilemapLeft = 1, .tilemapTop = CREDIT_TOP, .width = 28, .height = CREDIT_HEIGHT, .paletteNum = 15, .baseBlock = CAPTION_TILE},
    DUMMY_WIN_TEMPLATE,
};

static const u16 sCreditColors[16] = {RGB_BLACK, RGB(31, 31, 31), RGB(4, 3, 8), RGB(31, 25, 13)};
static const u8 sCreditWhat[] = {0, 3, 2};
static const u8 sCreditWho[] = {0, 1, 2};

static const struct CompressedSpriteSheet sRainSheet = {sRainTiles, 8 * 32 / 2, TAG_RAIN};
static const struct SpritePalette sRainPalette = {sRainPal, TAG_RAIN};
static const struct CompressedSpriteSheet sStartSheet = {gTitleScreenPressStartGfx, 0x520, TAG_START};
static const struct SpritePalette sStartPalette = {gTitleScreenPressStartPal, TAG_START};

static const struct OamData sRainOam =
{
    .objMode = ST_OAM_OBJ_BLEND,
    .shape = SPRITE_SHAPE(8x32),
    .size = SPRITE_SIZE(8x32),
    .priority = 2,
};

static const struct SpriteTemplate sRainTemplate =
{
    .tileTag = TAG_RAIN,
    .paletteTag = TAG_RAIN,
    .oam = &sRainOam,
    .callback = SpriteCB_Rain,
};

static const struct OamData sStartOam =
{
    .shape = SPRITE_SHAPE(32x8),
    .size = SPRITE_SIZE(32x8),
};

static const struct SpriteTemplate sStartTemplate =
{
    .tileTag = TAG_START,
    .paletteTag = TAG_START,
    .oam = &sStartOam,
    .callback = SpriteCB_Start,
};

static void VBlankCB_Picture(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
    ScanlineEffect_InitHBlankDmaTransfer();
}

static void SpriteCB_Rain(struct Sprite *sprite)
{
    sprite->x -= 3;
    sprite->y += 12 + sprite->data[0];
    if (sprite->y > DISPLAY_HEIGHT + 20)
    {
        sprite->y = -20 - (Random() & 31);
        sprite->x = Random() % (DISPLAY_WIDTH + 40);
        sprite->data[0] = Random() & 3;
    }
}

#define sWhere data[0] // sixteenths of a pixel
#define sSpan  data[1]
#define sSpeed data[2]
#define sStep  data[3]
#define sPhase data[4]
#define sTiles data[5]
#define sFirst data[6]
#define sSteps data[7]

static void SpriteCB_Parade(struct Sprite *sprite)
{
    s32 where = sprite->sWhere + sprite->sSpeed;
    s32 span = sprite->sSpan * 16;

    if (where >= span)
        where -= span;
    else if (where < 0)
        where += span;
    sprite->sWhere = where;
    sprite->x = where / 16 - 40;
    if (sprite->sSteps > 1)
        sprite->oam.tileNum = sprite->sFirst + ((sClock / sprite->sStep + sprite->sPhase) % sprite->sSteps) * sprite->sTiles;
}

static const struct OamData sParadeOam[] =
{
    {.shape = SPRITE_SHAPE(32x32), .size = SPRITE_SIZE(32x32), .priority = 2},
    {.shape = SPRITE_SHAPE(64x64), .size = SPRITE_SIZE(64x64), .priority = 2},
};

static void StartParade(const struct Parade *parade)
{
    for (u32 n = 0; parade[n].count != 0; n++)
    {
        const struct Parade *row = &parade[n];
        bool32 isLarge = row->size == 64;
        u32 tiles = isLarge ? 64 : 16;
        struct CompressedSpriteSheet sheet = {row->tiles, tiles * TILE_SIZE_4BPP * row->frames, TAG_PARADE + n};
        struct SpritePalette palette = {row->palette, TAG_PARADE + n};
        struct SpriteTemplate template =
        {
            .tileTag = TAG_PARADE + n,
            .paletteTag = TAG_PARADE + n,
            .oam = &sParadeOam[isLarge],
            .callback = SpriteCB_Parade,
        };
        s32 span = max(row->count * row->gap, DISPLAY_WIDTH + 80);

        LoadCompressedSpriteSheet(&sheet);
        LoadSpritePalette(&palette);
        for (u32 i = 0; i < row->count; i++)
        {
            s32 sway = row->sway != 0 ? (i * 7 + i * i * 3) % row->sway : 0;
            u32 id = CreateSprite(&template, 0, row->y + sway, n * 8 + 7 - sway * 7 / max(1, row->sway));

            if (id == MAX_SPRITES)
                continue;
            gSprites[id].sWhere = (i * row->gap + sway * 2) % span * 16;
            gSprites[id].sSpan = span;
            gSprites[id].sSpeed = row->speed;
            gSprites[id].sStep = row->step;
            gSprites[id].sPhase = i;
            gSprites[id].sTiles = tiles;
            gSprites[id].sFirst = gSprites[id].oam.tileNum;
            gSprites[id].sSteps = row->frames;
            gSprites[id].oam.matrixNum = 0;
            SpriteCB_Parade(&gSprites[id]);
        }
    }
}

// Every line of the screen gets its own place in the picture, so that near things pass faster than far ones.
static void SlideBands(const struct Band *bands)
{
    u16 *line = gScanlineEffectRegBuffers[gScanlineEffect.srcBuffer];
    u32 n = 0;

    for (u32 y = 0; y < DISPLAY_HEIGHT; y++)
    {
        if (bands[n + 1].top != 0 && bands[n + 1].top <= y)
            n++;
        line[y] = (u32)(sBandClock * bands[n].speed / 16) & 0xFF;
    }
}

static void SpriteCB_Start(struct Sprite *sprite)
{
    sprite->invisible = (++sprite->data[0] & 32) != 0;
}

// Every turning group moves its colours one place along. The pixels never change.
static void TurnColors(const struct Picture *picture)
{
    if (picture == NULL)
        return;
    for (u32 i = 0; i < ARRAY_COUNT(picture->cycles); i++)
    {
        const struct Cycle *cycle = &picture->cycles[i];
        u16 *color = &gPlttBufferUnfaded[CYCLE_BASE + cycle->start];
        u16 last;

        if (cycle->speed == 0 || sClock % cycle->speed != 0)
            continue;
        last = color[cycle->count - 1];
        for (u32 j = cycle->count - 1; j > 0; j--)
            color[j] = color[j - 1];
        color[0] = last;
        if (!gPaletteFade.active)
            CpuCopy16(color, &gPlttBufferFaded[CYCLE_BASE + cycle->start], cycle->count * 2);
    }
}

static void CB2_Film(void)
{
    sClock++;
    RunTasks();
    TurnColors(sShot->picture);
    if (sShot->bands != NULL)
    {
        sBandClock++;
        SlideBands(sShot->bands);
    }
    AnimateSprites();
    BuildOamBuffer();
    UpdatePaletteFade();
}

// The tiles are laid out as a plain 240x160 bitmap, which the GBA can scale.
static void DrawPictureAsBitmap(const struct Picture *picture)
{
    u8 *tiles = Alloc(0x10000);
    u16 *map = Alloc(0x1000);
    u16 *dest = (u16 *)VRAM;

    if (tiles != NULL && map != NULL)
    {
        DecompressDataWithHeaderWram(picture->tiles, tiles);
        DecompressDataWithHeaderWram(picture->map, map);
        for (u32 y = 0; y < DISPLAY_HEIGHT; y++)
        {
            for (u32 x = 0; x < DISPLAY_TILE_WIDTH; x++)
            {
                u32 entry = map[y / 8 * 32 + x];
                const u8 *row = &tiles[(entry & 0x3FF) * 64 + ((entry & 0x800) ? 7 - y % 8 : y % 8) * 8];

                for (u32 i = 0; i < 8; i += 2)
                {
                    if (entry & 0x400)
                        *dest++ = row[7 - i] | row[6 - i] << 8;
                    else
                        *dest++ = row[i] | row[i + 1] << 8;
                }
            }
        }
    }
    Free(map);
    Free(tiles);
}

// step: 0-256
static void SetZoom(const struct Shot *shot, u32 step)
{
    u32 zoom = 256 + (shot->zoom - 256) * step / 256;
    s32 size = 65536 / zoom; // a screen pixel, in 256ths of a picture pixel
    s32 way = (256 - size) * 256 / (256 - 65536 / shot->zoom);
    s32 x = (DISPLAY_WIDTH / 2) * 256 + shot->zoomX * way - (DISPLAY_WIDTH / 2) * size;
    s32 y = (DISPLAY_HEIGHT / 2) * 256 + shot->zoomY * way - (DISPLAY_HEIGHT / 2) * size;

    SetGpuReg(REG_OFFSET_BG2PA, size);
    SetGpuReg(REG_OFFSET_BG2PB, 0);
    SetGpuReg(REG_OFFSET_BG2PC, 0);
    SetGpuReg(REG_OFFSET_BG2PD, size);
    SetGpuReg(REG_OFFSET_BG2X_L, x);
    SetGpuReg(REG_OFFSET_BG2X_H, x >> 16);
    SetGpuReg(REG_OFFSET_BG2Y_L, y);
    SetGpuReg(REG_OFFSET_BG2Y_H, y >> 16);
}

static void MixPicturePalettes(const u16 *from, const u16 *to, u32 step, u32 steps)
{
    for (u32 i = 1; i < CYCLE_BASE + 32; i++)
    {
        s32 a = from[i], b = to[i];
        s32 r = GET_R(a) + (GET_R(b) - GET_R(a)) * (s32)step / (s32)steps;
        s32 g = GET_G(a) + (GET_G(b) - GET_G(a)) * (s32)step / (s32)steps;
        s32 l = GET_B(a) + (GET_B(b) - GET_B(a)) * (s32)step / (s32)steps;

        gPlttBufferUnfaded[i] = gPlttBufferFaded[i] = RGB(r, g, l);
    }
}

static void DrawShot(const struct Shot *shot)
{
    SetVBlankCallback(NULL);
    SetGpuReg(REG_OFFSET_DISPCNT, 0);
    ScanlineEffect_Stop();
    ResetTasks();
    ResetSpriteData();
    FreeAllSpritePalettes();
    ResetPaletteFade();
    FreeAllWindowBuffers();
    DmaClearLarge16(3, (void *)VRAM, VRAM_SIZE, 0x1000);
    SetGpuReg(REG_OFFSET_WIN0H, 0);
    SetGpuReg(REG_OFFSET_WIN1H, 0);
    SetGpuReg(REG_OFFSET_MOSAIC, 0);
    SetGpuReg(REG_OFFSET_BLDCNT, 0);
    SetGpuReg(REG_OFFSET_BLDY, 0);
    ResetBgsAndClearDma3BusyFlags(0);
    InitBgsFromTemplates(0, sBgTemplates, ARRAY_COUNT(sBgTemplates));
    CpuFill16(RGB_BLACK, gPlttBufferUnfaded, PLTT_SIZE);
    CpuFill16(RGB_BLACK, gPlttBufferFaded, PLTT_SIZE);
    if (shot->picture != NULL)
    {
        LoadPalette(shot->picture->palette, 0, (CYCLE_BASE + 32) * 2);
        if (shot->zoom != 0)
        {
            DrawPictureAsBitmap(shot->picture);
            gReservedSpriteTileCount = 512; // the bitmap covers the first half of the sprite tiles
            SetZoom(shot, 0);
        }
        else
        {
            DecompressDataWithHeaderVram(shot->picture->tiles, (void *)BG_CHAR_ADDR(0));
            DecompressDataWithHeaderVram(shot->picture->map, (void *)BG_SCREEN_ADDR(28));
        }
    }
    if (shot->rain)
    {
        LoadCompressedSpriteSheet(&sRainSheet);
        LoadSpritePalette(&sRainPalette);
        for (u32 i = 0; i < RAINDROPS; i++)
        {
            u32 id = CreateSprite(&sRainTemplate, Random() % (DISPLAY_WIDTH + 40), Random() % DISPLAY_HEIGHT, 0);

            if (id != MAX_SPRITES)
                gSprites[id].data[0] = Random() & 3;
        }
        SetGpuReg(REG_OFFSET_BLDCNT, BLDCNT_TGT2_BG1 | BLDCNT_TGT2_BG2);
        SetGpuReg(REG_OFFSET_BLDALPHA, BLDALPHA_BLEND(6, 14));
    }
}

static void OpenShot(const struct Shot *shot)
{
    if (shot->parade != NULL)
        StartParade(shot->parade);
    if (shot->bands != NULL)
    {
        struct ScanlineEffectParams params = {.dmaDest = &REG_BG1HOFS, .dmaControl = SCANLINE_EFFECT_DMACNT_16BIT, .initState = 1};

        ScanlineEffect_Clear();
        SlideBands(shot->bands);
        CpuCopy16(gScanlineEffectRegBuffers[0], gScanlineEffectRegBuffers[1], DISPLAY_HEIGHT * 2);
        ScanlineEffect_SetParams(params);
    }
    SetGpuReg(REG_OFFSET_BG0HOFS, 0);
    SetGpuReg(REG_OFFSET_BG0VOFS, 0);
    SetGpuReg(REG_OFFSET_BG1HOFS, 0);
    SetGpuReg(REG_OFFSET_BG1VOFS, shot->panFrom);
    SetVBlankCallback(VBlankCB_Picture);
    if (shot->zoom != 0)
    {
        SetGpuReg(REG_OFFSET_BG2CNT, BGCNT_PRIORITY(3));
        SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_MODE_4 | DISPCNT_OBJ_1D_MAP | DISPCNT_BG2_ON | DISPCNT_OBJ_ON);
    }
    else
    {
        SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_MODE_0 | DISPCNT_OBJ_1D_MAP | DISPCNT_OBJ_ON);
        if (shot->picture != NULL)
            ShowBg(1);
    }
}

enum
{
    STATE_FADE_IN,
    STATE_MOVE,
    STATE_CAPTION,
    STATE_READ,
    STATE_FADE_OUT,
    STATE_NEXT,
};

#define tState  data[0]
#define tTimer  data[1]

// The same picture goes on: only the camera moves.
static bool32 IsSameView(u32 id)
{
    const struct Picture *a = sFilm->shots[id].picture;
    const struct Picture *b = id + 1 < sFilm->count ? sFilm->shots[id + 1].picture : NULL;

    return a != NULL && b != NULL && sFilm->shots[id].fadeOut == 0 && a->tiles == b->tiles
        && sFilm->shots[id + 1].parade == sFilm->shots[id].parade;
}

static void ShowCaption(const u8 *text)
{
    InitWindows(sCaptionWindow);
    FillBgTilemapBufferRect(0, CAPTION_BLANK_TILE, 0, 0, 32, 32, 0); // tile 0 of this layer belongs to the picture
    DeactivateAllTextPrinters();
    LoadMessageBoxGfx(0, CAPTION_TILE, BG_PLTT_ID(15));
    DrawDialogFrameWithCustomTile(0, FALSE, CAPTION_TILE);
    StringExpandPlaceholders(gStringVar4, text);
    AddTextPrinterForMessage(TRUE);
    CopyWindowToVram(0, COPYWIN_FULL);
    ShowBg(0);
}

static void HideCaption(void)
{
    HideBg(0);
    FreeAllWindowBuffers();
    UnsetBgTilemapBuffer(0); // freed with the windows: the next caption asks for a new one
}

// The strip behind the words is the picture itself, only darker.
static void ShowCredit(const u8 *text)
{
    u8 line[64];
    u32 n = 0;

    InitWindows(sCreditWindow);
    FillBgTilemapBufferRect(0, CAPTION_BLANK_TILE, 0, 0, 32, 32, 0);
    DeactivateAllTextPrinters();
    LoadPalette(sCreditColors, BG_PLTT_ID(15), PLTT_SIZE_4BPP);
    FillWindowPixelBuffer(0, PIXEL_FILL(0));
    PutWindowTilemap(0);
    for (u32 row = 0; row < 2; row++)
    {
        u32 length = 0;

        while (text[n] != EOS && text[n] != CHAR_NEWLINE && length < sizeof(line) - 1)
            line[length++] = text[n++];
        line[length] = EOS;
        if (text[n] == CHAR_NEWLINE)
            n++;
        AddTextPrinterParameterized3(0, FONT_NORMAL, GetStringCenterAlignXOffset(FONT_NORMAL, line, 28 * 8), row * 16, row == 0 ? sCreditWhat : sCreditWho, TEXT_SKIP_DRAW, line);
    }
    CopyWindowToVram(0, COPYWIN_FULL);
    CopyBgTilemapBufferToVram(0);
    SetGpuReg(REG_OFFSET_WIN0H, WIN_RANGE(0, DISPLAY_WIDTH));
    SetGpuReg(REG_OFFSET_WIN0V, WIN_RANGE(CREDIT_TOP * 8 - 4, (CREDIT_TOP + CREDIT_HEIGHT) * 8 + 4));
    SetGpuReg(REG_OFFSET_WININ, WININ_WIN0_ALL);
    SetGpuReg(REG_OFFSET_WINOUT, WINOUT_WIN01_BG_ALL | WINOUT_WIN01_OBJ);
    SetGpuReg(REG_OFFSET_BLDCNT, BLDCNT_TGT1_BG1 | BLDCNT_TGT1_OBJ | BLDCNT_EFFECT_DARKEN);
    SetGpuReg(REG_OFFSET_BLDY, 9);
    SetGpuRegBits(REG_OFFSET_DISPCNT, DISPCNT_WIN0_ON);
    ShowBg(0);
}

static void Task_Film(u8 taskId)
{
    s16 *data = gTasks[taskId].data;
    const struct Shot *shot = sShot;

    if (sFilm->skip && JOY_NEW(A_BUTTON | B_BUTTON | START_BUTTON) && tState < STATE_FADE_OUT)
    {
        sShotId = sFilm->count - 1;
        FadeOutBGM(4);
        BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_WHITE);
        tState = STATE_NEXT;
        return;
    }

    switch (tState)
    {
    case STATE_FADE_IN:
        if (!gPaletteFade.active)
        {
            if (shot->sound != 0)
                PlaySE(shot->sound);
            if (shot->cry)
                PlayCry_ByMode(SPECIES_KYOGRE, 0, CRY_MODE_ROAR_1);
            tTimer = 0;
            tState = STATE_MOVE;
        }
        break;
    case STATE_MOVE:
        if (shot->credit != NULL && JOY_NEW(A_BUTTON | B_BUTTON | START_BUTTON))
            tTimer = shot->frames;
        if (tTimer < shot->frames)
        {
            u32 step;

            tTimer++;
            step = (256 - Cos(128 * tTimer / shot->frames, 256)) / 2; // slow at both ends
            if (shot->zoom != 0)
                SetZoom(shot, step);
            else
                SetGpuReg(REG_OFFSET_BG1VOFS, shot->panFrom + (shot->panTo - shot->panFrom) * (s32)step / 256);
            if (shot->paletteTo != NULL && tTimer <= 32)
                MixPicturePalettes(shot->picture->palette, shot->paletteTo, tTimer, 32);
            if (shot->lightning != 0 && tTimer >= shot->lightning && tTimer <= shot->lightning + 16)
            {
                if (tTimer == shot->lightning)
                    PlaySE(SE_THUNDER);
                BlendPalettes(PALETTES_BG, 14 - (tTimer - shot->lightning) * 14 / 16, RGB(24, 26, 31));
            }
        }
        else if (shot->caption != NULL)
        {
            ShowCaption(shot->caption);
            tState = STATE_READ;
        }
        else
        {
            tState = STATE_FADE_OUT;
        }
        break;
    case STATE_READ:
        RunTextPrinters();
        if (!IsTextPrinterActiveOnWindow(0) && JOY_NEW(A_BUTTON | B_BUTTON))
        {
            PlaySE(SE_SELECT);
            HideCaption();
            tState = STATE_FADE_OUT;
        }
        break;
    case STATE_FADE_OUT:
        if (IsSameView(sShotId))
        {
            sShot = &sFilm->shots[++sShotId];
            if (sShot->sound != 0)
                PlaySE(sShot->sound);
            tTimer = 0;
            tState = STATE_MOVE;
            break;
        }
        BeginNormalPaletteFade(PALETTES_ALL, 1, 0, 16, shot->fadeOut);
        if (sShotId + 1 == sFilm->count || sFilm->shots[sShotId + 1].music != 0)
            FadeOutBGM(3);
        tState = STATE_NEXT;
        break;
    case STATE_NEXT:
        if (gPaletteFade.active)
            break;
        DestroyTask(taskId);
        ScanlineEffect_Stop();
        ResetSpriteData();
        FreeAllSpritePalettes();
        FreeAllWindowBuffers();
        SetGpuReg(REG_OFFSET_BLDCNT, 0);
        SetGpuReg(REG_OFFSET_BLDALPHA, 0);
        SetGpuReg(REG_OFFSET_BLDY, 0);
        ClearGpuRegBits(REG_OFFSET_DISPCNT, DISPCNT_WIN0_ON);
        if (++sShotId < sFilm->count)
            SetMainCallback2(CB2_InitShot);
        else
            SetMainCallback2(sFilm->end);
        break;
    }
}

static void CB2_InitShot(void)
{
    u32 before = sShotId > 0 ? sFilm->shots[sShotId - 1].fadeOut : RGB_BLACK;

    sShot = &sFilm->shots[sShotId];
    sClock = 0;
    DrawShot(sShot);
    BeginNormalPaletteFade(PALETTES_ALL, 1, 16, 0, before);
    CreateTask(Task_Film, 0);
    OpenShot(sShot);
    if (sShot->credit != NULL)
        ShowCredit(sShot->credit);
    if (sShot->music != 0)
        PlayBGM(sShot->music);
    SetMainCallback2(CB2_Film);
}

static void StartFilm(const struct Film *film)
{
    sFilm = film;
    sShotId = 0;
    SetMainCallback2(CB2_InitShot);
}

void CB2_InitChakraIntro(void)
{
    StartFilm(&sIntroFilm);
}

// Specials. The screen must already be black; the script goes on when the film is over.
void ChakraPicture_Stars(void)
{
    LockPlayerFieldControls();
    CleanupOverworldWindowsAndTilemaps();
    StartFilm(&sStarsFilm);
}

void ChakraPicture_Ship(void)
{
    LockPlayerFieldControls();
    CleanupOverworldWindowsAndTilemaps();
    StartFilm(&sShipFilm);
}

// Which one is in VAR_0x8004.
void ChakraPicture_Show(void)
{
    LockPlayerFieldControls();
    CleanupOverworldWindowsAndTilemaps();
    sBandClock = 0;
    StartFilm(&sFieldFilms[gSpecialVar_0x8004]);
}

void ChakraPicture_Held(void)
{
    LockPlayerFieldControls();
    CleanupOverworldWindowsAndTilemaps();
    StartFilm(&sHeldFilm);
}

void ShowChakraOpening(void)
{
    LockPlayerFieldControls();
    CleanupOverworldWindowsAndTilemaps();
    StartFilm(&sOpeningFilm);
}

void ShowChakraTitleCard(void)
{
    LockPlayerFieldControls();
    CleanupOverworldWindowsAndTilemaps();
    StartFilm(&sCardFilm);
}

// The title screen of the game.
static void CB2_LeaveTitle(void)
{
    AnimateSprites();
    BuildOamBuffer();
    if (!UpdatePaletteFade())
        SetMainCallback2(gMain.savedCallback);
}

static void LeaveTitle(MainCallback next, u32 color)
{
    FadeOutBGM(4);
    BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, color);
    gMain.savedCallback = next;
    SetMainCallback2(CB2_LeaveTitle);
}

static void CB2_StopMusicForBerryFix(void)
{
    m4aMPlayAllStop();
    SetMainCallback2(CB2_InitBerryFixProgram);
}

static void Task_Title(u8 taskId)
{
    if (gPaletteFade.active)
        return;
    if (QUICKSTART && JOY_NEW(SELECT_BUTTON))
        Quickstart();

    if (JOY_NEW(A_BUTTON | START_BUTTON))
        LeaveTitle(CB2_InitMainMenu, RGB_WHITE);
    else if (JOY_HELD(CLEAR_SAVE_BUTTON_COMBO) == CLEAR_SAVE_BUTTON_COMBO)
        SetMainCallback2(CB2_InitClearSaveDataScreen);
    else if (JOY_HELD(RESET_RTC_BUTTON_COMBO) == RESET_RTC_BUTTON_COMBO && CanResetRTC() == TRUE)
        LeaveTitle(CB2_InitResetRtcScreen, RGB_BLACK);
    else if (JOY_HELD(BERRY_UPDATE_BUTTON_COMBO) == BERRY_UPDATE_BUTTON_COMBO)
        LeaveTitle(CB2_StopMusicForBerryFix, RGB_BLACK);
    else if ((gMPlayInfo_BGM.status & 0xFFFF) == 0)
        LeaveTitle(CB2_InitCopyrightScreenAfterTitleScreen, RGB_WHITE);
}

void CB2_InitChakraTitle(void)
{
    sShot = &sTitleShot;
    sClock = 0;
    DrawShot(sShot);
    LoadCompressedSpriteSheet(&sStartSheet);
    LoadSpritePalette(&sStartPalette);
    for (u32 i = 0; i < 5; i++)
    {
        u32 id = CreateSprite(&sStartTemplate, 56 + i * 32, 154, 0);

        if (id != MAX_SPRITES)
            gSprites[id].oam.tileNum += 1 + i * 4;
    }
    BeginNormalPaletteFade(PALETTES_ALL, 1, 16, 0, RGB_WHITE);
    CreateTask(Task_Title, 0);
    OpenShot(sShot);
    m4aSongNumStart(MUS_TITLE);
    SetMainCallback2(CB2_Film);
}
