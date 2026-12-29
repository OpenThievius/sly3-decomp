// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_001C7340(void*);
extern void func_00254BB8(void*, s32);
extern f32 D_00327494;
void func_002569F0(u8* self)
{
    func_001C7340(self);
    f32 limit = D_00327494;
    *(s32*)(self + 0x40) = 0;
    *(f32*)(self + 0x44) = 300.0f;
    *(f32*)(self + 0x48) = -5000.0f;
    *(f32*)(self + 0x4C) = 5000.0f;
    *(f32*)(self + 0x50) = 0.2f;
    *(f32*)(self + 0x54) = 0.5f;
    *(f32*)(self + 0x58) = 0.17453295f;
    *(s32*)(self + 0x98) = 1;
    *(f32*)(self + 0x5C) = limit;
    *(s32*)(self + 0x6C) = -1;
    *(s32*)(self + 0x70) = -1;
    *(s32*)(self + 0x74) = -1;
    func_00254BB8(self + 0xB0, *(s32*)(self + 0xA8));
}
