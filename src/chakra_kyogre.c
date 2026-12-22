#include "global.h"
#include "bg.h"
#include "chakra_kyogre.h"
#include "decompress.h"
#include "event_data.h"
#include "field_player_avatar.h"
#include "field_screen_effect.h"
#include "gpu_regs.h"
#include "main.h"
#include "malloc.h"
#include "overworld.h"
#include "palette.h"
#include "random.h"
#include "scanline_effect.h"
#include "script.h"
#include "sound.h"
#include "sprite.h"
#include "task.h"
#include "trig.h"
#include "field_weather.h"
#include "constants/rgb.h"
#include "constants/songs.h"
#include "constants/sound.h"

// Kyogre stands up out of the sea. One tall picture whose pixels never change: only its palette moves,
// from the dark, to the open eyes, to the burning lines, to the lightning.
// The picture and its four palettes are painted by art/tools/kyogre.py.

#define PICTURE_COLORS 224
#define TAG_RAIN 0x5A10
#define RAINDROPS 36
#define PAN_START 96
#define PAN_END 38
#define PAN_FRAMES 190

static const u32 sTiles[] = INCGFX_U32("graphics/chakra/kyogre/tiles.png", ".8bpp.smol");
static const u32 sTilemap[] = INCGFX_U32("graphics/chakra/kyogre/map.bin", ".smolTM");
static const u16 sPalDark[] = INCGFX_U16("graphics/chakra/kyogre/dark.pal", ".gbapal");
static const u16 sPalEyes[] = INCGFX_U16("graphics/chakra/kyogre/eyes.pal", ".gbapal");
static const u16 sPalLines[] = INCGFX_U16("graphics/chakra/kyogre/lines.pal", ".gbapal");
static const u16 sPalFlash[] = INCGFX_U16("graphics/chakra/kyogre/flash.pal", ".gbapal");
static const u32 sRainTiles[] = INCGFX_U32("graphics/chakra/kyogre/rain.png", ".4bpp.smol");
static const u16 sRainPal[] = INCGFX_U16("graphics/chakra/kyogre/rain.png", ".gbapal");

static const struct CompressedSpriteSheet sRainSheet = {sRainTiles, 8 * 32 / 2, TAG_RAIN};
static const struct SpritePalette sRainPalette = {sRainPal, TAG_RAIN};

static void SpriteCB_Rain(struct Sprite *sprite);

static const struct OamData sRainOam =
{
    .objMode = ST_OAM_OBJ_BLEND,
    .shape = SPRITE_SHAPE(8x32),
    .size = SPRITE_SIZE(8x32),
};

static const struct SpriteTemplate sRainTemplate =
{
    .tileTag = TAG_RAIN,
    .paletteTag = TAG_RAIN,
    .oam = &sRainOam,
    .callback = SpriteCB_Rain,
};

static const struct BgTemplate sBgTemplate[] =
{
    {.bg = 0, .charBaseIndex = 0, .mapBaseIndex = 27, .screenSize = 0, .paletteMode = 1, .priority = 3, .baseTile = 0},
};

// A light between two palettes, or a pause when both are the same.
struct Light
{
    const u16 *from;
    const u16 *to;
    u16 frames;
    u16 sound;
    bool8 cry;
    bool8 shake;
};

static const struct Light sLights[] =
{
    {sPalDark, sPalDark, 34, SE_THUNDER2, FALSE, FALSE},
    {sPalDark, sPalEyes, 26, 0, FALSE, FALSE},
    {sPalEyes, sPalEyes, 70, 0, FALSE, FALSE},
    {sPalEyes, sPalLines, 44, SE_ORB, FALSE, FALSE},
    {sPalLines, sPalLines, 44, 0, FALSE, FALSE},
    {sPalFlash, sPalFlash, 5, SE_THUNDER, FALSE, FALSE},
    {sPalLines, sPalLines, 6, 0, FALSE, FALSE},
    {sPalFlash, sPalFlash, 26, 0, TRUE, TRUE},
    {sPalFlash, sPalLines, 40, 0, FALSE, TRUE},
    {sPalLines, sPalLines, 22, 0, FALSE, TRUE},
    {sPalFlash, sPalFlash, 34, SE_THUNDER2, FALSE, TRUE},
};

enum
{
    STATE_FADE_IN,
    STATE_PAN,
    STATE_LIGHTS,
    STATE_WHITE,
    STATE_LEAVE,
};

#define tState  data[0]
#define tTimer  data[1]
#define tStep   data[2]

static void VBlankCB_Kyogre(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
}

static void CB2_Kyogre(void)
{
    RunTasks();
    AnimateSprites();
    BuildOamBuffer();
    UpdatePaletteFade();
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

static void MixPalettes(const u16 *from, const u16 *to, u32 step, u32 steps)
{
    for (u32 i = 1; i < PICTURE_COLORS; i++)
    {
        s32 a = from[i], b = to[i];
        s32 r = GET_R(a) + (GET_R(b) - GET_R(a)) * (s32)step / (s32)steps;
        s32 g = GET_G(a) + (GET_G(b) - GET_G(a)) * (s32)step / (s32)steps;
        s32 l = GET_B(a) + (GET_B(b) - GET_B(a)) * (s32)step / (s32)steps;

        gPlttBufferUnfaded[i] = gPlttBufferFaded[i] = RGB(r, g, l);
    }
}

static void Task_Kyogre(u8 taskId)
{
    s16 *data = gTasks[taskId].data;
    const struct Light *light = &sLights[tStep];

    switch (tState)
    {
    case STATE_FADE_IN:
        if (!gPaletteFade.active && ++tTimer > 30)
        {
            tTimer = 0;
            tState = STATE_PAN;
        }
        break;
    case STATE_PAN: // the camera climbs, slowly at both ends
        tTimer++;
        SetGpuReg(REG_OFFSET_BG0VOFS, PAN_START - (PAN_START - PAN_END) * (256 - Cos(128 * tTimer / PAN_FRAMES, 256)) / 512);
        if (tTimer == PAN_FRAMES)
        {
            tTimer = 0;
            tState = STATE_LIGHTS;
        }
        break;
    case STATE_LIGHTS:
        if (tTimer == 0)
        {
            if (light->sound != 0)
                PlaySE(light->sound);
            if (light->cry)
                PlayCry_ByMode(SPECIES_KYOGRE, 0, CRY_MODE_ROAR_1);
        }
        tTimer++;
        MixPalettes(light->from, light->to, tTimer, light->frames);
        SetGpuReg(REG_OFFSET_BG0HOFS, light->shake ? ((tTimer & 4) ? 2 : -2) & 0x1FF : 0);
        SetGpuReg(REG_OFFSET_BG0VOFS, light->shake ? PAN_END + ((tTimer & 2) ? 1 : -1) : PAN_END);
        if (tTimer == light->frames)
        {
            tTimer = 0;
            if (++tStep == ARRAY_COUNT(sLights))
            {
                tState = STATE_WHITE;
                BeginNormalPaletteFade(PALETTES_ALL, 1, 0, 16, RGB_WHITE);
            }
        }
        break;
    case STATE_WHITE:
        if (!gPaletteFade.active && ++tTimer > 40)
        {
            PlayRainStoppingSoundEffect();
            tState = STATE_LEAVE;
        }
        break;
    case STATE_LEAVE: // on to the shelter; the script has already set where the story stands
        DestroyTask(taskId);
        ResetSpriteData();
        FreeAllSpritePalettes();
        SetGpuReg(REG_OFFSET_BLDCNT, 0);
        SetGpuReg(REG_OFFSET_BLDALPHA, 0);
        SetWarpDestination(MAP_GROUP(MAP_BALUGAON_SHELTER), MAP_NUM(MAP_BALUGAON_SHELTER), WARP_ID_NONE, 9, 11);
        ResetInitialPlayerAvatarState();
        gFieldCallback = FieldCB_WarpExitFadeFromWhite;
        WarpIntoMap();
        SetMainCallback2(CB2_LoadMap);
        break;
    }
}

static void CB2_InitKyogre(void)
{
    SetVBlankCallback(NULL);
    SetGpuReg(REG_OFFSET_DISPCNT, 0);
    ScanlineEffect_Stop();
    ResetTasks();
    ResetSpriteData();
    FreeAllSpritePalettes();
    ResetPaletteFade();
    DmaClearLarge16(3, (void *)VRAM, VRAM_SIZE, 0x1000);
    ResetBgsAndClearDma3BusyFlags(0);
    InitBgsFromTemplates(0, sBgTemplate, ARRAY_COUNT(sBgTemplate));
    DecompressDataWithHeaderVram(sTiles, (void *)BG_CHAR_ADDR(0));
    DecompressDataWithHeaderVram(sTilemap, (void *)BG_SCREEN_ADDR(27));
    LoadPalette(sPalDark, 0, PICTURE_COLORS * 2);
    LoadCompressedSpriteSheet(&sRainSheet);
    LoadSpritePalette(&sRainPalette);
    for (u32 i = 0; i < RAINDROPS; i++)
    {
        u32 id = CreateSprite(&sRainTemplate, Random() % (DISPLAY_WIDTH + 40), Random() % DISPLAY_HEIGHT, 0);

        if (id != MAX_SPRITES)
            gSprites[id].data[0] = Random() & 3;
    }
    SetGpuReg(REG_OFFSET_WIN0H, 0);
    SetGpuReg(REG_OFFSET_WIN1H, 0);
    SetGpuReg(REG_OFFSET_MOSAIC, 0);
    SetGpuReg(REG_OFFSET_BG0HOFS, 0);
    SetGpuReg(REG_OFFSET_BG0VOFS, PAN_START);
    SetGpuReg(REG_OFFSET_BLDCNT, BLDCNT_TGT2_BG0);
    SetGpuReg(REG_OFFSET_BLDALPHA, BLDALPHA_BLEND(6, 14));
    BeginNormalPaletteFade(PALETTES_ALL, 1, 16, 0, RGB_BLACK);
    CreateTask(Task_Kyogre, 0);
    SetVBlankCallback(VBlankCB_Kyogre);
    SetMainCallback2(CB2_Kyogre);
    SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_MODE_0 | DISPCNT_OBJ_1D_MAP | DISPCNT_OBJ_ON);
    ShowBg(0);
}

// special; the screen must already be black
void ShowKyogreRising(void)
{
    LockPlayerFieldControls();
    CleanupOverworldWindowsAndTilemaps();
    SetMainCallback2(CB2_InitKyogre);
}
