// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 func_00138AC8(s32);
extern void func_00137688(void*);
extern s32 func_001A7A80(void*, s32, f32);
extern void func_00137588(s32, s32, s32, void*, f32, f32);
void func_00205750(u8* self)
{
    s32 first = *(s32*)(self + 0x420);
    void* a = self + 0x420;
    if (first && func_00138AC8(first))
        func_00137688(a);
    s32 second = *(s32*)(self + 0x424);
    void* b = self + 0x424;
    if (second && func_00138AC8(second))
        func_00137688(b);
    if (func_001A7A80(*(void**)(self + 0x134), 1, 0.0f))
        func_00137588(*(s32*)(self + 0x418), (s32)self, 0, a, 0.0f, 1.0f);
    if (func_001A7A80(*(void**)(self + 0x134), 2, 0.0f))
        func_00137588(*(s32*)(self + 0x41C), (s32)self, 0, b, 0.0f, 1.0f);
}
