// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the floating-point add uses a different register and spacing.
#include "common.h"

void func_00245100(f32 a, f32 b, u8* state)
{
    if (b <= a)
        b = a + 1.0f;
    *(f32*)(state + 0x34) = b;
    *(f32*)(state + 0x30) = a;
}
