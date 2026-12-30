// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked request initializer. Saved registers and store scheduling differ.
#include "common.h"
struct StateRequest_0021A928 { u32 header[4]; u32 size; u32 alignment; u32 pad[2]; };
extern void func_001D2770(void*);
extern void* func_001D2670(void*);
extern void* func_001D25B0(void*);
extern void* func_001D24D0(void*, void*);
extern void func_001D2798(void*, s32);
extern void func_001C7D98(u8*, void*);
void func_0021A928(u8* self, void* other)
{
    StateRequest_0021A928 request;
    func_001D2770(&request);
    u32* params = &request.size;
    params[0] = 0xc00;
    params[1] = 0x10;
    *(void**)(self + 0x44) = func_001D2670(params);
    params[0] = 0x20;
    params[1] = 0x10;
    *(void**)(self + 0x58) = func_001D25B0(params);
    func_001C7D98(self, other);
    params[0] = *(u32*)(self + 0x40) * 0xc;
    params[1] = 0x10;
    *(void**)(self + 0x44) = func_001D24D0(params, *(void**)(self + 0x44));
    params[0] = 0x20;
    params[1] = 0x10;
    *(void**)(self + 0x58) = func_001D24D0(params, *(void**)(self + 0x58));
    func_001D2798(&request, 2);
}
