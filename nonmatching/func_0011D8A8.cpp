// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the four input floats use different saved registers and
// two stores are scheduled in a different order.
#include "common.h"
extern void* func_00292034(void*, s32, u32);
void func_0011D8A8(f32* output, f32 a, f32 b, f32 c, f32 d, f32 nearValue, f32 farValue)
{
    func_00292034(output, 0, 0x40);
    output[0] = a;
    output[5] = b;
    output[8] = c;
    output[9] = d;
    output[11] = 1.0f;
    f32 ratio = (nearValue + farValue) / (nearValue - farValue);
    output[10] = ratio;
    output[14] = nearValue * (1.0f - ratio);
}
