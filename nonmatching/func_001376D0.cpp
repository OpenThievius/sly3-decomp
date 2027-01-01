// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_00138B88(u8*, s32, f32);
extern void func_002BBEC8(void*, s32);
// Unlinked list update. Four loop scheduling words still differ.
void func_001376D0(u8* self, f32 value)
{
    u8* node = *(u8**)(self + 0x40);
    if (node) {
        do {
            func_00138B88(node, 0, value);
            node = *(u8**)(node + 0x2C);
        } while (node);
    }
    *(f32*)(self + 0x68) = value;
    s32 scratch[4];
    func_002BBEC8(scratch, 2);
}
