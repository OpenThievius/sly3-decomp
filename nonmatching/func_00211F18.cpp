// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: branch layout and register allocation differ.
#include "common.h"

void func_00211F18(u8* self)
{
    u8* node = *(u8**)(self + 0x11C);
    if (!node)
        return;
    u64 flags = *(u64*)(node + 0x10);
    flags = (flags & ~((u64)0xF << 32)) | ((u64)5 << 32);
    *(u64*)(node + 0x10) = flags;
    *(s32*)(self + 0x118) = -1;
    *(u8**)(self + 0x11C) = 0;
    u32 tagged = *(u32*)(self + 0x3C);
    if (tagged & 1)
        *(u32*)(self + 0x3C) = tagged & ~0x100;
    else
        *(u32*)tagged &= ~0x100;
}
