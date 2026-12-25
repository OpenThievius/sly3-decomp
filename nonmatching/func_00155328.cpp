// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern f32 D_0036BB98;
extern f32 func_0011E940(f32,f32);
void func_00155328(u8* self)
{
    f32 a,b;
    if (*(s32*)(self+0x1218)) {
        a=*(f32*)(self+0x1208); b=*(f32*)(self+0x120c);
    } else {
        a=*(f32*)(self+0x1210); b=*(f32*)(self+0x1214);
    }
    f32 base=D_0036BB98;
    *(f32*)(self+0x121c)=base+func_0011E940(a,b);
}
