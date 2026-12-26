// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Stack layout and virtual dispatch scheduling differ.
#include "common.h"

extern s32 func_00239CC0(s32);
extern void func_00138B68(void*, f32);
void func_00239ED8(u8* self, f32 value)
{
    if (func_00239CC0((s32)self))
        return;
    u8* table = *(u8**)(self + 0xC);
    typedef void (*Call)(void*);
    (*(Call*)(table + 0xC))(self + *(s16*)(table + 8));
    void* active = *(void**)(self + 0x30);
    *(f32*)(self + 0x44) = value;
    if (active)
        func_00138B68(active, value);
    table = *(u8**)(self + 0xC);
    (*(Call*)(table + 0x14))(self + *(s16*)(table + 0x10));
}
