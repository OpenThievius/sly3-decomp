// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: floating division scheduling differs.
#include "common.h"

f32 func_002376F0(u8* self)
{
    f32 divisor = *(f32*)(self + 0x60);
    f32 numerator;
    if (divisor < 0.0f) {
        divisor = -divisor;
        numerator = (f32)(*(s32*)(self + 0x1C) << 1) - *(f32*)(self + 0x64);
    } else {
        numerator = *(f32*)(self + 0x64);
    }
    f32 base = (f32)(*(s32*)(self + 0x1C) << 1);
    f32 fraction = numerator / divisor;
    f32 total = base / divisor + *(f32*)(self + 0x68);
    return fraction / total;
}
