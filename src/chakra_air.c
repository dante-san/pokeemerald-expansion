#include "global.h"
#include "overworld.h"
#include "palette.h"
#include "random.h"
#include "sprite.h"
#include "task.h"
#include "trig.h"
#include "constants/maps.h"
#include "constants/rtc.h"

// What lives in the air of the green places: butterflies while there is light, fireflies after dark.
// They belong to the ground, not to the screen, and one that drifts out of sight comes in again on the other side.

#define TAG_AIR (0x5A31 | BLEND_IMMUNE_FLAG)
#define SWARM 9
#define SPAN 272

static const u32 sAirTiles[] = INCGFX_U32("graphics/chakra/air.png", ".4bpp");
static const u16 sAirPal[] = INCGFX_U16("graphics/chakra/air.png", ".gbapal");
static const struct SpriteSheet sAirSheet = {sAirTiles, 5 * TILE_SIZE_4BPP, TAG_AIR};
static const struct SpritePalette sAirPalette = {sAirPal, TAG_AIR};

static const u16 sGreen[] =
{
    MAP_BALUGAON_MEND, MAP_BALUGAON_GROWN, MAP_KHORDHA_ROAD, MAP_KHORDHA, MAP_CHANDAKA_ROAD, MAP_KATHAJODI_ROAD, MAP_DELTA_ROAD,
    MAP_BHUBANESWAR_NEW, MAP_NEEM_SAHI, MAP_NUA_DIPAJALA, MAP_SIMLIPAL_ROAD, MAP_SIMLIPAL, MAP_ROURKELA_ROAD,
};

static const struct OamData sAirOam = {.shape = SPRITE_SHAPE(8x8), .size = SPRITE_SIZE(8x8), .priority = 1};
static const union AnimCmd sSpark[] = {ANIMCMD_FRAME(0, 14), ANIMCMD_FRAME(1, 34), ANIMCMD_FRAME(0, 14), ANIMCMD_JUMP(0)};
static const union AnimCmd sWings[] = {ANIMCMD_FRAME(2, 8), ANIMCMD_FRAME(3, 6), ANIMCMD_JUMP(0)};
static const union AnimCmd sGlow[] = {ANIMCMD_FRAME(4, 60), ANIMCMD_JUMP(0)};
static const union AnimCmd *const sAirAnims[] = {sSpark, sWings, sGlow};

#define sClock data[0]
#define sDark  data[1]
#define sWay   data[2]
#define sLamp  data[3]

static void SpriteCB_Air(struct Sprite *sprite)
{
    s32 x, y;
    u32 t = ++sprite->sClock;

    if (t % 6 == 0) // the slow part of the way, forward or back
        sprite->x += sprite->sWay;
    sprite->x2 = Sin(t & 0xFF, sprite->sDark ? 10 : 16);
    sprite->y2 = Sin((t * 2 + 40) & 0xFF, sprite->sDark ? 5 : 9) + Sin((t / 2) & 0xFF, 12);
    if (sprite->sLamp) // paper with a candle in it: up, and a little to the east, where the Bay is
    {
        sprite->y2 = 0;
        if (t % (4 + sprite->sLamp) == 0)
            sprite->y--;
    }
    x = sprite->x + gSpriteCoordOffsetX;
    y = sprite->y + gSpriteCoordOffsetY;
    if (x < -16)
        sprite->x += SPAN;
    else if (x > SPAN - 16)
        sprite->x -= SPAN;
    if (y < -16)
        sprite->y += 192;
    else if (y > 176)
        sprite->y -= 192;
    if (sprite->sDark && !sprite->sLamp)
        sprite->invisible = (t % 192) > 100;
}

static const struct SpriteTemplate sAirTemplate =
{
    .tileTag = TAG_AIR,
    .paletteTag = TAG_AIR,
    .oam = &sAirOam,
    .anims = sAirAnims,
    .callback = SpriteCB_Air,
};

static void Task_Air(u8 taskId)
{
    u32 i, id, room = 0, dark, lamps;

    if (++gTasks[taskId].data[0] < 8) // everybody who lives here comes first
        return;
    dark = gTimeOfDay == TIME_NIGHT || gTimeOfDay == TIME_EVENING;
    lamps = dark && gSaveBlock1Ptr->location.mapGroup == MAP_GROUP(MAP_BHUBANESWAR_NEW) && gSaveBlock1Ptr->location.mapNum == MAP_NUM(MAP_BHUBANESWAR_NEW);
    for (i = 0; i < 16; i++)
        room += GetSpritePaletteTagByPaletteNum(i) == TAG_NONE;
    if (room >= 3 && LoadSpritePalette(&sAirPalette) != 0xFF)
    {
        if (GetSpriteTileStartByTag(TAG_AIR) == 0xFFFF)
            LoadSpriteSheet(&sAirSheet);
        for (i = 0; i < (lamps ? 14 : dark ? SWARM : 4); i++)
        {
            id = CreateSprite(&sAirTemplate, Random() % SPAN - gSpriteCoordOffsetX, Random() % 176 - gSpriteCoordOffsetY, 0);
            if (id == MAX_SPRITES)
                break;
            gSprites[id].coordOffsetEnabled = TRUE;
            gSprites[id].sClock = Random() & 0x3FF;
            gSprites[id].sDark = dark;
            gSprites[id].sWay = Random() & 1 ? 1 : -1;
            StartSpriteAnim(&gSprites[id], lamps ? 2 : dark ? 0 : 1);
            if (lamps)
            {
                gSprites[id].sLamp = 1 + i % 4;
                gSprites[id].sWay = 1;
            }
        }
    }
    DestroyTask(taskId);
}

void ChakraAir_Start(void)
{
    u32 i;

    for (i = 0; i < ARRAY_COUNT(sGreen); i++)
    {
        if (sGreen[i] == ((gSaveBlock1Ptr->location.mapGroup << 8) | gSaveBlock1Ptr->location.mapNum))
        {
            CreateTask(Task_Air, 90);
            return;
        }
    }
}
