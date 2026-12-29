// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_00238978(void*);
extern void func_001EFAB8(void*, s32);
extern s32 func_00254B80(void*);
void func_001EF880(u8* self)
{
    func_00238978(self);
    u8* other = *(u8**)(self + 0x10);
    s32 flags = *(s32*)(other + 0x324);
    if (flags) *(s32*)(self + 0x40) = flags;
    else if (*(s32*)(other + 0x1144) & 2) *(s32*)(self + 0x40) = *(s32*)(other + 0x328);
    else {
        *(s32*)(self + 0x40) = 0;
        func_001EFAB8(self, 2);
        return;
    }
    if (func_00254B80(other)) func_001EFAB8(self, 3);
    else func_001EFAB8(self, 0);
}
