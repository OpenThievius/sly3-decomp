// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
void func_0019B420(void*);
void func_0019B940(void*,s32,void*);
void func_0019BDA0(u8* self)
{
    func_0019B420(self);
    func_0019B940(self,7,self+0x1F8);
    *(s32*)(self+0x304) = -1;
    *(f32*)(self+0x310) = 1250.0f;
    *(f32*)(self+0x314) = 2500.0f;
    *(s32*)(self+0x1F0) = -1;
    *(s32*)(self+0x284) = 0;
}
