// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 func_0020BDA8();
extern s32 func_0017E1B8(void*, s32, s32, void*);
extern void* func_0011E118(void*);
extern void func_0020E5F0(void*);
extern u8 D_00475480[];
struct State_20E770 {
    u8 pad0[0x10];
    void* owner;
    u8 pad14[0xDC];
    s32 id;
    f32 value;
    s32 count;
    void* slots[3];
};
void func_0020E770(State_20E770* owner, s32* input)
{
    func_0020BDA8();
    State_20E770* self = owner;
    self->id = func_0017E1B8(D_00475480, 4, input[0], *(void**)((u8*)self->owner + 0x10));
    self->value = *(f32*)(input + 1);
    void* pool = D_00475480 + 0x45AC;
    void* item = func_0011E118(pool);
    self->slots[self->count++] = item;
    if (input[2]) {
        item = func_0011E118(pool);
        self->slots[self->count++] = item;
        item = func_0011E118(pool);
        self->slots[self->count++] = item;
    }
    func_0020E5F0(self);
}
