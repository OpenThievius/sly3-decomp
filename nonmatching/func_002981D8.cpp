// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the initial loop branch and comparison scheduling differ.
#include "common.h"

u32* func_002981D8(u32* ptr, u32* end, u32 value)
{
    while (*ptr != value) {
        if (ptr >= end) {
            break;
        }
        ++ptr;
    }
    if (ptr >= end) {
        ptr = 0;
    }
    return ptr;
}
