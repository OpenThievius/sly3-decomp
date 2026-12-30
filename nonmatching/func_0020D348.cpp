// SPDX-License-Identifier: AGPL-3.0-or-later
// Both regions differ in the order of the final three stores. Disabling
// instruction scheduling is exact, but changes six linked functions in
// the source window.
#include "common.h"
typedef unsigned int Quad_20D348 __attribute__((mode(TI)));
extern Quad_20D348 D_00341FE0;
extern void func_0020BC20(u8*, Quad_20D348, f32);
void func_0020D348(u8* self, Quad_20D348 vector, f32 value)
{
    func_0020BC20(self, vector, value);
    f32 complement = 1.0f - value;
    Quad_20D348 initial = D_00341FE0;
    *(f32*)(self + 0x20) = value;
    *(s32*)(self + 0x28) = 0;
    *(Quad_20D348*)(self + 0x30) = initial;
    *(f32*)(self + 0x24) = complement;
}
