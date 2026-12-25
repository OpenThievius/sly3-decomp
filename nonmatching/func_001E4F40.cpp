// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_0013B500(void*,s32);
s32 func_001E4F40(u8* self,void* other)
{
    for (s32 i=0; i < *(s32*)(self+0x130); ++i)
    {
        s32* entry = (s32*)((u32)(i*8) + *(u32*)(self+0x134));
        if (entry[1] && func_0013B500(other,entry[0]))
            return 1;
    }
    return 0;
}
