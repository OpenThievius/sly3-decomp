// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern u8 D_00475480[];
s32 func_00150630(s32*, s32);
void func_00271730(u8*, s32);
void func_00186E28(u8* self)
{
    u8* p = *(u8**)(D_00475480 + 0x4044);
    if (p != 0)
    {
        s32 id = *(s32*)(p + 0xC8);
        if (id != -1)
            func_00271730(self, func_00150630((s32*)D_00475480, id));
    }
}
