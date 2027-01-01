// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the query conditions agree, but address and branch scheduling differ.
#include "common.h"
extern u8 D_0036E740[];
extern s32 func_001A9538(void*, s32);
extern s32 func_001F4B30(void*);
s32 func_001A9568(void* self, s32 mode)
{
    if (func_001A9538(self, mode)) return 0;
    if (mode == 0) return 1;
    if (mode == 1) return func_001F4B30(D_0036E740 + 0x11C0) != 0;
    return 0;
}
