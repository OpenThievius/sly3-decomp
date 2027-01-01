// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
s32 func_0017A770(s32, s32);
extern f32 D_0036BB98;
f32 func_0011E940(f32, f32);
s32 func_00149A08(s32, s32);
s32 func_0013BD88(s32, void *);
s32 func_00244B68();

extern void func_001C7340();
extern void func_001C7340(void*);
extern u8 D_0047A3E8[];
void func_0017AFA8(u8* self) ;
void func_0017A9D8(s32 p0);
void func_00178138(void* self, f32 f)
{
    *(f32*)((char*)self + 0x124) = D_0036BB98 + f;
}

void func_00178150(void* self)
{
    *(float*)((char*)self + 0x124) = 3.4028234663852886e+38f;
}

void func_00178160(void* self)
{
    *(float*)((char*)self + 0x124) = -1.0f;
}

s32 func_00178170(char* self)
{
    if (D_0036BB98 < *(f32*)(self + 0x124)) {
        return 1;
    }
    if (*(s32*)(self + 0xE0) == 1 && *(s32*)(self + 0xE4) == 0) {
        return 1;
    }
    return 0;
}

void func_001781B8(char* self)
{
    *(s32*)(self+0xD0)=0;
    s32 a0=*(s32*)(self+0x12C);
    if (a0!=0) {
        func_00149A08(a0, *(s32*)(self+0xD4));
    }
    *(f32*)(self+0x110)=func_0011E940(*(f32*)(self+0xE8), *(f32*)(self+0xEC));
}

void func_00179EA0(void) {

}

s32 func_00179FD0(void* self, s32* out)
{
    *out = *(s32*)((char*)self + 0xD4);
    return *(s32*)((char*)self + 0xD0);
}

void func_0017A280(char *self, s32 mode, s32 value)
{
    if (mode == 1) {
        if (value == *(s32 *)(self + 0xF0)) {
            func_0013BD88(value, self);
            *(s32 *)(self + 0xF0) = 0;
        } else if (value == *(s32 *)(self + 0xF4)) {
            func_0013BD88(value, self);
            *(s32 *)(self + 0xF4) = 0;
        }
    }
}

s32 func_0017A308(char* self)
{
    s32 v = *(s32*)(self + 0xE0);
    if (v == 0) {
        *(s32*)(self + 0xE0) = func_00244B68();
    }
    return *(s32*)(self + 0xE0);
}

void func_0017A9B8(void) {
    func_0017A770(1, 0xFFFF);
}


void func_0017A9D8(s32 p0) { func_001C7340(); *(s32*)((u8*)(p0) + 0x40) = -0x1; *(s32*)((u8*)(p0) + 0x44) = -0x1; }
void func_0017AFA8(u8* self) { func_001C7340(self); *(s32*)(self + 0x124) = -1; *(s32*)(self + 0x140) = -1; *(s32*)(self + 0x144) = -1; *(s32*)(self + 0x1E8) = -1; *(s32*)(self + 0x1EC) = -1; *(s32*)D_0047A3E8 = (s32)self; }

extern u8 D_00344D98[];
u8* func_0017BFF0(u8* self)
{
    u32 index = *(u32*)(self + 0x124);
    return index < 9 ? D_00344D98 + index * 8 : 0;
}

struct State_0017E810 { u8 pad[0x40C]; s32 tag; u8 rest[0x94]; s32 flags; };
struct Inner_0017E810 { u8 pad[0x11B4]; State_0017E810* next; u32 unused; s32 tag; };
s32 func_0017E810(Inner_0017E810** self) {
    Inner_0017E810* inner = *self;
    if (inner->tag != 3) return 0;
    State_0017E810* next = inner->next;
    if (next->tag != 2 || next->flags) return 0;
    return 1;
}

void* func_0017A2E0(u8* self)
{
    u8* object = *(u8**)(self + 0xC);
    s16 offset = *(s16*)(object + 0x1C0);
    void* (*callback)(void*) = *(void* (**)(void*))(object + 0x1C4);
    return callback(self + offset);
}

extern void func_00292034(void*,s32,s32);
void func_00179E10(u8* p)
{
    u32 buf[16];
    func_00292034(buf,0,64);
    u8* t=*(u8**)(p+0xC);
    typedef void(*Fn)(void*,void*);
    (*(Fn*)(t+0x1BC))(p+*(s16*)(t+0x1B8),buf);
}

struct Entry_0017AE78 {
    s32 field0;
    s32 field4;
    s32 state;
};

struct Entries_0017AE78 {
    u8 pad[0x48];
    s32 count;
    Entry_0017AE78* entries;
    s32 index;
};

s32 func_0017AE78(Entries_0017AE78* self)
{
    s32 index = self->index - 1;
    while (index >= 0) {
        s32 address = (s32)self->entries;
        address += index * 12;
        if (*(s32*)(address + 8))
            return 1;
        --index;
    }
    return 0;
}

s32 func_0017AEB8(Entries_0017AE78* self)
{
    s32 index = self->index + 1;
    while (index < self->count) {
        s32 address = (s32)self->entries;
        address += index * 12;
        if (*(s32*)(address + 8))
            return 1;
        ++index;
    }
    return 0;
}

struct Slot_17AF08 {
    u8 pad0[8];
    s32 active;
};
struct State_17AF08 {
    u8 pad0[0x4C];
    Slot_17AF08* slots;
    s32 index;
};
void func_0017AF08(State_17AF08* self)
{
    s32 i = self->index - 1;
    while (i >= 0) {
        Slot_17AF08* slot = (Slot_17AF08*)((u8*)self->slots + i * 12);
        if (slot->active) {
            self->index = i;
            break;
        }
        --i;
    }
}


void func_0017AF50(s32* p)
{
    s32 index = p[20] + 1;
    while (index < p[18])
    {
        s32 address = p[19];
        s32 offset = index * 12;
        if (*(u32*)(address + offset + 8))
        {
            p[20] = index;
            break;
        }
        ++index;
    }
}

extern s32 D_00344EB0[], D_00344E88[], D_00344ED8[], D_00344E08[];
s32 func_0017BF68(u8* self)
{
    s32 mode = *(s32*)(self + 0x140);
    switch (mode) {
    case 6: return D_00344E88[*(s32*)(self + 0x124)];
    case 7: return D_00344EB0[*(s32*)(self + 0x124)];
    case 10: return D_00344ED8[*(s32*)(self + 0x124)];
    default: return D_00344E08[mode];
    }
}

void func_0028FE20();
void* func_001D24D0(void*, void*);
u8* func_001507E0(u8*, u8*);
void func_00179FE0(u8* self)
{
    func_0028FE20();
    u32 request[2];
    request[0] = *(s32*)(self + 0xD0) * 4;
    request[1] = 0x10;
    *(void**)(self + 0xD4) = func_001D24D0(request, *(void**)(self + 0xD4));
    for (s32 i = 0; i < *(s32*)(self + 0xD0); ++i)
    {
        u8* result = func_001507E0((*(u8***)(self + 0xD4))[i], *(u8**)(self + 0x10));
        (*(u8***)(self + 0xD4))[i] = result;
    }
}

typedef unsigned int Quad_179E58 __attribute__((mode(TI)));

struct DispatchArgs_179E58
{
    s32 first, second;
    f32 x, y;
    Quad_179E58 a, b;
    u8 padding[16];
};

void func_00179E58(void* pointer, s32 first, s32 second,
                   Quad_179E58 a, Quad_179E58 b, f32 x, f32 y)
{
    u8* self = (u8*)pointer;
    DispatchArgs_179E58 args;
    args.first = first;
    args.second = second;
    args.x = x;
    args.y = y;
    args.a = a;
    args.b = b;
    u8* table = *(u8**)(self + 0xC);
    typedef void (*Call)(void*, void*);
    (*(Call*)(table + 0x1BC))(self + *(s16*)(table + 0x1B8), &args);
}
