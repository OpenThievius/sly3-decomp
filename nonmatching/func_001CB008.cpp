// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_001CAE80(void*, s32, s32);
extern void func_001CA030(void*, s32);
void func_001CB008(u8* self)
{
    *(f32*)(self + 0x1FC) = 0.0f;
    *(f32*)(self + 0x204) = 0.0f;
    *(f32*)(self + 0x200) = 0.0f;
    func_001CAE80(self, 0, 0);
    func_001CA030(self, 0);
    for (s32 i = 1; i < 3; ++i)
        func_001CAE80(self, i, -1);
}
