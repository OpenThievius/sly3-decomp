// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: retail schedules the global loads and stores without two nops.
#include "common.h"
extern void func_0019B420(void*);
extern void func_0019DDC8(void*, f32);
extern void func_0019DDF8(void*, f32);
extern void func_0019B940(void*, s32, void*);
extern f32 D_00321FD8, D_00321FDC;
void func_0019CDD0(u8* self)
{
    func_0019B420(self);
    f32 first = D_00321FD8;
    f32 second = D_00321FDC;
    *(f32*)(self + 0x3B0) = 1.0f;
    *(f32*)(self + 0x3C0) = 1.0f;
    *(f32*)(self + 0x3D4) = 1.0f;
    *(f32*)(self + 0x3A0) = 250.0f;
    *(f32*)(self + 0x3E0) = first;
    *(f32*)(self + 0x3E4) = second;
    func_0019DDC8(self, 1.0f);
    func_0019DDF8(self, 1.0f);
    func_0019B940(self, 6, self + 0x250);
    *(s32*)(self + 0x1F0) = -1;
}
