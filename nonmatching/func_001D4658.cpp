// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: The comparisons and return branches are scheduled differently.
#include "common.h"

extern s32 func_001D45B0();
s32 func_001D4658()
{
    s32 value = func_001D45B0();
    if (value == 37)
        return 1;
    if (value < 37)
        return 0;
    if (value >= 44)
        return 0;
    if (value < 42)
        return 0;
    return 1;
}
