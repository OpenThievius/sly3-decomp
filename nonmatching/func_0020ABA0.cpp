// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked blend calculation.
#include "common.h"

extern f32 func_002483D8(void*);
extern u8 D_00474FF0[];
extern f32 D_00341FF0[];

f32 func_0020ABA0(u8* self, f32* value)
{
    f32 current = func_002483D8(D_00474FF0);
    f32 other = *value;
    f32 distance;
    f32 scale;
    if (current < other) {
        distance = other - current;
        scale = *(f32*)(self + 0x198);
    } else {
        distance = current - other;
        scale = *(f32*)(self + 0x19C);
    }
    f32 weight = 1.0f - distance / scale;
    return (1.0f - weight) * D_00341FF0[0] + weight * D_00341FF0[1];
}
