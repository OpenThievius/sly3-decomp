// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern u32 func_0021CA40(s32);
void func_0021CA90(u8* self, s32 key, s32 value)
{
    u32 hash = func_0021CA40(key);
    u32 bucket = hash % 53;
    s32 count = *(s32*)(self + 0xD4);
    *(s32*)(self + 0xD4) = count - 1;
    u8* entry = *(u8**)(self + 0xD8) + count * 0x10 - 0x10;
    *(s32*)(entry + 4) = key;
    *(s32*)(entry + 8) = value;
    *(u32*)entry = hash;
    *(u8**)(entry + 0xC) = *(u8**)(self + bucket * 4);
    *(u8**)(self + bucket * 4) = entry;
}
