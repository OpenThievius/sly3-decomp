// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: bit fields recover the packed mode layout. The mask construction
// and enabled-bit extraction still differ from retail.
#include "common.h"

extern u8 D_00475480[];
extern void func_0015ADA0(void*, s32);

struct ModeBits_001C9118
{
    u64 low:48;
    s64 mode:4;
    u64 middle:4;
    u64 enabled:1;
    u64 high:7;
};

void func_001C9118(u8* self, s32 mode)
{
    ModeBits_001C9118* bits = (ModeBits_001C9118*)(self + 0x28);
    if (mode == bits->mode) return;
    bits->mode = mode;
    if (!*(s32*)(self + 0x10) && bits->enabled)
        func_0015ADA0(D_00475480, *(s32*)(self + 0x14));
}
