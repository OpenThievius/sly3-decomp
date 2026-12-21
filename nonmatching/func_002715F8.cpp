// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the compiled loop contains one additional nop.
#include "common.h"

s32 func_002715F8(const u8* text)
{
    s32 length = 0;
    while (*text)
    {
        ++text;
        ++length;
    }
    return length;
}
