// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Initializes four record fields after the allocation callback. The mask and field values agree, but constant construction and load and store scheduling differ.
#include "common.h"
extern u8* func_001D2538(s32*);
void func_00212098()
{
    s32 params[2];
    params[0] = 128;
    params[1] = 16;
    u8* p = func_001D2538(params);
    const u64 mask = 0xFFFFFFF0FFFFFFFFULL;
    const u64 bits = 0x0000000F00000000ULL;
    *(u64*)(p + 0x50) = (*(u64*)(p + 0x50) & mask) | bits;
    *(u64*)(p + 0x30) = (*(u64*)(p + 0x30) & mask) | bits;
    *(u64*)(p + 0x10) = (*(u64*)(p + 0x10) & mask) | bits;
    *(u64*)(p + 0x70) = (*(u64*)(p + 0x70) & mask) | bits;
}
