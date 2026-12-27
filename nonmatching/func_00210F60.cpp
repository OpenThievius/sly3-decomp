// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: The state dispatch branches and call layout differ.
#include "common.h"

extern void func_00210ED8(void*, s32);
void func_00210F60(u8* self)
{
    s32 state = *(s32*)(self + 0x1C);
    if (state == 2)
        func_00210ED8(self, 1);
    else if (state == 3)
        func_00210ED8(self, 0);
}
