// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct Key_2554 { u32 words[4]; };
extern void* func_00255418(void*, void*);
extern void func_00254BB8(void*, void*);
void* func_002554C0(u8* self, void* input)
{
    Key_2554 key = *(Key_2554*)input;
    u8* entry = (u8*)func_00255418(self, &key);
    if (!entry) {
        s32 index = (*(s32*)(self + 0x4D0))++;
        entry = self + 0x4E0 + (index << 5);
        *(Key_2554*)(entry + 0x10) = key;
    }
    func_00254BB8(entry, self);
    return entry;
}
