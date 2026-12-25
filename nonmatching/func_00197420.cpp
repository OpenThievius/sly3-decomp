// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: the last word store is scheduled before the float store.
#include "common.h"
extern void* func_00197628(s32,s32,s32);
void func_00197420(u8* self,s32 first,s32 second,s32 third,s32 flag,f32 value)
{
    u8* record=(u8*)func_00197628((s32)self,7,first);
    *(s32*)(record+0x18)=!flag;
    *(s32*)(record+0xc)=second;
    *(f32*)(record+0x10)=value;
    *(s32*)(record+0x14)=third;
}
