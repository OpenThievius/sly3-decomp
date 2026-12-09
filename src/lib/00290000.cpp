// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern u32* D_0034A5F4;
extern s32 func_00292FD0(u32*, s32, s32, s32);

s32 func_00293200(s32 p0, s32 p1, s32 p2)
{
    return func_00292FD0(D_0034A5F4, p0, p1, p2);
}

s32 func_00292F20(void)
{
    u32* state = (u32*)((u8*)D_0034A5F4 + 0x58);
    u32 value = *state * 1103515245 + 12345;
    *state = value;
    return value & 0x7FFFFFFF;
}
