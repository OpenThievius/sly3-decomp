// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the address addition uses the operands in reverse order.
#include "common.h"

extern s32 func_002795C0(char*,char*);
s32 func_00279568(char* self)
{
    if (!*(s32*)(self+0x298)) return 0;
    s32 index=*(s32*)(self+0x278);
    if (index<*(s32*)(self+0x54) &&
        *(s32*)(self+0x27c)!=((s32*)self)[index*2+23]) return 0;
    return func_002795C0(self,self+0x58+index*8);
}
