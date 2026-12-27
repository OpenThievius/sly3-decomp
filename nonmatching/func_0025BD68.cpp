// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the loop lacks the retail instruction slot after the call.
#include "common.h"
extern s32 func_0017E208(void*, s32, s32, s32, s32, s32*);
extern void func_00226050(s32);
void func_0025BD68(void* self)
{
    s32 entries[1024];
    s32 count = func_0017E208(self, 0x405, 0x87, 0, 0x400, entries);
    for (s32 i = 0; i < count; ++i)
        func_00226050(entries[i]);
}
