// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
void func_001C7DC8(u8*);
void func_00273E48(u8*, s32, s32, s32);
f32 func_0022F998(u8*);

void func_001A1E58(u8* self)
{
    func_001C7DC8(self);
    if (*(s32*)(self + 0xF0) == 0)
        *(s32*)(self + 0xF0) = 0xFF;
    s32 same = *(f32*)(self + 0xF8) == 1250.0f;
    if (same)
        *(f32*)(self + 0xF8) = 1000.0f;
}
