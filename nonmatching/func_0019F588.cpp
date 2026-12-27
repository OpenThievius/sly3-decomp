// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
void func_0019F588(char* self, s32 a, s32 b, s32 c, f32 d)
{
    u32 count = *(u32*)(self + 0x1F4);
    if (count < 4)
    {
        *(u32*)(self + 0x1F4) = count + 1;
        char* entry = self + 0x1F8 + count * 0x30;
        *(f32*)(entry + 0x2C) = -1.0f;
        *(s32*)(entry + 0x1C) = 30;
        *(s32*)(entry + 0) = a;
        *(s32*)(entry + 4) = b;
        *(s32*)(entry + 8) = c;
        *(f32*)(entry + 0x20) = d;
    }
}
