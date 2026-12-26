// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Saved registers and address arithmetic use different registers.
#include "common.h"

extern void func_0019B6B0(void*, s32*);
extern void func_0019BB00(void*, s32, s32);
extern s32 func_0013B500(u8*, s32);
void func_0019F1B8(u8* self, s32* records, s32 index)
{
    func_0019B6B0(self, records);
    if (*(s32*)(self + 0x190)) {
        s32 slot = 1 - index;
        s32 offset = slot * 0x40;
        u8* node = *(u8**)((u8*)records + offset + 0xC);
        if (func_0013B500(node, 0x49))
            func_0019BB00(self, 1, (s32)node);
    }
}
