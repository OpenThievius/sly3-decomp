// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 func_002B0B78(u8*, s32);
void func_002B30A8(u8* self)
{
    func_002B0B78(self, 3);
    if (func_002B0B78(self, 1)) {
        func_002B0B78(self, 8);
        func_002B0B78(self, 8);
        *(s32*)(self + 0x154) = func_002B0B78(self, 8);
    }
    *(s32*)(self + 0x158) = func_002B0B78(self, 14);
    func_002B0B78(self, 1);
    *(s32*)(self + 0x15C) = func_002B0B78(self, 14);
}
