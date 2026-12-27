// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Mode dispatch agrees; branch layout and argument scheduling differ.
#include "common.h"
extern void func_001F6148(u8*, s32);
extern s32 func_00238AD8(u8*, s32);
s32 func_001F5BF8(u8* self, s32 mode)
{
    if (mode != 8 && (mode != 15 || *(s32*)(*(u8**)(self + 0x10) + 0x11CC) != 1))
        return func_00238AD8(self, mode);
    func_001F6148(self, mode == 8 ? 4 : 6);
    return 1;
}
