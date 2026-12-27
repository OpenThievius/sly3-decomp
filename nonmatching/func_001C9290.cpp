// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research; see docs/NONMATCHING_RESEARCH_INDEX.md.
#include "common.h"
void func_001C9198(void *, s32);
void func_001C9290(u8 *self, s32 value)
{
    *(u8 *)(self + 0x2C) = value;
    u8 *node = *(u8 **)(self + 0x54);
    while (node) {
        if (!(*(u64 *)(node + 0x28) & (1ULL << 39)))
            func_001C9198(node, value);
        node = *(u8 **)(node + 0x24);
    }
}
