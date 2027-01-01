// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 D_00479390;
extern s32 func_0015B820(void*, void*, s32*);
extern f32 func_0015B068(void*, s32, void*);
extern void func_0015B5E0(void*, void*);
extern void func_0015B580(void*, void*);
void func_0015BBB8(void* self, u8* item)
{
    if (D_00479390) return;
    u8* table = *(u8**)(item + 0x14);
    typedef u8* (*Get)(void*);
    u8* context = (*(Get*)(table + 0xC))(item + *(s16*)(table + 8));
    u8 temporary[32];
    s32 flags;
    s32 value = func_0015B820(self, temporary, &flags);
    bool selected = false;
    if (flags & *(s32*)(context + 0x2C)) {
        table = *(u8**)(context + 0xC);
        u8* object = (*(Get*)(table + 0x124))(context + *(s16*)(table + 0x120));
        selected = func_0015B068(*(void**)(object + 0x30), value, temporary) < *(f32*)item;
    }
    if (selected) func_0015B5E0(self, item);
    else func_0015B580(self, item);
}
