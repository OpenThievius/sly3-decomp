// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: The conditional return and byte masking schedule differently.
#include "common.h"

s32 func_0019AEF8(char* self)
{
    char* object = *(char**)(self + 0x10);
    char* state = *(char**)(object + 0x10D8);
    if (state != 0) {
        return *(u8*)(state + 0x2F) & 1;
    }
    return 0;
}
