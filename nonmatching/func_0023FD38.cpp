// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Updates one bit of a 64-bit state and calls the notification routine. GCC constructs the mask differently and schedules the loads and address setup differently.
#include "common.h"
extern u8 D_00475480[];
extern void func_0013CD10(void*, void*);
void func_0023FD38(u8* self, u32 value)
{
    u64* flags = (u64*)(self + 0x120);
    *flags = (*flags & ~(1ULL << 58)) | ((u64)(value & 1) << 58);
    func_0013CD10(D_00475480, self);
}
