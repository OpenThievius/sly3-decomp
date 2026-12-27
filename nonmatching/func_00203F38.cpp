// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research; see docs/NONMATCHING_RESEARCH_INDEX.md.
#include "common.h"
s32 func_001F43F0(void *);
void func_001F43D0(void *, s32);
void func_00207880(void *);
s32 func_002075E8(void *, s32);
void func_00203F38(u8 *self)
{
    s32 value = func_001F43F0(self);
    func_001F43D0(self, value);
    *(s32 *)(self + 0x39C) = 0;
    *(s32 *)(self + 0xC0) = 0;
    *(s32 *)(self + 0x404) = 0;
    *(s32 *)(self + 0x408) = 0;
    *(s32 *)(self + 0x40C) = 0;
    *(s32 *)(self + 0x410) = 0;
    func_00207880(self);
    *(s32 *)(self + 0x3F0) = 0;
    *(s32 *)(self + 0x414) = 0;
    *(s32 *)(self + 0x45C) = 0;
    *(s32 *)(self + 0x458) = 1;
    s32 result = func_002075E8(self, 0);
    *(s32 *)(self + 0x3FC) = result;
}
