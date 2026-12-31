// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct Request_0011B290 { u32 size, alignment; };
extern void* func_001D2670(void*);
extern void* func_001D25B0(void*);
extern void func_00292034(void*, s32, s32);
extern void func_0011AF38(void*, s32);
void* func_0011B290(u8* self, s32 count) {
    *(s32*)self = count;
    *(s32*)(self + 0x3C) = 0;
    *(s32*)(self + 4) = 0;
    Request_0011B290 request;
    request.size = count * 0x28;
    request.alignment = 0x10;
    *(void**)(self + 8) = func_001D2670(&request);
    func_00292034(self + 0xC, 0, 0xC);
    func_00292034(self + 0x18, 0, 0xC);
    func_00292034(self + 0x24, 0, 0xC);
    func_00292034(self + 0x30, 0, 0xC);
    func_0011AF38(self + 0xC, 0x20);
    func_0011AF38(self + 0x18, 0x20);
    func_0011AF38(self + 0x24, 0x20);
    func_0011AF38(self + 0x30, 0x20);
    request.size = count * count * 4;
    request.alignment = 0x10;
    *(void**)(self + 0x40) = func_001D25B0(&request);
    request.size = count * count * 4;
    request.alignment = 0x10;
    *(void**)(self + 0x44) = func_001D25B0(&request);
    request.size = count * 4;
    request.alignment = 0x10;
    *(void**)(self + 0x48) = func_001D25B0(&request);
    request.size = count * 4;
    request.alignment = 0x10;
    *(void**)(self + 0x4C) = func_001D25B0(&request);
    return self;
}
