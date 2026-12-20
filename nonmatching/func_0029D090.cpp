// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the stack layout and saved register widths differ.
#include "common.h"

extern u8 D_004D0BD8[];
extern u8 D_004D0BF0[];
extern s32 D_004D0BE8;
extern void func_00292034(void*, s32, u32);

u8* func_0029D090()
{
    if (!D_004D0BE8) {
        D_004D0BE8 = 1;
        func_00292034(D_004D0BD8, 0, 0x10);
        *(u8**)(D_004D0BD8 + 4) = D_004D0BF0;
    }
    return D_004D0BD8;
}
