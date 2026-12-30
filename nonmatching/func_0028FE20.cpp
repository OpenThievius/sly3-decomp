// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: the second virtual call uses v1 instead of v0 for its target.
#include "common.h"
void func_001C8BF0(u8*, u8*);
void func_0028FE20(u8* self, u8* other)
{
    func_001C8BF0(self, other);
    typedef void (*Call)(u8*, u8*, u8*);
    u8* t = *(u8**)(other + 0xC);
    ((Call)*(u32*)(t + 0x1B4))(other + *(s16*)(t + 0x1B0), other, other + 0x40);
    t = *(u8**)(self + 0xC);
    ((Call)*(u32*)(t + 0x1B4))(self + *(s16*)(t + 0x1B0), other, self + 0x40);
    *(s32*)(self + 0x44) = -1;
}
