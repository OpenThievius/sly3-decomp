// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: initial branch and loop placement differ.
#include "common.h"

s32 func_0029E2C0(u8* p)
{
    s32 count = 0;
    s32 offset = *(s32*)p;
    s32 value = *(s32*)(p + 4);
    while (offset)
    {
        if (value && *(s32*)(p + 8))
            ++count;
        s32* next = (s32*)(p + offset + 4);
        if (!*next)
            break;
        value = next[1];
        p = (u8*)next;
        offset = *next;
    }
    return count;
}
