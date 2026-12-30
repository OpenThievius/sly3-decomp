// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_00291F38(void*, void*, u32);
void func_002261F0(u8* self, s32 key)
{
    s32 count = *(s32*)(self + 0x64);
    if (count <= 0) return;
    s32* dest = (s32*)(self + 0x68);
    s32* next = dest + 1;
    s32 bytes = count * 4 - 4;
    for (s32 i = 0; i < count; ++i, ++dest, ++next, bytes -= 4) {
        if (*dest == key) {
            func_00291F38(dest, next, bytes);
            --*(s32*)(self + 0x64);
            return;
        }
    }
}
