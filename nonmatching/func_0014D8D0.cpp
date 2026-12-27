// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Mode and state dispatch agree; branch layout and register allocation differ.
#include "common.h"
extern void func_0013BEC0(u8*);
extern s32 func_0014DC98(s32, s32);
void func_0014D8D0(u8* self, s32 mode, s32 value)
{
    func_0013BEC0(self);
    if (mode != 6) {
        if (mode != 9 || value != *(s32*)(self + 0x16C)) return;
        s32 state = *(s32*)(self + 0x164);
        if (state == 3) func_0014DC98((s32)self, 1);
        else if (state == 2 || state == 7) func_0014DC98((s32)self, 4);
    } else if (*(s32*)(self + 0x164) == 5) {
        func_0014DC98((s32)self, 0);
    }
}
