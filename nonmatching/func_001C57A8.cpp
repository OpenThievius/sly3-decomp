// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern f32 func_002A3408(f32);
extern void func_001C5630(s32, s32, f32, f32, f32, f32);
// Unlinked angular conversion. Five floating-point scheduling words differ.
void func_001C57A8(s32 first, s32 second, f32 a, f32 b, f32 c, f32 d)
{
    f32 x = func_002A3408(a * 0.008726647f);
    f32 y = x + x * x * x;
    f32 z = func_002A3408(c * 0.008726647f);
    func_001C5630(first, second, y, b * 0.003921569f,
                  z + z * z * z, d * 0.003921569f);
}
