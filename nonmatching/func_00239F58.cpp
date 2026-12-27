// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Saved registers and floating comparison scheduling differ.
#include "common.h"

extern void func_00137D08(u8*, s32, s32);
extern void func_00137B00(void*);
extern s32 func_0023A640(s32);
void func_00239F58(u8* self)
{
    u8* active = *(u8**)(self + 0x30);
    if (!active)
        return;
    *(u8**)(self + 0x30) = 0;
    if (*(f32*)(active + 0x40) < 0.0f)
        func_00137D08(self, 0, 1);
    else
        func_00137D08(self, 2, 1);
    func_00137B00(active);
    func_0023A640((s32)self);
}
