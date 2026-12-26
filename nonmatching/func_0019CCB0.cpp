// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Prologue register saves and final store scheduling differ.
#include "common.h"

extern void func_0019B6B0(void*, s32*);
extern void func_0019BB00(void*, s32, s32);
extern s32 func_0013B500(u8*, s32);
void func_0019CCB0(u8* self, s32* records, s32 index)
{
    func_0019B6B0(self, records);
    u8* node = *(u8**)((u8*)records + (1 - index) * 0x40 + 0xC);
    if (func_0013B500(node, 0x49) || !*(s32*)(self + 0x1FC)) {
        func_0019BB00(self, 1, (s32)node);
    }
    if (*(s32*)(self + 0x1FC))
        *(f32*)((u8*)records + 0x98) = 1.0f;
}
