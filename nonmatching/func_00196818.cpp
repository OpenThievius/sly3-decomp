// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: State setup agrees; two prologue instructions are scheduled in the opposite order.
#include "common.h"
extern void func_00196880(u8*);
extern void func_00196768(u8*, void*, float, float);
void func_00196818(s32 address, float first, float second)
{
    u8* self = (u8*)address;
    func_00196880(self);
    func_00196768(self, self + 0x58, first, second);
    func_00196768(self, self + 0x80, first, second);
}
