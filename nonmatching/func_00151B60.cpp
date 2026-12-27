// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Mask construction and loop scheduling differ.
#include "common.h"

extern s32 func_0013B500(u8*, s32);
void func_00151B60(u8* self, s32 value)
{
    *(u64*)(self + 0x28) = (*(u64*)(self + 0x28) & ~((u64)15 << 44)) |
        ((u64)(value & 15) << 44);
    if (func_0013B500(self, 0x2F)) {
        u8* child = *(u8**)(self + 0x54);
        while (child) {
            func_00151B60(child, value);
            child = *(u8**)(child + 0x24);
        }
    }
}
