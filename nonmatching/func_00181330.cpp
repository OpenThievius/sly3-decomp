// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 func_00271700(s32);
extern void func_001813B0(void*);
void* func_00181330(u8* self, s32 value, s32 other)
{
    *(s32*)(self + 4) = value;
    *(s32*)self = 1;
    s32 count = func_00271700(value);
    *(s32*)(self + 0x14) = other;
    *(s32*)(self + 0x170) = 0xFF808080;
    *(s32*)(self + 0xC) = *(s32*)(self + 4) + count * 2 + 2;
    *(s32*)(self + 0x16C) = 0xFF808080;
    *(s32*)(self + 0x164) = 0xFF808080;
    *(s32*)(self + 0x168) = 0xFF808080;
    func_001813B0(self);
    return self;
}
