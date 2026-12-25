// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 D_00475480;
extern s32 func_0017E1B8(s32*,s32,s32,u8*);
void func_0016F090(u8* self)
{
    s32 i=0;
    while (i<*(s32*)(self+0x48)) {
        u8* entry=*(u8**)(self+0x4c)+i*0xc;
        if (*(s32*)entry==0) { ++i; continue; }
        if (*(s32*)entry==1)
            *(s32*)(entry+4)=func_0017E1B8(&D_00475480,4,*(s32*)(entry+4),self);
        ++i;
    }
}
