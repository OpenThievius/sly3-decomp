// SPDX-License-Identifier: AGPL-3.0-or-later
// The loop has one extra nop before its branch in both regions.
#include "common.h"

void func_0019B940(void* unused, s32 count, u8* slots)
{
    if (count > 0) {
        s32 remaining = count;
        do {
            *(s32*)slots = -1;
            --remaining;
            slots += 0x10;
        } while (remaining != 0);
    }
}
