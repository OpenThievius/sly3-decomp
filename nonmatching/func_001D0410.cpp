// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: The formatting call arguments are scheduled differently.
#include "common.h"

extern void func_001CFB40(s32, s32, u8*);
extern s32 func_001D09C8(s32, s32, s32, s32);

void func_001D0410(s32 self, s32 value)
{
    if (*(s32*)(self + 8) == 6)
        *(s32*)(self + 0x13954) = value;
    u8 scratch[0x50];
    func_001CFB40(self, value, scratch);
    func_001D09C8(self, (s32)scratch, value, 0x6808);
}
