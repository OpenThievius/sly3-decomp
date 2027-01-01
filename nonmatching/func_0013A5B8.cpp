// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern s32 func_001398C8(char*);
extern s32 func_001398F0(void*);
extern void func_0013ABC8(void*, s32);
typedef s32 (*Call_0013A5B8)(u8*);

void func_0013A5B8(u8* self)
{
    u8* child = *(u8**)(self + 0xC);
    if (!child || (u32)(*(s32*)(self + 4) + 1) >= 3) return;
    if (func_001398C8((char*)child) && func_001398F0(*(void**)(self + 0xC)))
    {
        u8* parent = *(u8**)self;
        u8* table = *(u8**)(parent + 0xC);
        if (!(*(Call_0013A5B8*)(table + 0x324))(parent + *(s16*)(table + 0x320)))
        {
            func_0013ABC8(self, 0);
            return;
        }
        parent = *(u8**)self;
        table = *(u8**)(parent + 0xC);
        if ((*(Call_0013A5B8*)(table + 0x324))(parent + *(s16*)(table + 0x320)) != 9)
        {
            func_0013ABC8(self, 1);
            return;
        }
        func_0013ABC8(self, 0);
    }
    else func_0013ABC8(self, 1);
}
