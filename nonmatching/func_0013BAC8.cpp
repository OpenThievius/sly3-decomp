// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_0011AE28(void*, void*);
extern void func_002BA840(void*, s32);
extern void func_0011E1F0(void*, void*);
void func_0013BAC8(u8* self, s32 id)
{
    if (id == -1) return;
    u8* node = *(u8**)(self + 0x3F20);
    while (node)
    {
        if (*(s32*)(node + 0xC) == id)
        {
            func_0011AE28(self + 0x3F20, node);
            u8* value = *(u8**)(node + 8);
            u16 count = *(u16*)(value + 2) - 1;
            *(u16*)(value + 2) = count;
            if (!count && value) func_002BA840(value, 3);
            func_0011E1F0(self + 0x3F2C, node);
            return;
        }
        node = *(u8**)(node + 0x10);
    }
}
