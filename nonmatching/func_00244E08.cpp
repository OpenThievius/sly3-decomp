// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 D_00341FF0;
extern f32 func_0011EE68(void*);
extern void func_00245320(void*, s32, s32);
void func_00244E08(u8* self)
{
    f32 value = func_0011EE68(&D_00341FF0);
    if ((s32)(value * 1024.0f) != (s32)(*(f32*)(self + 0x10) * 1024.0f)) {
        *(f32*)(self + 0x10) = value;
        func_00245320(self, 16, 16);
    }
}
