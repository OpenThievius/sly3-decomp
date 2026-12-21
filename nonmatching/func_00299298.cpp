// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: register allocation and the final store differ.
#include "common.h"

extern u8 D_004CEC80[];
extern u8 D_004CF080[];

s32 func_00299298(void)
{
    u32* base = (u32*)D_004CEC80;
    *(u32*)D_004CF080 = (u32)base;
    u32* node = base + 252;
    u32* next = node + 4;
    s32 i = 63;
    do {
        *node = (u32)next;
        --i;
        node -= 4;
        next -= 4;
    } while (i >= 0);
    *(u32*)(D_004CEC80 + 1008) = 0;
    return 0;
}
