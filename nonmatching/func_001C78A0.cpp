// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research; see docs/NONMATCHING_RESEARCH_INDEX.md.
#include "common.h"
extern u8 D_00475480[];
void func_0015B6B0(void *);
void func_001C78A0(u8 *self)
{
    u64 flags = *(u64 *)(self + 0x28) | (1ULL << 56);
    *(u64 *)(self + 0x28) = flags;
    s32 result = 0;
    if (flags & (1ULL << 60)) {
        u8 *table = *(u8 **)(self + 0xC);
        typedef s32 (*Call)(void *);
        result = (*(Call *)(table + 0xD4))(self + *(s16 *)(table + 0xD0));
    }
    if (!result) {
        func_0015B6B0(D_00475480);
        u8 *table = *(u8 **)(self + 0xC);
        typedef void (*Call)(void *, s32, void *);
        (*(Call *)(table + 0x24))(self + *(s16 *)(table + 0x20), result, self);
    }
}
