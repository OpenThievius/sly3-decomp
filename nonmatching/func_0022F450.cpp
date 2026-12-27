// SPDX-License-Identifier: AGPL-3.0-or-later
// Both regions differ in five words: the second tagged flag update
// uses a different temporary register.
#include "common.h"
s32 func_001D27F0(s32);
s32 func_0022FDE0(s32, u8*);
void func_0022DB08(u8*);
void func_001C9118(u8*, s32);
s32 func_0022F450(u8* self, s32 mode)
{
    if (*(s32*)(self + 0x16C) == 0) {
        *(s32*)(self + 0x16C) = func_0022FDE0(func_001D27F0(0x90), self);
        func_0022DB08(self);
        func_001C9118(self, 0);
        s32 flags = *(s32*)(self + 0x3C);
        if ((flags ^ 1) & 1) *(s32*)flags &= ~0x40;
        else *(s32*)(self + 0x3C) = flags & ~0x40;
        flags = *(s32*)(self + 0x3C);
        if ((flags ^ 1) & 1) *(s32*)flags |= 0xC;
        else *(s32*)(self + 0x3C) = flags | 0xC;
    } else if (mode == 1) {
        func_001C9118(self, 0);
        s32 flags = *(s32*)(self + 0x3C);
        if ((flags ^ 1) & 1) *(s32*)flags |= 4;
        else *(s32*)(self + 0x3C) = flags | 4;
    }
    return *(s32*)(self + 0x16C);
}
