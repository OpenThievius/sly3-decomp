// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: State transition: the first form differs at the branch to the zero return; the branch delay slot moves self instead of clearing the return register.
#include "common.h"
extern void func_001D6110(void*, s32);
extern void func_0025D940(void*, s32, s32, void*, void*, f32);
extern u8 D_00475480[];
s32 func_001D5D90(u8* self, u8* event)
{
    if (!(*(s32*)(event + 0x50) & 2)) return 0;
    if (*(s32*)(self + 0x200) == 5) return 0;
    func_001D6110(self, 5);
    func_0025D940(D_00475480, *(s32*)(self + 0x1A8), -1, self, self, 1.0f);
    return 1;
}
