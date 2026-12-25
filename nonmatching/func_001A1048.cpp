// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
void func_001C7DC8(u8*);
void func_00273E48(u8*, s32, s32, s32);
f32 func_0022F998(u8*);

void func_001A1048(u8* self)
{
    func_001C7DC8(self);
    u8* p = *(u8**)(self + 0xD0);
    if (p != 0)
        func_00273E48(p, 0, 0, 0);
    s32 same = *(f32*)(self + 0xF8) == 1250.0f;
    if (same)
        *(f32*)(self + 0xF8) = *(f32*)(self + 0x11C) + 1250.0f;
}
