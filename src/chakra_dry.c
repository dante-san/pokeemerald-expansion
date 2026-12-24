// The months without rain. Every green outdoors goes the colour of straw, a little, everywhere at once, and nothing has to be drawn twice.
#include "global.h"
#include "event_data.h"
#include "overworld.h"
#include "palette.h"
#include "chakra_dry.h"
#include "constants/chakra.h"
#include "constants/rgb.h"

static bool32 NoRain(void)
{
    u32 state = VarGet(VAR_ACT1_STATE);
    return state >= ACT1_NORAIN && state < ACT1_RAIN;
}

static u16 Dry(u16 colour)
{
    s32 r = GET_R(colour), g = GET_G(colour), b = GET_B(colour);

    if (g > r && g > b)                                     // leaf and grass
    {
        s32 light = (r * 3 + g * 6 + b) / 10;
        r = (r * 3 + min(31, light + light / 4 + 1) * 5) / 8;
        g = (g * 3 + light * 5) / 8;
        b = (b * 3 + (light / 2) * 5) / 8;
    }
    else if (b > r + 4 && g > r)                            // what water there is
    {
        g -= g / 8;
        b -= b / 6;
        r += 1;
    }
    return RGB2(r, g, b);
}

void ChakraDry(u32 from, u32 count)
{
    if (!NoRain() || !IsMapTypeOutdoors(gMapHeader.mapType))
        return;
    for (u32 i = from; i < from + count; i++)
    {
        gPlttBufferUnfaded[i] = Dry(gPlttBufferUnfaded[i]);
        gPlttBufferFaded[i] = Dry(gPlttBufferFaded[i]);
    }
}
