// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: variadic wrapper scheduling differs in both regions.
#include "common.h"
struct Request_0021CCD0 { u32 header[4]; u32 size; u32 alignment; u32 pad[2]; };
extern void func_001D2770(void*);
extern void* func_001D2470(void*);
extern void* func_001D24D0(void*, void*);
extern void func_001D2798(void*, s32);
extern void func_0021CBC0(s32, void*, void*);
void* func_0021CCD0(s32 context, ...)
{
    char* arguments = (char*)__builtin_next_arg(context) - 7 * sizeof(u64);
    Request_0021CCD0 request;
    func_001D2770(&request);
    request.size = 8;
    request.alignment = 0x10;
    void* result = func_001D2470(&request.size);
    func_0021CBC0(context, arguments, result);
    request.size = *(u32*)result * 2;
    request.alignment = 0x10;
    *(void**)((u8*)result + 4) = func_001D24D0(&request.size, *(void**)((u8*)result + 4));
    func_001D2798(&request, 2);
    return result;
}
