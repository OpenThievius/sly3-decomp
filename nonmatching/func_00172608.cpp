// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

struct Parameters_00172608 { s32 size; s32 alignment; };
extern void func_001D2770(void*);
extern void* func_001D2670(void*);
extern void* func_001D24D0(void*, void*);
extern void func_001C7D98(void*, s32);
extern void func_001D2798(void*, s32);

void func_00172608(u8* self, s32 arg)
{
    u32 scope[4];
    Parameters_00172608 request;
    func_001D2770(scope);
    request.size = 0x1E00;
    request.alignment = 0x10;
    *(void**)(self + 0x60) = func_001D2670(&request);
    func_001C7D98(self, arg);
    request.size = *(s32*)(self + 0x5C) * 0xF0;
    request.alignment = 0x10;
    *(void**)(self + 0x60) = func_001D24D0(&request, *(void**)(self + 0x60));
    s32 i = 0;
    if (*(s32*)(self + 0x5C) > 0) do {
        u8* p = *(u8**)(self + 0x60) + i * 0xF0;
        request.size = *(s32*)(p + 0xE4) * 12;
        request.alignment = 0x10;
        *(void**)(p + 0xE8) = func_001D24D0(&request, *(void**)(p + 0xE8));
        ++i;
    } while (i < *(s32*)(self + 0x5C));
    func_001D2798(scope, 2);
}
