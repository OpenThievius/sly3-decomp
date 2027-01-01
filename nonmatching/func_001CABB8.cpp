// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

f32 func_001CABB8(void* self, s32 index)
{
    f32 result = 1.0f;
    s32 state = *(s32*)((u8*)self + 524 + index * 4);
    switch (state) {
    case -1:
    case 0:
        break;
    case 1:
    case 3:
    case 5:
        if (index & 1) result = -1.0f;
        break;
    case 2:
    case 4:
    case 6:
        if (!(index & 1)) result = -1.0f;
        break;
    default: return 1.0f;
    }
    return result;
}
