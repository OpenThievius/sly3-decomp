// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_001D2770(void*);
extern void* func_001D25B0(void*);
extern void func_001D2798(void*, s32);
extern void func_001FC520(void*, s32, s32, void*);
void func_001FC5E0(u8* self, s32 arg, u8* owner)
{
    s32 allocator[4];
    func_001D2770(allocator);
    struct Request { s32 size; s32 align; } request;
    request.size = 0x10000;
    request.align = 0x10;
    void* buffer = func_001D25B0(&request);
    void* current = buffer;
    u8* table = *(u8**)(owner + 0xC);
    typedef void (*Call)(void*, s32, void**, void*);
    (*(Call*)(table + 0xE4))(owner + *(s16*)(table + 0xE0), arg, &current, (u8*)buffer + 0x10000);
    func_001FC520(self, arg, ((s32)current - (s32)buffer) >> 2, buffer);
    func_001D2798(allocator, 2);
}
