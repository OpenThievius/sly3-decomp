// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_00244BC8(void*);
extern void func_00245320(void*, s32, s32);
extern s32 func_00246EF0(void*, s32);
extern void func_00244C28(void*);
extern u8 D_00365C30[], D_00474FF0[];
u8* func_00246040(u8* self, s32 first, s32 second)
{
    func_00244BC8(self);
    *(s32*)(self + 0x60) = first;
    *(s32*)(self + 0x3B8) = second;
    *(void**)(self + 0xC) = D_00365C30;
    for (s32 i = 0; i < 6; ++i)
        *(f32*)(self + 0x70 + i * 4) = 1.0f;
    func_00245320(self, 0x801, 0x801);
    s32 index = func_00246EF0(D_00474FF0, *(s32*)(self + 0x60));
    if (*(f32*)(D_00474FF0 + 0x160 + index * 4) == 0.0f)
        func_00244C28(self);
    if (*(s32*)(D_00474FF0 + 0x58))
        func_00244C28(self);
    return self;
}
