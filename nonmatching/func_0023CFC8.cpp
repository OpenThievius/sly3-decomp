// SPDX-License-Identifier: AGPL-3.0-or-later
// Exact in US and PAL with GNU assembler -O0. The source window also
// contains 23C468, which requires different floating-point scheduling.
// Keep this unlinked until one flag set works for the whole window.
#include "common.h"

extern void func_00292034(void*, s32, s32);

s32 func_0023CFC8(char* self, f32* matrix)
{
    if (matrix != 0) {
        func_00292034(matrix, 0, 0x40);
        matrix[0] = matrix[5] = matrix[10] = matrix[15] = 1.0f;
    }
    return *(s32*)(self + 0x50);
}
