// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: the initial float store lacks the retail interlock nop.
#include "common.h"
extern s32 func_0028FD70(u8*);
extern void func_001A0708(u8*);
extern void func_001C9118(void*,s32);
void func_00249338(u8* self)
{
    func_0028FD70(self);
    u8* part=self+0xf8;
    func_001A0708(self+0xd0);
    func_001C9118(self,2);
    *(f32*)(self+0x11c)=1.0f;
    u8* t=*(u8**)(part+0x14);
    typedef u8* (*Fn)(u8*);
    u8* r=(*(Fn*)(t+0xc))(part+*(s16*)(t+8));
    *(u64*)(r+0x28) |= 0x8000UL<<45;
    *(f32*)(self+0xf8)=1250.0f;
    *(s32*)(part+0x18)=-1;
    t=*(u8**)(part+0x14);
    u8* r2=(*(Fn*)(t+0xc))(part+*(s16*)(t+8));
    s32 f=*(s32*)(r2+0x3c);
    if (!(f&1)) *(s32*)f &= -0x41;
    else *(s32*)(r2+0x3c)=f & -0x41;
}
