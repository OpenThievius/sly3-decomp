// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Temporary registers and branch scheduling differ.
#include "common.h"

void func_0028FE90(u8* self, u8* owner, u8** current)
{
    u8* node = *current;
    if (!node)
        return;
    u8* range = *(u8**)(owner + 0x10);
    s32 index = ((s32)node - *(s32*)(range + 0x44)) >> 8;
    u8* pool = self;
    if (index >= 0 && index < *(s32*)(range + 0x40)) {
        u8* base = *(u8**)(*(u8**)(self + 0x10) + 0x44);
        pool = base + (index << 8);
    }
    if (*(u8**)(pool + 0x88) == node + 0x80)
        *(u8**)(pool + 0x88) = pool + 0x80;
    *current = pool;
    if (*(u8**)(pool + 0x8C) == node + 0x84)
        *(u8**)(pool + 0x88) = pool + 0x84;
}
