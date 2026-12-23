// Two against two, with somebody on your left: Rojalin's stadium and the practice turf in Rourkela.
#include "global.h"
#include "battle.h"
#include "battle_setup.h"
#include "chakra_partner.h"
#include "event_data.h"
#include "pokemon.h"
#include "rtc.h"
#include "constants/battle_partner.h"
#include "constants/chakra.h"
#include "constants/event_objects.h"

struct Day
{
    u16 foe1;
    u16 foe2;
    u8 partner;
};

// Sunday first. world/rourkela.py has the words for the same week.
static const struct Day sWeek[] =
{
    {OBJ_EVENT_GFX_CH_SALOME, OBJ_EVENT_GFX_CH_KEEPER, PARTNER_ROJALIN},
    {OBJ_EVENT_GFX_CH_HOCKEY_F, OBJ_EVENT_GFX_CH_HOCKEY_F, PARTNER_BHOLA},
    {OBJ_EVENT_GFX_CH_HILL_WOMAN, OBJ_EVENT_GFX_CH_HOCKEY_F, PARTNER_ROJALIN},
    {OBJ_EVENT_GFX_CH_PORT_WORKER, OBJ_EVENT_GFX_CH_STEELWORKER, PARTNER_MINI},
    {OBJ_EVENT_GFX_CH_HOCKEY_M, OBJ_EVENT_GFX_CH_HOCKEY_F, PARTNER_BHOLA},
    {OBJ_EVENT_GFX_CH_HOCKEY_F, OBJ_EVENT_GFX_CH_HOCKEY_F, PARTNER_ROJALIN},
    {OBJ_EVENT_GFX_CH_HILL_WOMAN, OBJ_EVENT_GFX_CH_HOCKEY_F, PARTNER_MINI},
};

// The rest of the game ends a battle when your own team is out. With these three beside you it goes on: they can still win it for you.
bool32 ChakraPartner_MayFinishAlone(void)
{
    return (gBattleTypeFlags & BATTLE_TYPE_INGAME_PARTNER) && gPartnerTrainerId >= TRAINER_PARTNER(PARTNER_ROJALIN) && gPartnerTrainerId <= TRAINER_PARTNER(PARTNER_MINI);
}

// Is nobody of yours left standing?
void ChakraPartner_Check(void)
{
    gSpecialVar_Result = TRUE;
    for (u32 i = 0; i < PARTY_SIZE; i++)
    {
        struct Pokemon *mon = &gParties[B_TRAINER_PLAYER][i];

        if (GetMonData(mon, MON_DATA_SPECIES) && !GetMonData(mon, MON_DATA_IS_EGG) && GetMonData(mon, MON_DATA_HP))
            gSpecialVar_Result = FALSE;
    }
}

// Who is on the practice turf today: VAR_RESULT is the day, VAR_0x8004 the partner. Mini comes back for it only after she has left Rourkela.
void ChakraPartner_Week(void)
{
    u32 day, partner;

    RtcCalcLocalTime();
    day = (u16)gLocalTime.days % ARRAY_COUNT(sWeek);
    partner = sWeek[day].partner;
    if (partner == PARTNER_MINI && VarGet(VAR_ACT1_STATE) < ACT1_MINI6)
        partner = PARTNER_ROJALIN;
    VarSet(VAR_OBJ_GFX_ID_0, partner == PARTNER_ROJALIN ? OBJ_EVENT_GFX_CH_ROJALIN : partner == PARTNER_BHOLA ? OBJ_EVENT_GFX_CH_STEELWORKER : OBJ_EVENT_GFX_MINI);
    VarSet(VAR_OBJ_GFX_ID_1, sWeek[day].foe1);
    VarSet(VAR_OBJ_GFX_ID_2, sWeek[day].foe2);
    gSpecialVar_Result = day;
    gSpecialVar_0x8004 = partner;
}
