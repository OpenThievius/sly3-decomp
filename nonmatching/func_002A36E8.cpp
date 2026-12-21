// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: prologue scheduling and sign argument setup differ.
#include "common.h"

extern s32 func_002A72F0(f32, f32*);
extern f32 func_002A83B8(s32, f32, f32);

f32 func_002A36E8(f32 value)
{
    union FloatBits { f32 value; u32 bits; } x;
    x.value = value;
    s32 magnitude = x.bits;
    magnitude &= 0x7FFFFFFF;
    f32 tail;
    s32 sign;
    if (magnitude <= 0x3F490FDA) {
        sign = 1;
        tail = 0.0f;
    } else {
        if (magnitude > 0x7F7FFFFF)
            return value - value;
        f32 reduced[2];
        s32 quadrant = func_002A72F0(value, reduced);
        sign = 1 - ((quadrant & 1) << 1);
        value = reduced[0];
        tail = reduced[1];
    }
    return func_002A83B8(sign, value, tail);
}
