// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the second byte extraction shifts before masking.
#include "common.h"

extern s32 func_0018C878(u8*,s32,s32);
void func_0018CAA0(u8* self,u32 value)
{
    func_0018C878(self,1,1);
    u8* p=*(u8**)(self+0xc);
    *(u8**)(self+0xc)=p+16;
    *(s32*)p=value&255;
    *(s32*)(p+4)=(value>>8)&255;
    *(s32*)(p+8)=(value>>16)&255;
    *(s32*)(p+12)=value>>24;
}
