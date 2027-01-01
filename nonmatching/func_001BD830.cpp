// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

bool func_001BD830(s32* self, s32 value)
{
    s32 state = self[1];
    if (state == 16) return false;
    switch (value) {
    case 2:
    case 4:
    case 17:
    case 27: goto indexed;
    case 3: goto special;
    case 23: goto conditional;
    default: return false;
    }
conditional:
    if (state > 15) goto indexed;
    if (state > 13) return false;
    goto indexed;
special: {
    bool result = false;
    if (self[7] == 18) result = *(s32*)(self[0] + 0x13E0) != 0;
    return result;
}
indexed:
    state = self[7];
    if (state != 8 && (state < 8 || state > 22 || state < 10))
        return true;
    return false;
}
