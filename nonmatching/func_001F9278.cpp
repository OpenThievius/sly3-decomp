// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: float constant loads and stores are scheduled differently.
#include "common.h"
extern void func_001F65F0(void*);
void func_001F9278(u8* self)
{
    func_001F65F0(self);
    *(s32*)(self+0x154)=0;
    *(f32*)(self+0x18c)=3000.0f;
    *(f32*)(self+0x1ac)=15.0f;
    *(f32*)(self+0x1a0)=25.0f;
    *(f32*)(self+0x1a4)=50.0f;
    *(f32*)(self+0x1a8)=5.0f;
}
