// SPDX-License-Identifier: AGPL-3.0-or-later
// US and PAL differ in saved registers and instruction scheduling.
#include "common.h"
struct Request { s32 size, align; };
extern void func_001D2770(void*);
extern void* func_001D2670(void*);
extern void* func_001D24D0(void*, void*);
extern void func_001D2798(void*, s32);
extern void func_001C7D98(void*, void*);
void func_0015E1D0(u8* self, void* arg)
{
    struct Frame { u8 context[16]; Request request; } frame;
    u8* stack = frame.context;
    Request& request = frame.request;
    func_001D2770(stack);
    request.size = 0xC00;
    request.align = 0x10;
    *(void**)(self + 0x48) = func_001D2670(&request);
    func_001C7D98(self, arg);
    request.size = (*(s32*)(self + 0x44) * 12);
    request.align = 0x10;
    *(void**)(self + 0x48) = func_001D24D0(&request, *(void**)(self + 0x48));
    func_001D2798(stack, 2);
}
