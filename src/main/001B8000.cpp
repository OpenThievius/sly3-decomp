// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_001BCFF8(s32, s32 *, void *, s32, s32);

f32 func_001BB830(s32 *arg0)
{
    f32 value;
    func_001BCFF8(*arg0, arg0, &value, 0, 0);
    return value;
}

f32 func_001BBC00(u8* self, s32 index, f32 a2, f32 a3)
{
    if (index != *(s32*)(self + 0x6C))
        return a2 + a3;
    return (a2 + a3) + 1000.0f;
}

void* func_001BD718(void* self, void* out)
{
    s32 index = *(s32*)((u8*)self + 0x1C);
    void* result;
    switch (index) {
    case 12:
    case 13:
    case 14:
        result = *(void**)(*(u8**)self + 0x560);
        break;
    case 18:
        result = *(void**)((u8*)self + 0x74);
        break;
    default:
        result = *(void**)((u8*)self + 0x70);
        break;
    }
    *(s32*)out = 0;
    return result;
}

s32 func_0025CDD0(s32);
s32 func_001BBC28(u8* self, u8* other)
{
    if (func_0025CDD0(**(s32**)(self + 4)) == 0)
        return 0;
    s32 count = *(s32*)self;
    for (s32 i = 0; i < count; ++i)
    {
        s32* entries = *(s32**)(self + 4);
        u8* item = *(u8**)(other + 4);
        if (entries[i] == *(s32*)(item + 0xDC))
            return 0;
    }
    return 1;
}

typedef unsigned int Quad_001BB6D0 __attribute__((mode(TI)));
struct State_001BB6D0 { void* a; void* b; void* c; u32 pad; Quad_001BB6D0 value; };
extern void func_001B5370(void*, void*, Quad_001BB6D0*, Quad_001BB6D0*);
extern void func_001BB228(void*, Quad_001BB6D0, void*, Quad_001BB6D0, Quad_001BB6D0, s32, f32*, s32, s32);
f32 func_001BB6D0(State_001BB6D0* self)
{
    Quad_001BB6D0 a, b;
    f32 result;
    func_001B5370(self->a, self->c, &a, &b);
    func_001BB228(self->b, self->value, self->c, a, b, 0, &result, 0, 0);
    return result;
}

s32 func_001BADC0(u8* self)
{
    s32 result = 0;
    u8* other = *(u8**)(self + 0x218);
    if (other && 0.7f < *(f32*)(other + 0x88))
        result = 1;
    return result;
}

extern s32 func_00156700(void*);
extern s32 func_00176D40(void*, s32);
s32 func_001BAD30(u8* self, s32 value)
{
    s32 mode;
    if (func_00156700(*(void**)self)) goto zero;
    mode = *(s32*)(self + 0x1C);
    if (mode == 1) goto state;
    if (mode <= 0) goto zero;
    if (mode >= 8) goto zero;
    if (mode < 3) goto zero;
state: {
    s32 current = *(s32*)(self + 4);
    if (current >= 16) goto call;
    if (current < 14) goto call;
}
zero:
    return 0;
call:
    return func_00176D40(*(void**)self, value);
}

extern Quad_001BB6D0 D_00317560;

f32 func_001BB730(u8* self)
{
    u8* owner = *(u8**)(self + 4);
    u8* table = *(u8**)(owner + 0xF4);
    typedef void (*Call)(u8*, void*, Quad_001BB6D0*, s32);
    u8* receiver = owner + 0xD0;
    receiver += *(s16*)(table + 0x18);
    Quad_001BB6D0 value;
    (*(Call*)(table + 0x1C))(receiver, **(void***)(self), &value, 0);
    f32 result;
    func_001BB228(*(void**)self, *(Quad_001BB6D0*)(self + 0x10), *(u8**)(self + 4), value, D_00317560, 0, &result, 0, 0);
    return result;
}

f32 func_001BB7B0(u8* self)
{
    u8* owner = *(u8**)(self + 4);
    u8* table = *(u8**)(owner + 0x1A4);
    typedef void (*Call)(u8*, void*, Quad_001BB6D0*, s32);
    u8* receiver = owner + 0x180;
    receiver += *(s16*)(table + 0x18);
    Quad_001BB6D0 value;
    (*(Call*)(table + 0x1C))(receiver, **(void***)(self), &value, 0);
    f32 result;
    func_001BB228(*(void**)self, *(Quad_001BB6D0*)(self + 0x10), *(u8**)(self + 4), value, D_00317560, 0, &result, 0, 0);
    return result;
}
