// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 func_001F43C8(void*);
extern void func_001854C8(void*, s32, void*);
extern u8 D_0036C700[];
extern s32 func_0013B500(void*, s32);
extern void func_001C2FE8(void*);
extern void func_001B7268(u8*, s32, s32, s32, f32);
extern void func_001C21F0(void*, s32);
void func_001C3B30(u8* self)
{
    if (func_001F43C8(*(void**)self) > 0) {
        func_001854C8(D_0036C700, 0xB, *(void**)self);
        s32 has = func_0013B500(*(void**)(*(u8**)(self + 0x14) + 0x14), 0x2F);
        if (has && ((s32)*(s64*)(*(u8**)(*(u8**)(self + 0x14) + 0x14) + 0x128) & 2)) {
            func_001C2FE8(self);
        } else {
            func_001B7268(*(u8**)self + 0x320, 0xB, 0, 0, 1.0f);
        }
    } else {
        func_001C21F0(self, 9);
    }
}
