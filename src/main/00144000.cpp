// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"


struct State_147FA8
{
    u8 pad0[0x50];
    s32 x50;
    u8 pad54[0x94 - 0x54];
    s32 x94;
    u8 pad98[0xA4 - 0x98];
    s32 active;
    s32 xa8;
};
s32 func_0017E1B8(s32 *, s32, s32, s32);
extern s32 D_00475480;
void func_00147CB0(s32,s32);
s32 func_00137628(void *);
s32 func_001C8970(void *, s32, s32 *, s32);
extern s32 D_00342CC0;
s32 func_0011E100(s32 *, s32, s32, s32);
extern s32 D_0036AE78;
extern s32 D_0036AE7C;
extern s32 D_0036AE80;
extern s32 D_0036AE84;
extern s32 D_0036AE88;
extern s32 D_0036AE8C;
extern s32 D_004D2AD8;
extern s32 D_004D2BB0;
extern s32 D_004D2C88;
extern s32 D_004D2D60;
extern s32 D_004D2E38;
extern s32 D_004D2F10;

void func_00144628(void* p, s32 v)
{
    if (v == *(s32*)((char*)p + 0x394)) {
        return;
    }
    *(s32*)((char*)p + 0x394) = v;
}

f32 func_00144A70(void* self)
{
    f32 value = *(f32*)((char*)self + 0x19C);
    if (*(int*)((char*)self + 0x3D0) != 0) {
        value = value * *(f32*)((char*)self + 0x1A4);
    }
    return value;
}

f32 func_00144A50(void* self)
{
    u8* bytes = (u8*)self;
    f32 result = *(f32*)(bytes + 0x19C);
    if (*(s32*)(bytes + 0x3CC))
        result *= *(f32*)(bytes + 0x1A0);
    return result;
}

void func_00146E68(void* pobject)
{
    *(int*)((char*)pobject + 0x274) = 0;
}

void func_00147218(void* self, s32 value)
{
    u8* bytes = (u8*)self;
    u32 index = *(u32*)(bytes + 0x4D8);
    if (index < 4)
    {
        u32 offset = index << 2;
        *(s32*)(bytes + offset + 0x4C8) = value;
        index++;
        *(u32*)(bytes + 0x4D8) = index;
        *(u32*)(bytes + 0x4DC) = index;
    }
}

void func_00147248(void* self, s32 value)
{
    u8* bytes = (u8*)self;
    u32 index = *(u32*)(bytes + 0x4F8);
    if (index < 4)
    {
        u32 offset = index << 2;
        *(s32*)(bytes + offset + 0x4E8) = value;
        index++;
        *(u32*)(bytes + 0x4F8) = index;
        *(u32*)(bytes + 0x4FC) = index;
    }
}

void func_00146E70(char* self, s32 a, s32 b)
{
    s32 n = *(s32*)(self + 0x274);
    if ((u32)n < 4) {
        *(s32*)(self + 0x274) = n + 1;
        u32* p = (u32*)(self + ((n * 12 + 0x244)));
        p[0] = a;
        p[1] = b;
        p[2] = 0;
    }
}

s32 func_00146EE8(s32 arg0, s32 arg1, s32, u8*, s32) {
    return func_0017E1B8(&D_00475480, 4, arg1, arg0);
}

void func_00146FD0(char *self, s32 value) {
    if (value != *(s32 *)(self + 0x214)) {
        func_00137628(self + 0x228);
        func_00137628(self + 0x234);
        *(s32 *)(self + 0x214) = value;
        if (value != 0) {
            func_001C8970(self, 7, &D_00342CC0, value);
        }
    }
}

void func_001470B0(char* self, s32 value)
{
    u32 count = *(u32*)(self + 0x314);
    if (count < 2) {
        *(s32*)(self + (count << 2) + 0x318) = value;
        *(u32*)(self + 0x314) = count + 1;
    }
}

void func_00147150(char* self, u32 value)
{
    s32 count = *(s32*)(self + 0x32c);
    if ((u32)count < 4) {
        *(u32*)(self + (count << 2) + 0x330) = value;
        *(s32*)(self + 0x32c) = count + 1;
    }
}

void func_001471F0(char* self, s32 value)
{
    u32 count = *(u32*)(self + 0x340);
    if (count < 4) {
        *(s32*)(self + (count << 2) + 0x344) = value;
        *(u32*)(self + 0x340) = count + 1;
    }
}

void func_00147CB0(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        temp_v0 = D_0036AE78 + 1;
        D_0036AE78 = temp_v0;
        if (temp_v0 == 1) {
            func_0011E100(&D_004D2AD8, 0x10, 0x800, 0x10);
        }
        temp_v0_2 = D_0036AE7C + 1;
        D_0036AE7C = temp_v0_2;
        if (temp_v0_2 == 1) {
            func_0011E100(&D_004D2BB0, 0x18, 0x400, 0x10);
        }
        temp_v0_3 = D_0036AE80 + 1;
        D_0036AE80 = temp_v0_3;
        if (temp_v0_3 == 1) {
            func_0011E100(&D_004D2C88, 0x18, 0x100, 0x10);
        }
        temp_v0_4 = D_0036AE84 + 1;
        D_0036AE84 = temp_v0_4;
        if (temp_v0_4 == 1) {
            func_0011E100(&D_004D2D60, 0x1C, 0x400, 0x10);
        }
        temp_v0_5 = D_0036AE88 + 1;
        D_0036AE88 = temp_v0_5;
        if (temp_v0_5 == 1) {
            func_0011E100(&D_004D2E38, 0xC, 0x100, 0x10);
        }
        temp_v0_6 = D_0036AE8C + 1;
        D_0036AE8C = temp_v0_6;
        if (temp_v0_6 == 1) {
            func_0011E100(&D_004D2F10, 0x18, 0x100, 0x10);
        }
    }
}

void func_00147DE8(void) {
    func_00147CB0(1, 0xFFFF);
}

void func_00147FA8(State_147FA8* self)
{
    if (self->active)
    {
        self->xa8 = 0;
        self->x94 = 0;
        self->x50 = 0;
    }
}

void func_00147FC8(void) {

}

struct Entry_146EA8
{
    s32 first, second, active;
};
struct Table_146EA8
{
    u8 pad[0x244];
    Entry_146EA8 entries[4];
    u32 count;
};
void func_00146EA8(Table_146EA8* p, s32 a, s32 b)
{
    if (p->count < 4)
    {
        Entry_146EA8* e = &p->entries[p->count++];
        e->first = a;
        e->second = b;
        e->active = 1;
    }
}

void func_00147038(u8* self)
{
    s32 i = 0;
    while (i < *(s32*)(self + 0x314)) {
        u8* object = *(u8**)((u32)self + (i << 2) + 0x318);
        if (object) {
            u8* table = *(u8**)(object + 0xc);
            s16 offset = *(s16*)(table + 0x48);
            (*(void (**)(void*))(table + 0x4c))(object + offset);
        }
        ++i;
    }
    *(s32*)(self + 0x314) = 0;
}

void func_001470D8(u8* self)
{
    s32 i = 0;
    while (i < *(s32*)(self + 0x32c)) {
        u8* object = *(u8**)((u32)self + (i << 2) + 0x330);
        if (object) {
            u8* table = *(u8**)(object + 0xc);
            s16 offset = *(s16*)(table + 0x48);
            (*(void (**)(void*))(table + 0x4c))(object + offset);
        }
        ++i;
    }
    *(s32*)(self + 0x32c) = 0;
}

void func_00147178(u8* self)
{
    s32 i = 0;
    while (i < *(s32*)(self + 0x340)) {
        u8* object = *(u8**)((u32)self + (i << 2) + 0x344);
        if (object) {
            u8* table = *(u8**)(object + 0xc);
            s16 offset = *(s16*)(table + 0x48);
            (*(void (**)(void*))(table + 0x4c))(object + offset);
        }
        ++i;
    }
    *(s32*)(self + 0x340) = 0;
}

void func_00145E40(u8* self)
{
    s32 i = 0;
    while (i < *(s32*)(self + 0x314)) {
        u8* object = *(u8**)((u32)self + (i << 2) + 0x318);
        if (object) {
            if (*(s32*)(self + 0x410) != 0) {
                u8* table = *(u8**)(object + 0xc);
                s16 offset = *(s16*)(table + 0x40);
                (*(void (**)(void*))(table + 0x44))(object + offset);
            } else {
                u8* table = *(u8**)(object + 0xc);
                s16 offset = *(s16*)(table + 0x48);
                (*(void (**)(void*))(table + 0x4c))(object + offset);
            }
        }
        ++i;
    }
}

void func_001F4278(u8*,s32,u8*);
void func_00145138(u8* self, s32 mode, u8* data)
{
    func_001F4278(self,mode,data);
    switch (mode) {
    case 6:
        if (*(u8**)(data + 4) == self) *(s32*)(self + 0x358) = *(s32*)data;
        break;
    case 7:
        if (*(u8**)(data + 4) == self && *(s32*)data == *(s32*)(self + 0x358))
            *(s32*)(self + 0x358) = 0;
        break;
    }
}

typedef unsigned int Quad_1473A0 __attribute__((mode(TI)));
extern void func_00169C90(void*, u32, u32);
extern u8 D_003530F8[], D_00342D60[], D_00317560[];
u8* func_001473A0(u8* self, u32 a, u32 b, void* value)
{
    func_00169C90(self, a, b);
    *(s32*)(self + 8) = 9;
    *(u8**)(self + 0x1C) = D_003530F8;
    *(void**)(self + 0x20) = value;
    *(Quad_1473A0*)(self + 0x30) = *(Quad_1473A0*)D_00342D60;
    *(Quad_1473A0*)(self + 0x40) = *(Quad_1473A0*)D_00317560;
    return self;
}

struct __attribute__((aligned(16))) Vector_145080 { float x, y, z, w; };
extern void* func_001FBE30(s32, s32);
extern void func_001C8FB0(void*, s32);
extern void func_00212770(void*, void*);
extern void func_0014CB98(void*, float);
extern void func_0014D1F0(void*, void*);
bool func_00145080(u8* self, s32 other, s32 value, Vector_145080 vector, float scale)
{
    if (!*(s32*)(self + 0x47C)) return false;
    void* object = func_001FBE30(other, 0);
    if (!object) return false;
    func_001C8FB0(object, *(s32*)(self + 0x47C));
    *(s32*)(*(u8**)(self + 0x240) + 0x50) = value;
    *(Vector_145080*)(*(u8**)(self + 0x240) + 0x40) = vector;
    func_00212770(*(u8**)(self + 0x240), object);
    func_0014CB98(object, scale);
    func_0014D1F0(object, self);
    return true;
}

extern u8 D_00320178[];
extern u8 D_003201A0[];
struct Entry_00146F18 { s32 first; s32 second; s32 done; };
void func_00146F18(u8* self)
{
    for (s32 i = 0; i < *(s32*)(self + 0x274); ++i) {
        Entry_00146F18* entry = (Entry_00146F18*)(self + 0x244 + i * 0xC);
        if (!entry->done) {
            entry->first = (s32)func_00146EE8((s32)self, entry->first, 3, D_00320178, 0);
            entry->second = (s32)func_00146EE8((s32)self, entry->second, 0x2D, D_003201A0, 1);
            entry->done = 1;
        }
    }
}
