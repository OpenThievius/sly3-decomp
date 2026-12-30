// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked list update. The indexed store uses a different operand order.
#include "common.h"
extern s32 func_0013B500(void*, s32);
extern void func_00291F38(void*, void*, s32);
extern void func_00170118(void*, void*, void*);
void func_00170018(u8* self, void* value, void* extra)
{
    if (!value || value == *(void**)(self + 0xd0)) return;
    func_0013B500(value, 8);
    for (s32 i = 0; i < *(s32*)(self + 0x3a4); ++i) {
        void** entry = (void**)(self + 0x3a8) + i;
        if (*entry == value) {
            func_00291F38(entry, entry + 1, (*(s32*)(self + 0x3a4) - i) * 4 - 4);
            --i;
            --*(s32*)(self + 0x3a4);
        }
    }
    u32 count = *(u32*)(self + 0x380);
    if (count < 8) {
        *(void**)(count * 4 + self + 0x384) = value;
        *(u32*)(self + 0x380) = count + 1;
    }
    func_00170118(self, value, extra);
}
