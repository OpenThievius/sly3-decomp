// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: the search loop differs in load-delay scheduling.
#include "common.h"

u8* func_002716C8(u8* text, s32 value)
{
    u32 current;
    do {
        current = *text;
        if (current == (u32)value) return text;
        ++text;
    } while (current);
    return 0;
}
