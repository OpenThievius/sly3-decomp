// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research; see docs/NONMATCHING_RESEARCH_INDEX.md.
#include "common.h"
extern f32 D_0036BB98;
s32 func_00153D40(void *, void *);
void func_001EA298(u8 *self, u8 *other)
{
    if (!*(s32 *)(self + 0x1470)) return;
    if (!*(s32 *)(self + 0x50C)) return;
    {
        *(f32 *)(self + 0x1154) = D_0036BB98;
        func_00153D40(self, other);
        *(f32 *)(other + 0x30) = 0.22f;
        *(f32 *)(other + 0x34) = 100.0f;
    }
}
