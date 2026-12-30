// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: initialization store scheduling differs from retail.
#include "common.h"
extern f32 D_0036BB98;
void func_001A9998(u8* self)
{
    f32 zero = 0.0f;
    *(s32*)(self + 0x30) = 0;
    *(f32*)(self + 0x0) = zero;
    *(f32*)(self + 0x4) = zero;
    *(f32*)(self + 0x8) = zero;
    *(f32*)(self + 0xC) = zero;
    *(f32*)(self + 0x10) = zero;
    *(f32*)(self + 0x14) = zero;
    *(s32*)(self + 0x18) = 0;
    f32 value = D_0036BB98;
    *(f32*)(self + 0x1C) = value;
    *(f32*)(self + 0x24) = value;
}
