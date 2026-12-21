// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the initial global address load and saved argument move
// are scheduled in the opposite order.
#include "common.h"

extern f32 D_0036BB98;

bool func_002503C8(f32 value, void* self)
{
    char* p = (char*)self;
    if (value < D_0036BB98 - *(f32*)(p + 0x21c)) {
        char* table = *(char**)(p + 0xc);
        typedef s32 (*Call)(void*);
        return (*(Call*)(table + 0x214))(p + *(s16*)(table + 0x210)) == 0;
    }
    return false;
}
