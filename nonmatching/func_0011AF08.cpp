// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_0011AF08(s32* list)
{
    s32 node = list[0];
    s32 count = 0;
    while (node) {
        ++count;
        node = *(s32*)(node + list[2]);
    }
    return count;
}
