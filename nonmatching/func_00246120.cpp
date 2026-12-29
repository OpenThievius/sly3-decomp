// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Flag reset logic is reconstructed. Both regions differ in branch scheduling and the zero store.
#include "common.h"
extern void func_00244CD0(void*);
void func_00246120(u8* self)
{
    s32 reset = 0;
    if (!*(s32*)(self + 0x44)) {
        if (*(u16*)(self + 0x5E)) reset = 0;
        else if (*(u16*)(self + 0x5C) & 1) reset = 0;
        else reset = 1;
    }
    if (reset) {
        func_00244CD0(self);
        *(u64*)(self + 0x68) = 0;
        *(s32*)(self + 0x3BC) = 15;
    }
}
