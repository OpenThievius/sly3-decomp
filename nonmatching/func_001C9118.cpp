// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Packed mode update is reconstructed. Both regions differ in register allocation and the return path.
#include "common.h"
extern u8 D_00475480[];
extern void func_0015ADA0(void*, s32);
void func_001C9118(u8* self, s32 mode)
{
    u64 bits = *(u64*)(self + 0x28);
    s32 old = (s32)((s64)(bits << 12) >> 60);
    if (mode == old) return;
    bits = (bits & 0xFFF0FFFFFFFFFFFFUL) | ((u64)(mode & 15) << 48);
    *(u64*)(self + 0x28) = bits;
    if (!*(s32*)(self + 0x10) && ((bits >> 56) & 1))
        func_0015ADA0(D_00475480, *(s32*)(self + 0x14));
}
