// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Stack layout and dispatch scheduling differ.
#include "common.h"

extern s32 func_00239CC0(s32);
extern s32 func_00239AB8(void*, s32);
extern void func_00239F58(u8*);
extern void func_0023A428(u8*, s32);
void func_00239FE0(u8* self, s32 value)
{
    if (func_00239CC0((s32)self))
        return;
    u8* table = *(u8**)(self + 0xC);
    typedef void (*Call)(void*);
    (*(Call*)(table + 0xC))(self + *(s16*)(table + 8));
    *(s32*)(self + 0x3C) = func_00239AB8(*(void**)(self + 0x24), value);
    func_00239F58(self);
    func_0023A428(self, 1);
    table = *(u8**)(self + 0xC);
    (*(Call*)(table + 0x14))(self + *(s16*)(table + 0x10));
}
