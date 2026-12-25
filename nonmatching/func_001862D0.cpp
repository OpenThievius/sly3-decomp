// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
void func_00188DE0(u8*);
void func_00187D30(u8*);
void func_001862D0(u8* self,s32 value)
{
    u8* node = *(u8**)(self + 0x80);
    while (node) {
        *(s32*)(node + 0x54) = value;
        func_00188DE0(node);
        node = *(u8**)(node + 0x74);
    }
    *(s32*)(self + 0x7C) = value;
    func_00187D30(self);
}
