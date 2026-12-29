// SPDX-License-Identifier: AGPL-3.0-or-later
// US and PAL: the comparison branch has an extra instruction and
// reversed operands; the candidate is 108 bytes versus retail 104.
#include "common.h"

extern f32 func_0011EE68(void*, f32);
extern u8 D_00341FF0[];
extern void func_00290E98(s32, s32);
void func_00248A10(u8* self, f32 input)
{
    f32 value = func_0011EE68(D_00341FF0, input);
    if ((s32)(*(f32*)(self + 0x1C0) * 1024.0f) ==
        (s32)(value * 1024.0f))
        return;
    *(f32*)(self + 0x1C0) = value;
    func_00290E98(16, (s32)(value * 1024.0f));
}
