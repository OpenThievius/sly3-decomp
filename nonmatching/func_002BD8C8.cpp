// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct AllocationRequest_002BD8C8 { s32 size; s32 align; };
extern void* func_001D2538(AllocationRequest_002BD8C8*);
extern void* func_002BD548(u8*, s32);
void func_002BD8C8(u8* self, s32 mode)
{
    u8* current = *(u8**)(self + 0xD4);
    s32 old = *(s32*)(current + 0x10);
    if (old == mode || old != 0)
        return;
    u8* object = (u8*)func_002BD548(self, 1);
    *(s32*)(object + 0x10) = mode;
    AllocationRequest_002BD8C8 request;
    switch (mode) {
    case 1: request.size = 0x20; request.align = 0x10; break;
    case 2: *(s32*)(object + 0x30) = -1; return;
    case 3: request.size = 0x30; request.align = 0x10; break;
    default: return;
    }
    *(void**)(object + 0x30) = func_001D2538(&request);
}
