// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the entry moves and stack adjustment are scheduled differently.
#include "common.h"

extern s32 func_002A72F0(f32, f32*);
extern f32 func_002A7808(f32, f32);
extern f32 func_002A82B0(s32, f32, f32);

f32 func_002A3408(f32 value)
{
    union FloatBits { f32 value; s32 bits; } x;
    x.value = value;
    s32 magnitude = x.bits;
    magnitude &= 0x7FFFFFFF;
    if (magnitude <= 0x3F490FD8)
        return func_002A7808(value, 0.0f);
    if (magnitude > 0x7F7FFFFF)
        return value - value;
    f32 reduced[2];
    s32 quadrant = func_002A72F0(value, reduced) & 3;
    switch (quadrant) {
    case 0: return func_002A7808(reduced[0], reduced[1]);
    case 1: return -func_002A82B0(1, reduced[0], reduced[1]);
    case 2: return -func_002A7808(reduced[0], reduced[1]);
    default: return func_002A82B0(1, reduced[0], reduced[1]);
    }
}
