// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research; see docs/NONMATCHING_RESEARCH_INDEX.md.
#include "common.h"
extern u8 D_0036E740[];
s32 func_001A9538(void *, s32);
s32 func_001F4B30(void *);
s32 func_001A9568(void *self, s32 mode)
{
    if (func_001A9538(self, mode)) return 0;
    if (!mode) return 0;
    if (mode != 1) return 0;
    if (!func_001F4B30(D_0036E740 + 0x11C0)) return 1;
    return 0;
}
