// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: four instructions are scheduled differently around the clear.
#include "common.h"
extern u8 D_00375290[];
extern s32 D_00349F90;
void func_002936E0(s32);
void func_002936C0(s32);
void func_002934E0();
void func_00292034(void*, s32, s32);
void func_001CEE48(u8* self)
{
    func_002936E0(*(s32*)self);
    *(s32*)(self + 0x10) = (*(s32 (**)(u8*))(self + 0xC))(D_00375290 + *(s16*)(self + 8));
    func_00292034(self + 8, 0, 8);
    *(s32*)(self + 4) = -1;
    D_00349F90 = -1;
    func_002936C0(*(s32*)self);
    func_002934E0();
}
