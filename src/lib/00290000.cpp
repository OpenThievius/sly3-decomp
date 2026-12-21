// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern u32* D_0034A5F4;
extern u8 D_0032A691[];
extern u64 func_00292FD0(u32*, s32, s32, s32);

u64 func_00293200(s32 p0, s32 p1, s32 p2)
{
    return func_00292FD0(D_0034A5F4, p0, p1, p2);
}

s32 func_00293238(s32 value)
{
    s32 bit = D_0032A691[value] & 1;
    return bit == 0 ? value : value + 0x20;
}

s32 func_00292F20(void)
{
    u32* state = (u32*)((u8*)D_0034A5F4 + 0x58);
    u32 value = *state * 1103515245 + 12345;
    *state = value;
    return value & 0x7FFFFFFF;
}

s32 func_00292480(s32 self)
{
    s64 result = func_00293200(self, 0, 10);
    return result;
}

s32 func_00292F50(char* left, char* right)
{
    while (*left)
    {
        s32 a = func_00293238(*left);
        s32 b = func_00293238(*right);
        if (a != b)
            break;
        ++left;
        ++right;
    }
    s32 a = func_00293238((u8)*left);
    s32 b = func_00293238((u8)*right);
    return a - b;
}
