// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern f32 D_0036BB98;
extern u8 D_00349670;
extern void func_00153D40(u8*,u8*);
void func_0022D370(u8* self,u8* out)
{
    if (*(s32*)(self+0x1470) && *(s32*)(self+0x50c))
        *(f32*)(self+0x1154)=D_0036BB98;
    func_00153D40(self,out);
    *(f32*)(out+0x30)=-0.1f;
    *(s32*)(out+0x70)=4;
    *(u8**)(out+0x74)=&D_00349670;
    *(f32*)(out+0x34)=-120.0f;
}
