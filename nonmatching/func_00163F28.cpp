// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

void func_00163F28(u8* self)
{
    u8* a = *(u8**)self;
    while (a != 0)
    {
        *(u32*)(a + 0x10) = 0;
        a = *(u8**)(a + 0x18);
    }
}
