// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 func_0029CE48(f32);
extern s32 func_002BC640(void*, s32);
void func_00196768(u8* self, u8* output, f32 a, f32 b)
{
    s32 base = func_002BC640(self, *(s32*)(self + 4)) == 0x180 ? 0x2F0 : 0x27C;
    u32* word = (u32*)(output + 0x18);
    s32 first = func_0029CE48(a + (f32)base);
    u32 bits = (*word & ~0xFFFU) | (first & 0xFFF);
    *word = bits;
    s32 second = func_0029CE48(b + 50.0f);
    *word = (*word & 0xFF800FFFU) | ((second & 0x7FE) << 12);
}
