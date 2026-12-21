// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: The formatting call arguments are scheduled differently.
#include "common.h"

extern void func_001CFB40(s32, s32, u8*);
extern s32 func_001D09C8(s32, s32, s32, s32);
extern void func_0021C0F0(s32*);
extern void func_0021D010(s32, s32);
extern void func_001CF578(s32);
extern s32 D_004793C8;

void func_001D0478(s32 self, s32 value)
{
    if (D_004793C8)
        func_0021C0F0(&D_004793C8);
    func_0021D010(value, 0);
    if (value == *(s32*)(self + 0x13954))
        func_001CF578(self);
    u8 scratch[0x50];
    func_001CFB40(self, value, scratch);
    func_001D09C8(self, (s32)scratch, value, 0x6808);
}
