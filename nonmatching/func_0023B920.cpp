// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: retail extends the flag byte before testing its low bit.
#include "common.h"

extern void func_0023B720(char*,char*);

void func_0023B920(char* self,char* node)
{
    u64* flags=(u64*)(node+0x18);
    if (!(*flags & 0x80000UL)) return;
    *flags &= ~0x80000UL;
    if (self[0x2f]&1) func_0023B720(self,node);
}
