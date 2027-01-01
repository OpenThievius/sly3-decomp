// SPDX-License-Identifier: AGPL-3.0-or-later
// US and PAL differ in two of 22 words. The constant loads exchange registers.
#include "common.h"

extern void func_001C7340(u8*);
extern f32 D_003274C8, D_003274CC;
void func_00258F38(u8* self)
{
    func_001C7340(self);
    f32 first = D_003274CC;
    f32 second = D_003274C8;
    *(f32*)(self + 0x74) = second;
    *(f32*)(self + 0x78) = first;
    *(f32*)(self + 0x70) = first;
    *(f32*)(self + 0x7C) = 500.0f;
    *(f32*)(self + 0x80) = 800.0f;
}
