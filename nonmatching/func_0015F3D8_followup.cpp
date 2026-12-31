// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct Config_15F3D8 { u32 words[4]; };
extern void* D_0036B334;
extern Config_15F3D8 D_003208E8;
extern u8 D_0036B118[];
extern void func_00250868();
extern void func_0024F188(u8*, f32);
extern void func_001F4460(void*, s32);
extern void* func_001D27F0(s32);
extern void* func_002BC1C8(void*, s32, void*, void*);
void func_0015F3D8(u8* self)
{
    func_00250868();
    D_0036B334 = self;
    *(s32*)(self + 0x18B0) = -1;
    *(s32*)(self + 0x164) = 0x40;
    func_0024F188(self, 1.6f);
    func_001F4460(self, 0x64);
    *(f32*)(self + 0x187C) = 6000.0f;
    Config_15F3D8 local = D_003208E8;
    void* memory = func_001D27F0(0x14);
    *(void**)(self + 0x18AC) = func_002BC1C8(memory, 4, &local, D_0036B118);
}
