// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Floating branch layout and alignment differ.
#include "common.h"

s32 func_001E7C30(f32* a, f32* b)
{
    s32 result;
    if (a[0] > b[0])
        result = 1;
    else if (b[0] > a[0])
        result = -1;
    else if (a[1] > b[1])
        result = 1;
    else if (b[1] > a[1])
        result = -1;
    else
        result = ((s32)a - (s32)b) >> 4;
    return result;
}
