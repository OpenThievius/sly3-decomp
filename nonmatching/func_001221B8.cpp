// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

u8* func_001221B8(u8* output, void* unused, s16* input, u32 value)
{
    s16* other = input + 4;
    if (*input != *other) {
        value = 0;
        goto finish;
    }
    switch (*input) {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6:
    case 7: case 8: case 9: case 10: case 11: case 12: case 13:
    case 14: case 15: case 16: case 17: case 18: case 0x22:
        goto enabled;
    case 0x13: case 0x15: case 0x16: case 0x17:
    case 0x1D: case 0x1E: case 0x1F: case 0x20:
        goto compare;
    default: goto finish;
    }
compare:
    value = *(s32*)(input + 2) == *(s32*)(other + 2);
    goto finish;
enabled:
    value = 1;
finish:
    *(u32*)(output + 4) = value;
    *(s16*)output = 0x15;
    return output;
}
