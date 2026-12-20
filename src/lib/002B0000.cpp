// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern u16 D_0036B138;
extern s32 D_004793C4;
extern u8 D_0036AE14[];
extern void* func_002B3E08(void*, void*);

void* func_002B3ED8(void* self)
{
    *(s32*)self = 0;
    *(u32*)((u8*)self + 4) = (*(u32*)((u8*)self + 4) & 0x7FFFFFFF) | ((u32)D_0036B138 << 31);
    if (!D_004793C4) func_002B3E08(self, D_0036AE14);
    return self;
}
