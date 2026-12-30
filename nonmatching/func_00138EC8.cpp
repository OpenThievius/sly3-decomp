// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the callback receiver and method use different temporary registers.
#include "common.h"
typedef long long Quad_12F320 __attribute__((vector_size(16)));
extern void func_0012F320(void*, Quad_12F320*, s32*);
extern void func_00138938(void*, f32*, f32*);
typedef void (*LifeFloatCall)(void*, void*, void*, f32, f32);
void func_00138EC8(u8* self, void* arg1, void* arg2, f32 factor)
{
    if (*(u8**)(self + 0x1C)) {
        u8* buffer = *(u8**)(self + 0x24);
        f32 values[2];
        f32 scale = *(f32*)(buffer + 0x40);
        values[0] = *(f32*)(buffer + 0x1C) + factor * scale;
        values[1] = scale;
        func_00138938(buffer, &values[0], &values[1]);
        u8* node = *(u8**)(self + 0x1C);
        u8* method = *(u8**)node;
        f32 second = values[1];
        f32 first = values[0];
        ((LifeFloatCall)*(u32*)(method + 0x1C))(node + *(s16*)(method + 0x18), arg1, arg2, first, second);
    } else {
        func_0012F320(self, (Quad_12F320*)arg1, (s32*)arg2);
    }
}
