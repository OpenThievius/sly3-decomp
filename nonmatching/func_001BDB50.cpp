// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Mode branches and temporary registers differ.
#include "common.h"

extern void func_001BDBB0(u8*, s32);
void func_001BDB50(u8* self)
{
    u8* other = *(u8**)(self + 0x30);
    if (other) {
        s32 mode = *(s32*)other;
        if (!mode || (mode >= 8 && mode < 11))
            return;
    }
    if (*(s32*)(self + 4) != -1)
        func_001BDBB0(self, 2);
}
