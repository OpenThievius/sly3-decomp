// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern u8 D_00344F28[];
extern void func_001C8970(void*, s32, void*, s32);
void func_0017E760(u8* self, s32 a, s32 b, s32 c)
{
    *(s32*)(self + 0) = a;
    *(s32*)(self + 4) = b;
    *(s32*)(self + 8) = c;
    *(f32*)(self + 0x60) = 10.0f;
    *(f32*)(self + 0x68) = 15.0f;
    *(f32*)(self + 0x70) = -1500.0f;
    *(f32*)(self + 0x78) = -500.0f;
    *(f32*)(self + 0x50) = -35.0f;
    *(s32*)(self + 0x54) = 0;
    *(s32*)(self + 0x58) = 0;
    *(s32*)(self + 0x64) = 0;
    *(s32*)(self + 0x6C) = 0;
    *(s32*)(self + 0x74) = 0;
    *(s32*)(self + 0x7C) = 0;
    func_001C8970(*(void**)self, 10, D_00344F28, 0);
    *(s32*)(self + 0xC) = -1;
    *(s32*)(self + 0x14) = -1;
}
