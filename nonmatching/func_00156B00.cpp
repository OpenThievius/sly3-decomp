// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked transform update. Calls and control flow match; the saved object
// and transform registers are swapped. Four source forms did not resolve it.
#include "common.h"
void* func_001F4A80();
void func_00262770(void*, void*);
void func_002643D0(void*, void*);
void func_00156B00(u8* self)
{
    u8* first = *(u8**)(self + 0xF84);
    u8* base = (u8*)func_001F4A80();
    if (first != 0)
    {
        func_00262770(first, base);
        func_002643D0(first, base + 0x150);
    }
    u8* group = *(u8**)(self + 0xF90);
    if (group != 0)
    {
        u8* second = *(u8**)(group + 0xB0);
        if (second != 0) func_002643D0(second, base + 0x150);
        u8* third = *(u8**)(group + 0xAC);
        if (third != 0)
        {
            func_00262770(third, base);
            func_002643D0(third, base + 0x150);
        }
    }
}
