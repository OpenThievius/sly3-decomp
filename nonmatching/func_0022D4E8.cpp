// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: the first comparison swaps v0 and v1 (3 of 20 words).
#include "common.h"
extern s32 func_00156B98(u8*);
s32 func_0022D4E8(u8* self)
{
    if (*(s32*)(self+0x1470)==6) return 1;
    if (*(s32*)(self+0x33c)==0x11) return 1;
    if (*(s32*)(self+0x15f8)) return 1;
    return func_00156B98(self);
}
