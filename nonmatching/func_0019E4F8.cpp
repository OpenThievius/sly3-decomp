// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_0019E5B8();
extern f32 func_0022DFD8(void*);
extern void func_0019E8F0(s32, void*, s32);
void func_0019E4F8(s32 context, void* arg)
{
    u8* settings = (u8*)arg;
    func_0019E5B8();
    s32 index = 0;
    f32 scale = func_0022DFD8(*(void**)(settings + 0x24));
    u8* item = *(u8**)(settings + 0x10);
    while (item) {
        *(s32*)(item + 0x24) = -1;
        func_0019E8F0(context, item, 0);
        f32 divisor = (f32)*(s32*)(settings + 0xC);
        *(s32*)(item + 0x40) = 0;
        *(f32*)(item + 0x3C) = scale * ((f32)index + 0.5f) / divisor;
        *(s32*)(item + 0x4C) = *(s32*)(settings + 0x1C);
        item = *(u8**)(item + 0x60);
        index++;
    }
}
