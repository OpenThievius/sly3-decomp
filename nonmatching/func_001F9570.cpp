// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Selector update: calls and field updates are reconstructed. The conditional counter update and branch layout differ; retail uses a branch likely and clears the counter in its delay slot.
#include "common.h"
extern void func_001A77A0(void*, s32);
extern void func_00196A10();
extern void func_001F9610(void*);
void func_001F9570(u8* self, s32 value)
{
    func_001A77A0(self, value);
    if (!*(u32*)self) return;
    if (!*(s32*)(self + 8)) {
        *(s32*)(self + 8) = value;
        *(s32*)(self + 4) = value * 2;
        func_00196A10();
    } else {
        if (*(s32*)(self + 0xC) != value) {
            *(s32*)(self + 0x50) = 0;
        } else {
            *(s32*)(self + 0x50) += 1;
        }
    }
    *(s32*)(self + 0xC) = value;
    func_001F9610(self);
}
