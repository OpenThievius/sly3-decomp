// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Mode branch layout differs from retail.
#include "common.h"

extern void func_0011B028(void*, void*);
void func_001FE8C8(u8* self, u8* node)
{
    s32 mode = *(s32*)(self + 0xD8);
    if (mode == 1)
        *(u8**)(self + 0xE8) = 0;
    else if (mode < 2) {
        if (mode == 0)
            func_0011B028(self + 0xE8, node);
    } else if (mode == 2)
        **(u8***)(self + 0xE8) = 0;
    else if (mode == 3)
        *(u8**)(self + 0xE8) = 0;
    u8* table = *(u8**)(node + 0xC);
    typedef void (*Finish)(void*);
    (*(Finish*)(table + 0x14))(node + *(s16*)(table + 0x10));
}
