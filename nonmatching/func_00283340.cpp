// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the final predicate branch and boolean result are scheduled differently.
#include "common.h"

extern s32 func_001C8768(void*, s32);
extern s32 func_0013B500(void*, s32);

s32 func_00283340(u8* self, s32 id, void* object)
{
    if (*(s32*)(self + 8) != id) return 0;
    s32 first = *(s32*)(self + 0xC);
    if (first != -1) {
        if (!object || !func_001C8768(object, first)) return 0;
    }
    s32 second = *(s32*)(self + 0x10);
    if (second == -1) return 1;
    if (!object) return 0;
    return func_0013B500(object, second);
}
