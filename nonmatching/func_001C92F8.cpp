// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked. The compiler constructs the 64-bit mask differently from retail.
#include "common.h"
void func_001C92F8(u8* self, u32 enabled)
{
    u64* flags = (u64*)(self + 0x28);
    *flags = (*flags & ~(1ULL << 54)) | ((u64)(enabled & 1) << 54);
}
