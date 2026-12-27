// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research candidate. Three words differ in the prologue: the zero result is scheduled before the saved return address instead of in the branch delay slot. Both regions agree.
#include "common.h"
void* func_001C7068(u8*, s32);
void func_001C70D8(u8* self, u8* item)
{
    s32 different = 0;
    if (item != 0)
        different = *(void**)(item + 4) != *(void**)(item + 0x3C);
    if (different != 0)
    {
        u8* slot = (u8*)func_001C7068(self, 0);
        *(u8**)(slot + 4) = item;
    }
}
