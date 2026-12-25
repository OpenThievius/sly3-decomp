// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked candidate: the loop lacks the retail nop after the call.
// With the 00280000 source flags, 9 of 19 words differ by position.
#include "common.h"

extern void func_0011E1F0(void*, void*);

void func_00281178(u8* self, u8* node)
{
    if (node)
    {
        do
        {
            u8* current = node;
            node = *(u8**)(node + 0xC);
            func_0011E1F0(self + 0x48F4, current);
        } while (node);
    }
}
