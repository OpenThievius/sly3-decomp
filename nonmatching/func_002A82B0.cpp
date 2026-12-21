// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: prologue allocation and branch offsets differ.
#include "common.h"

f32 func_002A82B0(s32 use_tail, f32 value, f32 tail)
{
    union FloatBits { f32 value; s32 bits; } x;
    x.value = value;
    s32 magnitude = x.bits;
    magnitude &= 0x7FFFFFFF;
    if (magnitude < 0x32000000 && (s32)value == 0)
        return value;
    f32 z = value * value;
    f32 v = z * value;
    f32 r = z * (z * (z * (z * 1.589691e-10f + -2.505076e-8f)
        + 2.7557314e-6f) + -0.0001984127f) + 0.008333334f;
    if (use_tail == 0)
        return value + v * (z * r + -0.16666667f);
    return value - ((z * (0.5f * tail - v * r) - tail) - v * -0.16666667f);
}
