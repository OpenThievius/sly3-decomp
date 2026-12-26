// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: constant loads and initialization stores are scheduled differently.
#include "common.h"

void func_00271E38(u8* self, s32 value)
{
    *(f32*)(self + 0x28) = 1000.0f;
    *(s32*)(self + 0x4) = -1;
    *(f32*)(self + 0x20) = 1500.0f;
    *(f32*)(self + 0x24) = 1.5f;
    *(s32*)(self + 0x0) = value;
    *(f32*)(self + 0x18) = 1.0f;
    *(f32*)(self + 0x1C) = 500.0f;
    *(f32*)(self + 0x14) = 1.0f;
    *(s32*)(self + 0x30) = 0;
    *(f32*)(self + 0x38) = 25.0f;
    *(s32*)(self + 0x34) = 0;
    *(f32*)(self + 0xD0) = 400.0f;
    *(f32*)(self + 0xE8) = -50.0f;
    *(f32*)(self + 0xE4) = -73.0f;
    *(f32*)(self + 0xE0) = 42.0f;
}
