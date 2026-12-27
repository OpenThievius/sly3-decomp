// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
typedef unsigned int Quad_277EB0 __attribute__((mode(TI)));
extern void func_001C7A00(void*, s32, s32, f32);
extern void func_00277C08(void*, s32, s32, s32, Quad_277EB0, f32);
struct State_277EB0 {
    u8 pad[0xC];
    u8* table;
    u8 pad2[0x154 - 0x10];
    s32 a, b, c;
};
void func_00277EB0(State_277EB0* self, f32 value)
{
    func_001C7A00(self, 0, 0x13, value);
    u8* table = self->table;
    typedef u8* (*Fn)(void*);
    func_00277C08(self, self->a, self->b, self->c,
                  *(Quad_277EB0*)((*(Fn*)(table + 0x124))((u8*)self + *(s16*)(table + 0x120)) + 0x30), value);
}
