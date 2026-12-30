// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void* func_0025E188();
extern void* func_0025E250(void*, void*);
extern u8 D_00468D30;
s32 func_002796A0(u8* self)
{
    s32 result = 0;
    if (self[0x2F] & 1) {
        if (!*(void**)(self + 0x294)) result = 1;
        else if (func_0025E250(func_0025E188(), &D_00468D30)) result = 1;
    }
    return result;
}
