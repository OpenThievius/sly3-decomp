// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Searches an array and shifts the remaining entries. The loop retains the pointer in a different register and loads the item through the pointer instead of the indexed address.
#include "common.h"
extern void func_001D2898(void*, void*, s32);
void func_00166228(u8* self, s32 value)
{
    s32 count = *(s32*)(self + 0xE8);
    if (count <= 0) return;
    s32 remaining = count - 1;
    s32* dst = (s32*)(self + 0xEC);
    s32* src = dst + 1;
    s32 i = 0;
    do {
        if (*(s32*)(self + 0xEC + i * 4) == value) {
            func_001D2898(dst, src, remaining * 4);
            --*(s32*)(self + 0xE8);
            return;
        }
        ++i;
        --remaining;
        ++dst;
        ++src;
    } while (i < count);
}
