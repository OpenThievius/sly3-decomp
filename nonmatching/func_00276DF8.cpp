// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_0023AE08(void*);
extern s32 func_00240E58(s32,s32,s32);
void func_00276DF8(u8* self)
{
    func_0023AE08(self);
    *(s32*)(self+0x158)=10;
    *(f32*)(self+0x150)=3000.0f;
    func_00240E58((s32)self,0x03ffffff,2);
    *(s32*)(self+0x138)=-1;
    *(s32*)(self+0x130)=-1;
    u32 p=*(u32*)(self+0x3c);
    if (!(p&1)) *(u32*)p |= 6;
    else *(u32*)(self+0x3c)=p|6;
}
