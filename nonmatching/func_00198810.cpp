// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research. Three stores and loads are scheduled differently.
#include "common.h"

typedef unsigned int Quad_00198A20 __attribute__((mode(TI)));
extern void func_00198A20(s32, Quad_00198A20);
struct StateRequest_198810 { u8 context[16]; u32 size, align, pad[2]; };
extern void func_001D2770(void*);
extern void* func_001D2670(void*);
extern void* func_001D25B0(void*);
extern void* func_001D24D0(void*, void*);
extern void func_001D2798(void*, s32);
extern void func_001C7D98(void*, void*);
extern Quad_00198A20 D_00317560;

void func_00198810(u8* self, void* other)
{
    StateRequest_198810 request;
    func_001D2770(&request);
    u32* params = &request.size;
    u32 alignment = 0x10;
    params[0] = 0x1200;
    params[1] = alignment;
    *(void**)(self + 0x44) = func_001D2670(params);
    params[0] = 0x100;
    params[1] = alignment;
    void* second = func_001D25B0(params);
    params[0] = 0x20;
    *(void**)(self + 0x8C) = second;
    params[1] = alignment;
    *(void**)(self + 0x84) = func_001D25B0(params);
    func_00198A20((s32)self, D_00317560);
    func_001C7D98(self, other);
    params[0] = *(u32*)(self + 0x40) * 0x24;
    params[1] = alignment;
    void* first = func_001D24D0(params, *(void**)(self + 0x44));
    params[0] = *(u32*)(self + 0x88) * 0x10;
    *(void**)(self + 0x44) = first;
    params[1] = alignment;
    void* resized = func_001D24D0(params, *(void**)(self + 0x8C));
    params[0] = 0x20;
    *(void**)(self + 0x8C) = resized;
    params[1] = alignment;
    *(void**)(self + 0x84) = func_001D24D0(params, *(void**)(self + 0x84));
    func_001D2798(&request, 2);
}
