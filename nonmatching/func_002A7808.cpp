// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: prologue and branch layout differ.
#include "common.h"

f32 func_002A7808(f32 value, f32 tail)
{
    union FloatBits { f32 value; s32 bits; } x;
    x.value = value;
    s32 magnitude = x.bits;
    magnitude &= 0x7FFFFFFF;
    if (magnitude < 0x32000000 && (s32)value == 0)
        return 1.0f;

    f32 z = value * value;
    f32 r = z * (z * (z * (z * (z * (z * -1.1359648e-11f
        + 2.0875723e-9f) + -2.7557314e-7f) + 2.4801588e-5f)
        + -0.0013888889f) + 0.041666668f);
    if (magnitude < 0x3E99999A)
        return 1.0f - (0.5f * z - (z * r - value * tail));

    union FloatBits q;
    if (magnitude > 0x3F480000)
        q.bits = 0x3E900000;
    else
        q.bits = magnitude - 0x01000000;
    return (1.0f - q.value) - ((0.5f * z - q.value) - (z * r - value * tail));
}
