// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: initialization stores and the -1 value are scheduled differently.
#include "common.h"

extern void func_002A22A8(s32*);
extern void func_001CEE08(s32*);

s32 func_001CF058(s32* self, s32 a, s32 b)
{
    func_002A22A8(self);
    func_001CEE08((s32*)((char*)self + 0x13960));
    self[0] = a;
    self[1] = b;
    self[2] = -1;
    ((f32*)self)[4] = 0.0f;
    self[8] = 0;
    self[3] = 0;
    ((f32*)self)[5] = 0.0f;
    self[6] = 0;
    self[7] = 0;
    return -1;
}
