#include "global.h"
#include "bg.h"
#include "chakra_portrait.h"
#include "event_data.h"
#include "menu.h"
#include "script_menu.h"
#include "sprite.h"
#include "trainer_pokemon_sprites.h"
#include "trainer.h"
#include "window.h"

// Somebody important, drawn large in a frame while they speak. In scripts: portrait TRAINER_PIC_X ... hideportrait

#define PORTRAIT_LEFT 20
#define PORTRAIT_TOP 2

static EWRAM_DATA u8 sPortraitWindow = 0;
static EWRAM_DATA u8 sPortraitSprite = 0;
static EWRAM_DATA bool8 sPortraitOn = FALSE;

void ShowPortrait(void)
{
    u16 sprite;

    if (sPortraitOn)
        return;
    sprite = CreateTrainerPicSprite(gSpecialVar_0x8004, TRUE, PORTRAIT_LEFT * 8 + 40, PORTRAIT_TOP * 8 + 40, 0, GetTrainerPicTag(gSpecialVar_0x8004, TRUE));
    if (sprite == 0xFFFF)
        return; // no room: the words are enough
    gSprites[sprite].callback = SpriteCallbackDummy;
    gSprites[sprite].oam.priority = 0;
    sPortraitSprite = sprite;
    sPortraitWindow = CreateWindowFromRect(PORTRAIT_LEFT, PORTRAIT_TOP, 8, 8);
    SetStandardWindowBorderStyle(sPortraitWindow, TRUE);
    ScheduleBgCopyTilemapToVram(0);
    sPortraitOn = TRUE;
}

void HidePortrait(void)
{
    if (!sPortraitOn)
        return;
    FreeAndDestroyTrainerPicSprite(sPortraitSprite);
    ClearToTransparentAndRemoveWindow(sPortraitWindow);
    ScheduleBgCopyTilemapToVram(0);
    sPortraitOn = FALSE;
}
