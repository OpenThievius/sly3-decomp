// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: The floating point calculation agrees; a compare delay slot differs.
#include "common.h"
extern f32 func_002A3EE8(f32, f32);
extern f32 func_0011E3B8(f32);
s32 func_001D6658(u8* self)
{
    u8* table = *(u8**)(self + 0xC);
    typedef f32* (*Call)(u8*);
    f32* values = (*(Call*)(table + 0x124))(self + *(s16*)(table + 0x120));
    f32 angle = func_002A3EE8(values[1], values[0]);
    f32 diff = func_0011E3B8(*(f32*)(self + 0x1B8) - angle);
    if (__builtin_fabsf(diff) < 0.017453294f) return 1;
    return 0;
}
