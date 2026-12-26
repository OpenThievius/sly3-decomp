// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: floating point register allocation and instruction scheduling differ.
#include "common.h"

extern f32 D_0036BB98;
void func_0020BE68(u8* self, f32 value)
{
    f32 offset = D_0036BB98 - *(f32*)(self + 0x14);
    f32 difference = *(f32*)(self + 0x18) - offset;
    if (value < difference) {
        f32 scale = difference / *(f32*)(self + 0x18);
        f32 fraction = value / scale;
        *(f32*)(self + 0x18) = fraction;
        *(f32*)(self + 0x14) = D_0036BB98 - (1.0f - fraction) * fraction;
    }
}
