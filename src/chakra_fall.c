// Behind the falls at Simlipal: somebody asleep who may be woken without losing anything by it, and a pool.
#include "global.h"
#include "battle.h"
#include "battle_setup.h"
#include "chakra_fall.h"
#include "event_data.h"
#include "evolution_scene.h"
#include "main.h"
#include "malloc.h"
#include "overworld.h"
#include "party_menu.h"
#include "pokemon.h"
#include "script.h"
#include "script_pokemon_util.h"
#include "string_util.h"
#include "constants/battle.h"

EWRAM_DATA static bool8 sSoft = FALSE;

// Losing this one costs nothing: no money, no walk back from the last centre.
bool32 ChakraFall_IsSoftBattle(void)
{
    return sSoft;
}

static void CB2_EndSoftBattle(void)
{
    sSoft = FALSE;
    CpuFill16(0, (void *)(BG_PLTT), BG_PLTT_SIZE);
    ResetOamRange(0, 128);
    if (gBattleOutcome == B_OUTCOME_LOST || gBattleOutcome == B_OUTCOME_DREW || gBattleOutcome == B_OUTCOME_FORFEITED)
        HealPlayerParty();
    gSpecialVar_Result = gBattleOutcome;
    SetMainCallback2(CB2_ReturnToFieldContinueScriptPlayMapMusic);
}

// After setwildbattle. VAR_RESULT is how it ended (B_OUTCOME_...). Whoever loses is healed and stands where they stood.
void ChakraFall_Battle(void)
{
    BattleSetup_StartLegendaryBattle();
    gMain.savedCallback = CB2_EndSoftBattle;
    sSoft = TRUE;
}

// The VAR_0x8005th thing the Pokemon in slot VAR_0x8004 could turn into: its name in STR_VAR_2, its number in VAR_RESULT, or 0 when there are no more.
static u32 Shape(struct Pokemon *mon, u32 want)
{
    const struct Evolution *e = GetSpeciesEvolutions(GetMonData(mon, MON_DATA_SPECIES));
    u32 i, j, n = 0;

    if (e == NULL || GetMonData(mon, MON_DATA_IS_EGG))
        return SPECIES_NONE;
    for (i = 0; e[i].method != EVOLUTIONS_END; i++)
    {
        if (e[i].method == EVO_NONE || e[i].targetSpecies == SPECIES_NONE || !IsSpeciesEnabled(e[i].targetSpecies))
            continue;
        for (j = 0; j < i; j++)
        {
            if (e[j].method != EVO_NONE && e[j].targetSpecies == e[i].targetSpecies)
                break;
        }
        if (j == i && n++ == want)
            return e[i].targetSpecies;
    }
    return SPECIES_NONE;
}

void ChakraPool_Look(void)
{
    struct Pokemon *mon = &gParties[B_TRAINER_PLAYER][gSpecialVar_0x8004];

    gSpecialVar_Result = Shape(mon, gSpecialVar_0x8005);
    GetMonNickname(mon, gStringVar1);
    StringCopy(gStringVar2, GetSpeciesName(gSpecialVar_Result));
}

// Followed by waitstate.
void ChakraPool_Evolve(void)
{
    struct Pokemon *mon = &gParties[B_TRAINER_PLAYER][gSpecialVar_0x8004];

    gCB2_AfterEvolution = CB2_ReturnToFieldContinueScript;
    BeginEvolutionScene(mon, Shape(mon, gSpecialVar_0x8005), FALSE, gSpecialVar_0x8004);
}
