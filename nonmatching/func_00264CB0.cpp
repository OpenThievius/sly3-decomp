// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: The iterator count agrees. Two nops before the branch differ from the C output.
#include "common.h"
extern void func_00264B18(u8*, s32);
extern s32 func_00264BB0(u8*);
s32 func_00264CB0(u8* self)
{
    s32 count = 0;
    func_00264B18(self, 0);
    while (func_00264BB0(self))
        ++count;
    return count;
}
