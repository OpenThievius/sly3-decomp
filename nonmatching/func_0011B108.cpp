// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: the compiler emits an extra nop before the loop branch.
#include "common.h"

s32 func_0011B108(s32* self)
{
    s32 node = self[0];
    s32 count = 0;
    while (node)
    {
        node = *(s32*)(node + self[2]);
        count++;
    }
    return count;
}
