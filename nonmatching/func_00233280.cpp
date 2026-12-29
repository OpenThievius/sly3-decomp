// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the first callback table uses a different temporary register.
#include "common.h"
typedef unsigned int Quad_233280 __attribute__((mode(TI)));
extern void func_00118558(f32, f32, f32, Quad_233280, Quad_233280, Quad_233280, Quad_233280, void*, void*, s32);
void func_00233280(u8* self, Quad_233280* a, Quad_233280* b, f32 value)
{
    f32 time = *(f32*)(self + 0x17C);
    if (time <= value) {
        if (a) *a = *(Quad_233280*)(self + 0x180);
        if (b) *b = *(Quad_233280*)(self + 0x190);
    } else {
        u8* table = *(u8**)(self + 0xC);
        typedef Quad_233280 (*GetQuad)(void*);
        typedef u8* (*GetRecord)(void*);
        u8* arg = self + *(s16*)(table + 0x120);
        u8* record = (*(GetRecord*)(table + 0x124))(arg);
        Quad_233280 first = *(Quad_233280*)(record + 0x30);
        table = *(u8**)(self + 0xC);
        Quad_233280 second = (*(GetQuad*)(table + 0x134))(self + *(s16*)(table + 0x130));
        func_00118558(*(f32*)(self + 0x17C), value, 1.0f, first, second, *(Quad_233280*)(self + 0x180),
                      *(Quad_233280*)(self + 0x190), a, b, 0);
    }
}
