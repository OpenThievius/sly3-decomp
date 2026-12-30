// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: the loop branch lacks the retail preceding nop.
#include "common.h"

void func_001C2018(u8* self, s32 value)
{
    *(s32*)self = value;
    *(s32*)(self + 4) = -1;
    *(s32*)(self + 0x18) = -1;
    u8* record = self + 0x2C;
    for (s32 count = 13; count >= 0; --count)
    {
        *(s32*)(record + 8) = -1;
        *(s32*)record = -1;
        record += 0x10;
    }
}
