// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern void func_002BE8D0(void*, s32);

void func_0023BE50(u8* self, s32 mask)
{
    s32 raw = *(s32*)(self + 0x3C);
    s32 flags = ((raw ^ 1) & 1) ? *(s32*)raw : raw;
    if ((flags & 0x24) == 0x24) return;
    if ((raw ^ 1) & 1) *(s32*)raw |= mask;
    else *(s32*)(self + 0x3C) = raw | mask;
    u8* node = *(u8**)(self + 0x54);
    while (node != *(u8**)(self + 0x60))
    {
        u8* table = *(u8**)(node + 0xC);
        (*(void (**)(u8*, s32))(table + 0x19C))
            (node + *(s16*)(table + 0x198), mask);
        node = *(u8**)(node + 0x24);
    }
    u32 scratch[4] __attribute__((aligned(16)));
    func_002BE8D0(scratch, 2);
}
