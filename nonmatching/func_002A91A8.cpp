// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: float bit transfers and mask registers are scheduled differently.
#include "common.h"

f32 func_002A91A8(f32 magnitude, f32 sign)
{
    union FloatBits {
        f32 value;
        u32 bits;
    };
    FloatBits a, b;
    a.value = magnitude;
    b.value = sign;
    a.bits = (a.bits & 0x7FFFFFFF) | (b.bits & 0x80000000);
    return a.value;
}
