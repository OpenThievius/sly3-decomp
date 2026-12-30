// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: the loop contains one extra load-delay nop in both regions.
// With -malign-loops=2 the size matches, but two linked functions change.
#include "common.h"
s32 func_00271700(const u16* text)
{
    s32 length = 0;
    if (*text) {
        do { ++text; ++length; } while (*text);
    }
    return length;
}
