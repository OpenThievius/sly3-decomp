// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 D_0036DBE0;
s32 func_001F52F0(void* self, s32 value)
{
#ifdef SLY3_PAL
    const s32 offset = -5;
#else
    const s32 offset = 0;
#endif
    switch (value) {
    case 12: return 0x204 + offset;
    case 0: return 0x220 + offset;
    case 1: return 0x21B + offset;
    case 2: return 0x200 + offset;
    case 4: return 0x21C + offset;
    case 3: return 0x21F + offset;
    case 8: return 0x21A + offset;
    case 10: return 0x203 + offset;
    default: break;
    }
    s32 result;
    if ((D_0036DBE0 ^ 2) != 0)
        goto alternate;
    if (value == 5)
        goto five;
    if (value == 7)
        goto seven;
    result = -1;
    goto finish;
five:
    result = 0x206 + offset;
    goto finish;
seven:
    result = 0x21E + offset;
    goto finish;
alternate:
    if (value == 7) {
        result = 0x21D + offset;
        goto finish;
    }
    result = -1;
finish:
    return result;
}
