// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Stack layout and dispatch scheduling differ.
#include "common.h"

extern s32 func_00239CC0(s32);
extern s32 func_00239AB8(void*, s32);
extern void func_00137B00(void*);
extern void func_0023A428(u8*, s32);
void func_00239CE8(u8* self, s32 value)
{
    if (func_00239CC0((s32)self))
        return;
    if (value != -1)
        value = func_00239AB8(*(void**)(self + 0x24), value);
    if (value == *(s32*)(self + 0x3C))
        return;
    u8* table = *(u8**)(self + 0xC);
    typedef void (*Call)(void*);
    (*(Call*)(table + 0xC))(self + *(s16*)(table + 8));
    *(s32*)(self + 0x3C) = value;
    void* active = *(void**)(self + 0x30);
    if (active) {
        if (*(u32*)(self + 0x40) & 2)
            func_00137B00(active);
        else
            func_0023A428(self, 0);
    }
    table = *(u8**)(self + 0xC);
    (*(Call*)(table + 0x14))(self + *(s16*)(table + 0x10));
}
