// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked list query. Both regions differ in 8 of 13 words.
// The loop lacks the retail load delay nop and branch targets shift.
#include "common.h"
s32 func_00226B78(u8* node)
{
    while (node != 0)
    {
        s32 value = *(s32*)(node + 0x90);
        if (value != 0) return value;
        node = *(u8**)(node + 0x18);
    }
    return 0;
}
