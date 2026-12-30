// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: the early return improves register allocation, but division
// scheduling and the final branch layout still differ.
#include "common.h"

extern s32 func_0011E9F0(f32, f32, f32);

void func_001C5630(f32 x, f32 y, f32 z, f32 w, f32* value, f32* offset)
{
    if (func_0011E9F0(x, z, 0.0001f))
    {
        *offset = 0.0f;
        *value = y;
        return;
    }
    f32 slope = (w - y) / (z - x);
    *offset = slope;
    *value = y - slope * x;
}
