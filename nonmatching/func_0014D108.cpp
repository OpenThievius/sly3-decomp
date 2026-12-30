// SPDX-License-Identifier: AGPL-3.0-or-later
// US and PAL: the zero store and argument moves differ in scheduling.
#include "common.h"
extern f32 D_00320290;
extern void func_001FC968(void*);
extern void func_0014D1F0(void*, void*);
extern void func_0023EBF8(void*, s32);
extern void func_0023EC98(void*, s32);
extern void func_0023FC90(void*, s32);
extern void func_001C7A00(void*, s32, s32);
void func_0014D108(u8* self)
{
    func_001FC968(self);
    f32 initial = D_00320290;
    *(s32*)(self + 0x150) = 0;
    *(f32*)(self + 0x134) = initial;
    func_0014D1F0(self, self);
    func_0023EBF8(self, 0);
    func_0023EC98(self, 0);
    func_0023FC90(self, 0);
    *(s32*)(self + 0x1CC) = 0;
    *(s32*)(self + 0x1C0) = 0;
    func_001C7A00(self, 0, 15);
}
