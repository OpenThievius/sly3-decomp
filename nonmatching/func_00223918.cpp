// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research. Allocation and initialization follow func_0015E1D0. US and PAL differ in 13 of 40 words.
#include "common.h"
struct Request_223918 { s32 size, align; };
extern void func_001D2770(void*);
extern void* func_001D2670(void*);
extern void* func_001D24D0(void*, void*);
extern void func_001D2798(void*, s32);
extern void func_0023C0B8(void*, void*);
void func_00223918(u8* self, void* arg)
{
    struct Frame { u8 context[16]; Request_223918 request; } frame;
    u8* stack = frame.context;
    Request_223918& request = frame.request;
    func_001D2770(stack);
    request.size = 0x5C00;
    request.align = 0x10;
    *(void**)(self + 0x17C) = func_001D2670(&request);
    func_0023C0B8(self, arg);
    request.size = (*(s32*)(self + 0x178) * 0x170);
    request.align = 0x10;
    *(void**)(self + 0x17C) = func_001D24D0(&request, *(void**)(self + 0x17C));
    func_001D2798(stack, 2);
}
