// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Saved argument registers and address arithmetic differ.
#include "common.h"

extern void func_0019B6B0(void*, s32*);
extern s32 func_0013B500(u8*, s32);
extern void func_0019BB00(void*, s32, s32);
void func_0019D9B0(u8* self, s32* records, s32 index)
{
    func_0019B6B0(self, records);
    if (*(s32*)(self + 0x190)) {
        u8* node = *(u8**)((u8*)records + (1 - index) * 0x40 + 8);
        if (func_0013B500(node, 0x49) && !func_0013B500(node, 0x4C)) {
            if (*(s32*)(node + 0x1D0) != *(s32*)(self + 0x1D0)) {
                *(u8**)(self + 0x3F8) = node;
                func_0019BB00(self, 1, (s32)node);
            }
        }
    }
}
