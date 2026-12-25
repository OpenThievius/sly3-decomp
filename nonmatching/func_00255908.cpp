// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 func_002533C0(void*,s32);
extern void* func_002387A8(u8*,s32);
extern s32 func_0016D840(void*,s32);
void func_00255908(u8* self)
{
    if (func_002533C0(self,0x29)) return;
    if (!func_002533C0(self,0x25)) return;
    void* p=func_002387A8(self+0x29c,0xd9);
    func_0016D840(p,1);
}
