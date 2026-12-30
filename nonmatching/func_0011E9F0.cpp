// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: with fast math, both regions differ only in the destination
// register of max.s and the corresponding divisor register. The source
// window still uses its existing flags.
#include "common.h"
s32 func_0011E9F0(f32 a, f32 b, f32 tolerance)
{
    f32 difference = a - b;
    difference = difference < 0.0f ? -difference : difference;
    a = a < 0.0f ? -a : a;
    f32 scale = a > 1.0f ? a : 1.0f;
    return difference / scale < tolerance;
}
