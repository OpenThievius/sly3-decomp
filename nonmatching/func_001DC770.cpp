// SPDX-License-Identifier: AGPL-3.0-or-later
// Both regions swap the zero argument and floating point move before the call.
#include "common.h"

typedef long long Vector_001DC770 __attribute__((vector_size(16)));
extern s32* func_00211110(s32*);
extern void func_00211170(s32*, void*);
extern void func_0018E800(f32, f32, void*, Vector_001DC770, s32, void*);
extern u8 D_00479350[];
void func_001DC770(u8* self)
{
    s32 temp[0x104] __attribute__((aligned(16)));
    if (*(s32*)(self + 0xB8)) {
        func_00211110(temp);
        func_00211170(temp, self + 0x70);
    } else {
        func_0018E800(1.0f, 1.0f, self + 0x70, *(Vector_001DC770*)D_00479350, 0, 0);
    }
}
