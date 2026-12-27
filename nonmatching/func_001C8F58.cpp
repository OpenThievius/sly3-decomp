// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Initialization agrees; a floating point delay differs.
#include "common.h"
extern void func_00292034(void*, s32, s32);
extern u8 D_0034A160[];
void* func_001C8F58(void*, u8* output)
{
    if (output) {
        func_00292034(output, 0, 0x40);
        *(f32*)(output + 0x00) = 1.0f;
        *(f32*)(output + 0x3C) = 1.0f;
        *(f32*)(output + 0x28) = 1.0f;
        *(f32*)(output + 0x14) = 1.0f;
    }
    return D_0034A160;
}
