// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the clamp uses a different branch and register schedule.
#include "common.h"

void func_001809E0(void* self)
{
    char* p = (char*)self;
    s32 index = *(s32*)(p + 0x18) - 1;
    *(s32*)(p + 0x18) = index;
    s32 slot = 3;
    if (index < 0) slot = 0;
    else if (index <= 3) slot = index;
    f32* entry = (f32*)(p + 0x1c + slot * 8);
    *(f32*)(p + 0x10) = entry[0];
    *(f32*)(p + 0x14) = entry[1];
}
