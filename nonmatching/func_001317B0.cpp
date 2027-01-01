// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
typedef u32 Quad_1317B0 __attribute__((mode(TI)));
extern void func_002389A0();
extern s32 func_00254EB8(s32);
extern void func_00131610(void*, s32);
extern void func_00255038(s32, void*);
extern void func_0024E920(u8*, s32);
extern u8 D_00317560[];
void func_001317B0(u8* self)
{
    func_002389A0();
    s32 state;
    do {
        state = *(s32*)(self + 0x30);
        if (!state && func_00254EB8(*(s32*)(self + 0x40)))
            func_00131610(self, 1);
    } while (*(s32*)(self + 0x30) != state);
    u8* owner = *(u8**)(self + 0x10);
    if (*(s32*)(self + 0x30) == 0)
        func_00255038(*(s32*)(self + 0x40), owner);
    else
        *(Quad_1317B0*)(owner + 0x1A0) = *(Quad_1317B0*)D_00317560;
    s32 value = *(s32*)(self + 0x38);
    if (value) func_0024E920(owner, value);
}
