// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern s32 func_00291DF8(void*, void*, s32);
s32 func_0012B818(u8* self, u8* other)
{
    s16 type = *(s16*)self;
    if (type != *(s16*)other) return 0;
    switch (type) {
    case 19: case 20: case 21: case 22: case 23:
    case 29: case 30: case 31: case 32: case 33:
        return *(s32*)(self + 4) == *(s32*)(other + 4);
    case 24: case 26: case 28: {
        f32* a = *(f32**)(self + 4);
        f32* b = *(f32**)(other + 4);
        return a[0] == b[0] && a[1] == b[1] && a[2] == b[2];
    }
    case 27:
        return func_00291DF8(*(void**)(self + 4), *(void**)(other + 4), 64) == 0;
    case 25: {
        f32* a = *(f32**)(self + 4);
        f32* b = *(f32**)(other + 4);
        return a[0] == b[0] && a[1] == b[1];
    }
    default: return 1;
    }
}
