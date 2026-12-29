// SPDX-License-Identifier: AGPL-3.0-or-later
// Both regions: the flag mask and one sentinel store swap order.
#include "common.h"
void func_0023AE08(void*);
void func_00240E58(void*,s32,s32);
void func_001F65F0(u8* self)
{
    func_0023AE08(self);
    func_00240E58(self,0x0200017E,2);
    s32 flags = *(s32*)(self+0x3C);
    *(s32*)(self+0x130) = -1;
    *(s32*)(self+0x164) = 1;
    *(s32*)(self+0x19C) = -1;
    *(s32*)(self+0x170) = 1;
    if ((flags ^ 1) & 1)
        *(s32*)flags |= 2;
    else
        *(s32*)(self+0x3C) = flags | 2;
}
