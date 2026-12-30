// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked. The loop test differs from retail in two words.
#include "common.h"
extern void func_00254FE0(void*);
void func_002539E0(void*, u8* entries)
{
    s32 count = 25;
    do {
        func_00254FE0(entries);
        entries += 0x10;
    } while (count--);
}
