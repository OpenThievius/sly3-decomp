// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern s32 func_0013B500(u8*, s32);
extern void func_00291F38(void*, void*, s32);
void func_0022B580(u8* self, u8* item, s32 a, s32 b)
{
    if (!func_0013B500(item, 0x32)) return;
    s32 i = 0;
    for (; i < *(s32*)(self + 0x98); ++i)
        if (*(u8**)(self + 0x9C + i * 0xC) == item) break;
    if (i < *(s32*)(self + 0x98)) {
        u8* entry = self + i * 0xC;
        func_00291F38(entry + 0x9C, entry + 0xA8,
                      (*(s32*)(self + 0x98) - i - 1) * 0xC);
        --*(s32*)(self + 0x98);
        u8* table = *(u8**)(item + 0xC);
        typedef void (*Call)(u8*, s32, s32);
        ((Call)*(u32*)(table + 0x2FC))(item + *(s16*)(table + 0x2F8), a, b);
    }
}
