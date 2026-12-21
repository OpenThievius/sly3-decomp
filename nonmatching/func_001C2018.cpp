// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the loop has an extra alignment nop and a repeated constant load.
#include "common.h"

void func_001C2018(s32* self, s32 value)
{
    self[0] = value;
    self[1] = -1;
    s32* entry = self + 11;
    self[6] = -1;
    s32 count = 13;
    do {
        --count;
        entry[2] = -1;
        entry[0] = -1;
        entry += 4;
    } while (count >= 0);
}
