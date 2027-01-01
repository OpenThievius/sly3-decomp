// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 func_002852B0(void*);
extern s32 func_00283340(u8*, s32, void*);
extern void func_00284A90(void*, s32, f32, s32);
void func_002849A8(u8* self, s32 first, s32 second)
{
    if (!func_002852B0(self)) return;
    s32* args[2];
    args[0] = &first;
    args[1] = &second;
    u8* object = *(u8**)(self + 0x14);
    u8* table = *(u8**)(object + 0xC);
    typedef void (*Call)(void*, s32, s32, s32, void*, s32);
    (*(Call*)(table + 0x1C))(object + *(s16*)(table + 0x18), 20, 0, 2, args, 0);
    for (s32 i = 0; i < *(s32*)(*(u8**)(self + 0x14) + 0xB8); ++i) {
        u8* entry = *(u8**)(self + 0x14) + 0xBC + i * 0x18;
        if (func_00283340(entry, first, (void*)second))
            func_00284A90(self, *(s32*)entry, *(f32*)(entry + 0x14), *(s32*)(entry + 4));
    }
}
