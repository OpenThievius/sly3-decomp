// SPDX-License-Identifier: AGPL-3.0-or-later
// With the source window flags, both regions differ in three words:
// independent initialization stores are scheduled in a different order.
#include "common.h"
s32 func_0028FD70(u8*);
void func_0011AF38(void*, s32);
void func_001C9118(void*, s32);
void func_00177520(u8* self)
{
    (void)func_0028FD70(self);
    *(s32*)(self + 0xE0) = 1;
    *(s32*)(self + 0xE4) = -1;
    *(s32*)(self + 0xF8) = -1;
    *(f32*)(self + 0xE8) = 10.0f;
    *(f32*)(self + 0x124) = -1.0f;
    *(f32*)(self + 0xEC) = 10.0f;
    func_0011AF38(self + 0xFC, 0x108);
    func_001C9118(self, 0);
    s32 flags = *(s32*)(self + 0x3C);
    if ((flags ^ 1) & 1) {
        *(s32*)flags |= 2;
    } else {
        *(s32*)(self + 0x3C) = flags | 2;
    }
}
