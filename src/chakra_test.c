// Only for the test robot (playtest/), and only in builds that have the debug menu: a team as it would be some levels later.
#include "global.h"
#include "config/debug.h"
#include "event_data.h"
#include "pokemon.h"

#if DEBUG_OVERWORLD_MENU == TRUE
// everybody in the team goes to level VAR_0x8004, grown and with the moves of that level, and well again
void __attribute__((used)) ChakraTest_Level(void)
{
    for (u32 i = 0; i < gPartiesCount[B_TRAINER_PLAYER]; i++)
    {
        struct Pokemon *mon = &gParties[B_TRAINER_PLAYER][i];
        enum Species species = GetMonData(mon, MON_DATA_SPECIES);
        u32 exp = gExperienceTables[gSpeciesInfo[species].growthRate][gSpecialVar_0x8004];

        SetMonData(mon, MON_DATA_EXP, &exp);
        CalculateMonStats(mon);
        for (u32 n = 0; n < 2; n++)
        {
            enum Species next = GetEvolutionTargetSpecies(mon, EVO_MODE_NORMAL, ITEM_NONE, NULL, NULL, CHECK_EVO);
            if (next == SPECIES_NONE)
                break;
            SetMonData(mon, MON_DATA_SPECIES, &next);
        }
        GiveMonInitialMoveset(mon);
        CalculateMonStats(mon);
        HealPokemon(mon);
    }
}
#endif
