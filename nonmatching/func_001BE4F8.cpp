// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: two prologue instructions are scheduled in the opposite order.
#include "common.h"

extern s32 func_0013B500(u8*, s32);
extern void* func_0024BC70(u8*, u8*);
s32 func_001BE4F8(u8* self, u8* owner)
{
    *(u8**)self = owner;
    *(s32*)(self + 4) = -1;
    s32 result = func_0013B500(*(u8**)owner, 0x34);
    if (result) {
        u8* object = *(u8**)(*(u8**)self) + 0x1D50;
        *(u8**)(self + 0x14) = object;
        result = (s32)func_0024BC70(object, owner);
    } else {
        *(u8**)(self + 0x14) = 0;
    }
    return result;
}
