#include "global.h"
#include "chakra_level.h"
#include "constants/chakra.h"

// The climb from the first seal to the champion.
// The people on a road bring a team to three or four levels under the next leader; tall grass brings it the rest of the way.
// Far behind (a new catch), a Pokemon learns quickly. Level with the leader, it hardly learns at all, so nobody can outgrow the next fight by accident.

// The first leader brings a 10, but a starter that stands there alone needs room to grow past her, so learning slows down later there.
static const u8 sNext[][2] =
{
    {ACT1_SEAL, 13}, {ACT1_SEAL2, 17}, {ACT1_SEAL3, 21}, {ACT1_SEAL4, 25}, {ACT1_SEAL5, 29}, {ACT1_SEAL6, 33}, {ACT1_SEAL7, 37}, {ACT1_SEAL8, 41},
    {ACT1_DONE, 44}, {ACT1_SEAL9, 49}, // the League's test at home; then Odisha's own League, on the train
    {ACT1_SEAL10, 53}, {ACT1_SEAL11, 57}, {ACT1_SEAL12, 60}, {ACT1_SEAL13, 64}, {ACT1_SEAL14, 67}, {ACT1_SEAL15, 71}, {ACT1_SEAL16, 74},
    {ACT1_SEAL19, 77}, {ACT1_SEAL20, 80}, {ACT1_SEAL23, 84}, {ACT1_CHAMPION, 90}, // Delhi, Ladakh, and the door at Ersama
};

u32 ChakraLevel_Next(u32 state)
{
    for (u32 i = 0; i < ARRAY_COUNT(sNext); i++)
    {
        if (state < sNext[i][0])
            return sNext[i][1];
    }
    return MAX_LEVEL;
}

s32 ChakraLevelExp(s32 exp, u32 level, u32 state, bool32 trainer)
{
    s32 next, under, near, percent;

    if (state == ACT1_HOME || state >= ACT1_CHAMPION) // nothing has begun; or it is all done, and there is nobody left to outgrow
        return exp;

    next = ChakraLevel_Next(state);
    under = next - (s32)level;
    near = next <= 17 ? 2 : 3;

    if (trainer)
    {
        percent = under <= -2 ? 10
                : under <= 0 ? 20
                : under <= near ? 35
                : under <= near + 3 ? 100
                : under <= near + 6 ? 150
                : 250;
    }
    else
    {
        percent = under <= -2 ? 10
                : under <= -1 ? 30
                : under <= 0 ? 60
                : next <= 41 ? 100 : next <= 74 ? 150 : 200;
        if (under > near + 3)
            percent = percent * 3 / 2;
    }

    exp = exp * percent / 100;
    return exp > 0 ? exp : 1;
}
