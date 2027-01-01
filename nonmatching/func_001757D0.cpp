// SPDX-License-Identifier: AGPL-3.0-or-later
// Both regions differ in four epilogue words. The saved register restore
// and allocation store are scheduled differently around the list update.
#include "common.h"
void func_0011B290(void*, s32);
void* func_001D2670(void*);
extern u32 D_0036AEAC;
u8* func_001757D0(u8* self, s32 a, s32 b, s32 c, s32 d)
{
    func_0011B290(self, a * 2);
    *(s32*)(self + 0x50) = a;
    *(s32*)(self + 0x54) = b;
    *(s32*)(self + 0x58) = c;
    *(s32*)(self + 0x5C) = d;
    struct Request
    {
        s32 size, align;
        Request* init(s32 n) { size = n; align = 16; return this; }
    } request;
    void* allocated = func_001D2670(request.init(*(s32*)self * 0x60));
    u32 previous = D_0036AEAC;
    *(void**)(self + 0x60) = allocated;
    *(u32*)(self + 0x64) = previous;
    D_0036AEAC = (u32)self;
    return self;
}
