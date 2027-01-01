// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern void func_00292034(void*, s32, s32);
extern void func_0028F730(s32, s32, void*, void*, f32);
void func_0028F680(s32 a, s32 b, u8* matrix, void* other, f32 factor)
{
    if (matrix) {
        func_00292034(matrix, 0, 0x40);
        *(f32*)(matrix + 0) = 1.0f;
        *(f32*)(matrix + 0x3C) = 1.0f;
        *(f32*)(matrix + 0x28) = 1.0f;
        *(f32*)(matrix + 0x14) = 1.0f;
    }
    if (other) func_00292034(other, 0, 0x40);
    func_0028F730(a, b, matrix, other, factor);
}
