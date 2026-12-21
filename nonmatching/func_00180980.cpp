// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: clamp branches and the second saved float are scheduled differently.
#include "common.h"

void func_00180980(f32 a, f32 b, void* self)
{
    char* p = (char*)self;
    s32 index = *(s32*)(p + 0x18);
    s32 slot = 3;
    if (index < 0) slot = 0;
    else if (index <= slot) slot = index;
    f32* entry = (f32*)(p + 0x1c + slot * 8);
    *(s32*)(p + 0x18) = index + 1;
    entry[0] = *(f32*)(p + 0x10);
    entry[1] = *(f32*)(p + 0x14);
    *(f32*)(p + 0x10) = *(f32*)(p + 0x1c) * a;
    *(f32*)(p + 0x14) = *(f32*)(p + 0x20) * b;
}
