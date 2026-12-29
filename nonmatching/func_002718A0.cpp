// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: the search loop differs in load-delay scheduling.
#include "common.h"

u16* func_002718A0(u16* text, u16 value)
{
    u32 current;
    do {
        current = *text;
        if (current == value) return text;
        ++text;
    } while (current);
    return 0;
}
