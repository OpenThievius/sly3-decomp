// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern s32 func_0029EFA8();

s32 func_0029D628(s32 index, u8* table)
{
    s8* states = (s8*)(table + 0x29C);
    s64* nodes = (s64*)(table + 0x18);
    while (states[index] == 2)
        index = nodes[index];
    if (states[index] == 1)
        return *(s32*)table + (s32)nodes[index];
    return func_0029EFA8();
}
