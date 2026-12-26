// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research candidate. Four words differ in the prologue and argument moves. The two saved registers are swapped; the state branches and calls match in both regions.
#include "common.h"
void func_001F4548(void*);
void func_002159D8(void*, s32);
void func_002147B0(s32 self, s32 value)
{
    func_001F4548((void*)self);
    if (value == -1)
    {
        if (*(s32*)(self + 0x1B8) != 1 && *(s32*)(self + 0x1B0) != 1)
            func_002159D8((void*)self, 0);
    }
    else
        func_002159D8((void*)self, 2);
}
