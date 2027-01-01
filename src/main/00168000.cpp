// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

void func_00169E28(u8* self)
{
    u8* object = *(u8**)self;
    f32 value = *(f32*)(object + 0x144);
    *(f32*)(self + 0x18) = value;
    value = *(f32*)(object + 0x11C);
    *(f32*)(self + 0x14) = value;
}
typedef long long Quad_00169460 __attribute__((vector_size(16)));
void func_00168E88(s32,s32);
struct Record_169500 {
    u8 pad0[8];
    s32 value;
    u8 padC[4];
    s32 key;
    u8 pad14[0x58];
};
struct Table_169500 {
    u8 pad0[0x462C];
    s32 count;
    Record_169500* entries;
};
extern Table_169500 D_00475480;
void func_00169500(s32 self, s32 key, s32 value)
{
    for (s32 i = 0; i < D_00475480.count; ++i) {
        Record_169500* entry = &D_00475480.entries[i];
        if (entry->key == key) {
            entry->value = value;
            break;
        }
    }
}


void func_00169558(s32,s32);
void func_00169AA0(s32,s32);
s32 func_0011E118(s32 *);
extern s32 D_0047931C;
s32 func_0011E1F0(s32 *, s32);
s32 func_00169CB0(s32, s32);
s32 func_00169D98(s32);
s32 func_0011B0C0(s32, s32 *);
s32 func_001685C8();
s32 func_00169398();
s32 func_00167960(s32, f32);
s32 func_0016AE90();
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
s32 func_002B50F8(s32 *);
s32 func_002BC7D0(s32 *, s32);
extern s32 D_0036BC10;

struct Obj_169F60 { u8 pad0[0x8]; s32 x8; u8 padC[0x1C-0xC]; u8* x1C; s32 x20; u8 pad24[0x3C-0x24]; f32 x3C; u8 pad40[0x48-0x40]; s32 x48; s32 x4C; };
typedef long long v2l __attribute__((vector_size(16)));
struct Foo { char a[0x8]; u32 f8; char b[0x10]; void* f1C; char c[0x8]; void* f28; };
struct Big { char a[0x8]; u32 f8; char b[0x10]; void* f1C; char c[0x140]; void* f160; };
extern void func_001679E0(u8*,f32);
extern void func_00169E28(void*);
extern void func_001FC968(void*);
extern void func_0016AE90(u8*);

extern void func_00169C90(void* a0, u32 a1, u32 a2);
extern u8 D_00355CC8[];
extern u8 D_00355CA0[];
extern u8 D_00355D40[];
extern u8 D_00355D18[];
extern u8 D_00355CF0[];
Big* func_0016B5E8(Big* self, u32 a1, u32 a2) ;
Foo* func_0016BF10(Foo* self, u32 a1, u32 a2, void* a3) ;
struct Self_001697D0;
void func_001697D0(Self_001697D0*, u8*);
extern v2l D_00317570;
void func_0023C580(void*);
void* func_0023DDA0(void*, s32, s32);
void* func_00130078(void*, void*, void*, void*, void*, v2l);
void func_001696F0(u8* self)
{
    func_0023C580(self);
    void* item = func_0023DDA0(self, *(s32*)(self + 0x18), 12);
    void* result = func_00130078(self, item, (void*)5, (void*)8, (void*)3, D_00317570);
    u8* child = *(u8**)(self + 0x13C);
    *(void**)(self + 0x140) = result;
    if (child) {
        u8* table = *(u8**)(child + 0xC);
        typedef void (*Call)(void*);
        (*(Call*)(table + 0x4C))(child + *(s16*)(table + 0x48));
    }
    s32 flags = *(s32*)(self + 0x3C);
    if ((flags ^ 1) & 1)
        *(s32*)flags |= 2;
    else
        *(s32*)(self + 0x3C) = flags | 2;
    func_001697D0((Self_001697D0*)self, 0);
}

Obj_169F60* func_00169F60(Obj_169F60* self, s32 a1, s32 a2, s32 a3) ;
void* func_0016A6F0(void* self, u32 a1, u32 a2) ;
void* func_0016B180(void* self, u32 a1, u32 a2, void* a3, void* a4) ;
void func_0016AE40(u8* s, v2l a, v2l b, f32 f) ;
void func_0016BF60(u8* s);
void* func_001694C0(u8* a, s32 v);
void func_001697A0(u8* s);
void func_00168948(void* self, s32 value)
{
    *(s32*)((char*)self + 0xDC) = value;
    func_001685C8();
}

s32 func_00168DD8(void* p)
{
    s32 r = 0;
    if (*(s32*)((char*)p + 0x310) > 0 || *(s32*)((char*)p + 0x324) > 0) {
        r = 1;
    }
    return r;
}

void func_00168E00(char* self, s32 value)
{
    u32 count;

    if (value != 0) {
        count = *(u32*)(self + 0x310);
        if (count < 4) {
            *(s32*)(self + (count << 2) + 0x314) = value;
            *(u32*)(self + 0x310) = count + 1;
        }
    }
}

struct State_00168E30 { u8 pad0[0x324]; s32 count; void* values[4]; };
struct Callback_00168E30 { u8 pad0[0x48]; s16 offset; u8 pad1[2]; void* (*invoke)(Callback_00168E30*); };
struct Item_00168E30
{
    u8 pad0[0x0C];
    Callback_00168E30* callback;
    u8 pad10[0x14C - 0x10];
    s32 active;
    s32 ready;
};
void func_00168E30(State_00168E30* self, Item_00168E30* item)
{
    if (item)
    {
        if ((u32)self->count < 4)
        {
            s32 count = self->count;
            self->values[count] = item;
            self->count = count + 1;
        }
        item->ready = 1;
        item->active = 1;
        Callback_00168E30* callback = item->callback;
        callback->invoke((Callback_00168E30*)((u8*)item + callback->offset));
    }
}

void func_00168E88(s32 arg0, s32 arg1) {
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

void func_00168FC0(void) {
    func_00168E88(1, 0xFFFF);
}

void func_00169480(void* p, f32 v)
{
    *(f32*)((char*)p + 0x74) = v;
    func_00169398();
}

void func_00169460(void* self, Quad_00169460 value)
{
    *(Quad_00169460*)((u8*)self + 0x60) = value;
    func_00169398();
}

void func_001694A0(void* self, f32 value)
{
    *(f32*)((char*)self + 0x70) = value;
    func_00169398();
}

void func_001694D8(char *self, s32 value) {
    u32 count = *(u32 *)(self + 0xDC);
    if (count < 8) {
        *(s32 *)(self + (count << 2) + 0xE0) = value;
        *(u32 *)(self + 0xDC) = count + 1;
    }
}

void func_00169558(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;

    if (arg1 == 0xFFFF) {
        if (arg0 != 0) {
            func_002B50F8(&D_0036BC10);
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
        } else {
            func_002BC7D0(&D_0036BC10, 2);
        }
    }
}

void func_001696B0(void) {
    func_00169558(1, 0xFFFF);
}

void func_001696D0(void) {
    func_00169558(0, 0xFFFF);
}

void func_00169AA0(s32 arg0, s32 arg1) {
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

void func_00169BD8(void) {
    func_00169AA0(1, 0xFFFF);
}

void func_00169BF8(void) {
    func_0011E118(&D_0047931C);
}

void func_00169C18(s32 arg0) {
    func_0011E1F0(&D_0047931C, arg0);
}

void func_00169C40(s32 *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;

    temp_a0 = *arg0;
    if (temp_a0 != 0) {
        func_00169D98(temp_a0);
        temp_a0_2 = *arg0;
        if (temp_a0_2 != 0) {
            func_00169CB0(temp_a0_2, 3);
        }
        *arg0 = 0;
    }
}

void func_00169E78(void) {

}

s32 func_00169E88(s32 *arg0) {
    return func_0011B0C0(*arg0 + 0x300, arg0) == 0;
}

void func_00169FC0(s32 *arg0) {
    *(s32 *)((char *)arg0 + 0x34) = 0;
    f32 value = *(f32 *)((char *)arg0 + 0x40);
    *(s32 *)((char *)arg0 + 0x38) = 0;
    func_00167960(*arg0, value);
}

void func_0016ADC0(void* self, s32 value)
{
    *(s32*)((char*)self + 0x20) = value;
    if (*(s32*)((char*)self + 0x50) != 0) {
        func_0016AE90();
        *(s32*)((char*)self + 0x50) = 0;
    } else {
        *(s32*)((char*)self + 0x50) = 0;
    }
}

void func_0016AE00(char* self, s32 value)
{
    *(s32*)(self + 0x24) = value;
    if (*(s32*)(self + 0x50) != 0) {
        func_0016AE90();
        *(s32*)(self + 0x50) = 0;
    } else {
        *(s32*)(self + 0x50) = 0;
    }
}

void func_0016AE88(void* self, f32 value)
{
    *(f32*)((char*)self + 0x28) = value;
}


void* func_001694C0(u8* a, s32 v) { if (v == 1) *(s32*)((u8*)a + 0xD8) = v; return a; }
void func_001697A0(u8* s) { extern f32 D_00320E50; func_001FC968(s); *(f32*)(s+0x144) = D_00320E50; }
struct Settings_001697D0 { u8 pad0[0x90]; u8* state; };
struct State_001697D0 { u8 pad0[0x60]; f32 value; u8 pad64[0xC]; u8* pointer; };
struct Self_001697D0 { u8 pad0[0x4C]; Settings_001697D0* settings; u8 pad50[0xE0]; u8* pointer; };
void func_001697D0(Self_001697D0* self, u8* value)
{
    self->pointer = value;
    State_001697D0* state = (State_001697D0*)self->settings->state;
    state->pointer = value;
    if (value != 0)
        state->value = 3.402823466e+38f;
    else
        state->value = -3.402823466e+38f;
}
Obj_169F60* func_00169F60(Obj_169F60* self, s32 a1, s32 a2, s32 a3) { func_00169C90(self, a1, a2); self->x1C = D_00355D40; self->x20 = a3; self->x8 = 3; self->x3C = 7.0f; self->x48 = 0; self->x4C = 0; return self; }
void* func_0016A6F0(void* self, u32 a1, u32 a2) { func_00169C90(self, a1, a2); *(void**)((u8*)self + 0x1C) = D_00355D18; *(u32*)((u8*)self + 0x8) = 4; *(f32*)((u8*)self + 0xC4) = 7.0f; *(f32*)((u8*)self + 0x28) = -1.0f; *(u32*)((u8*)self + 0xD0) = 0; *(u32*)((u8*)self + 0xD4) = 0; return self; }
void func_0016AE40(u8* s, v2l a, v2l b, f32 f) { *(v2l*)(s+0x90)=a; *(v2l*)(s+0xA0)=b; *(f32*)(s+0xB0)=f; if (*(s32*)(s+0x50)==0) func_0016AE90(s); *(s32*)(s+0x50)=1; }
void* func_0016B180(void* self, u32 a1, u32 a2, void* a3, void* a4) { func_00169C90(self, a1, a2); *(void**)((u8*)self + 0x20) = a3; *(void**)((u8*)self + 0x1C) = D_00355CF0; *(void**)((u8*)self + 0x24) = a4; *(u32*)((u8*)self + 0x8) = 6; return self; }
Big* func_0016B5E8(Big* self, u32 a1, u32 a2) { func_00169C90(self, a1, a2); self->f1C = &D_00355CC8; self->f8 = 7; self->f160 = (char*)self + 0x70; return self; }
Foo* func_0016BF10(Foo* self, u32 a1, u32 a2, void* a3) { func_00169C90(self, a1, a2); self->f1C = &D_00355CA0; self->f8 = 8; *(void**)((char*)self + 0x20) = a3; return self; }
void func_0016BF60(u8* s) { func_00169E28(s); func_001679E0(*(u8**)s, 49.0f); u8* p = *(u8**)(s+0x20); u8* q = *(u8**)s; *(f32*)(q+0x11C) = *(f32*)(p+0x1CC); }

extern u8 D_00355D90[];
extern void func_00169C18(void*);
void func_00169CB0(u8* self, s32 flags)
{
    *(u8**)(self + 0x1C) = D_00355D90;
    if (flags & 1)
        func_00169C18(self);
}

typedef struct __attribute__((packed)) { u32 value; } Unaligned_001691B0;
extern void func_00236908(void*);

void func_001691B0(void* self, void* src)
{
    Unaligned_001691B0* destination = (Unaligned_001691B0*)((u8*)self + 0x20);
    *destination = *(Unaligned_001691B0*)src;
    func_00236908(destination);
}

extern void func_001309D8(void*);
extern void func_00166548(void*);
extern void func_00169E40(void*);
extern v2l D_00317560;
void func_0016B1E0(u8* self)
{
    func_00169E28(self);
    func_001679E0(*(u8**)self, 25.0f);
    func_00167960(*(s32*)self, 1.15f);
    void* result = func_00130078(*(void**)(self + 0x20), *(void**)(self + 0x24),
                                  (void*)1, (void*)9, (void*)3, D_00317560);
    *(void**)(self + 0x28) = result;
    *(f32*)(self + 0x2C) = -1.0f;
}

void func_0016B260(u8* self)
{
    func_001309D8(self + 0x28);
    func_00166548(*(void**)self);
    func_00169E40(self);
}

extern void func_001679E0(void*, f32);
void func_00169E40(u8* self)
{
    func_001679E0(*(void**)self, *(f32*)(self + 0x18));
    *(f32*)(*(u8**)self + 0x11C) = *(f32*)(self + 0x14);
}

extern s32 D_0036DBEC;
extern u8 D_0036E340[];
extern s32 D_0036C328;
u8* func_00168968(s32 flags)
{
    if (((D_0036DBEC >> 1) & 1) == 0 || (flags & 4) != 0)
        return D_0036E340;
    return (u8*)D_0036C328 + 0x100;
}

struct Child_0016B630
{
    u8 pad0[0x7C];
    u32 flags;
};
void func_0016B630(u8* p) { func_00169E40(p); u8* q=*(u8**)(p+0x160); if(*(u32*)(q+0x7C)&0x20) func_00166548(*(void**)p); }

extern u8 D_00355D90[];
void* func_00169C90(u8* p,u32 a,u32 b) { *(u8**)(p+0x1C)=D_00355D90; *(u32*)p=a; *(u32*)(p+4)=b; *(u32*)(p+8)=0; return p; }

struct State_169150 { u8 pad0[0x10]; s32 id; u8 pad14[0xC8]; s32 count; s32 values[1]; };
s32 func_00169150(State_169150* self, s32 value)
{
    s32 id=self->id;
    if (id==-1 || value==-1 || id==value) return 1;
    s32 count=self->count;
    s32 i=0;
    while (i<count)
    {
        if (self->values[i]==value) return 1;
        ++i;
    }
    return 0;
}

typedef long long Quad_00168330 __attribute__((vector_size(16)));
extern void func_00168358(u8*, s32, Quad_00168330);
void func_00168330(u8* self, Quad_00168330 value)
{
    *(Quad_00168330*)(self + 0x430) = value;
    func_00168358(self, *(s32*)(self + 0x420), value);
}

struct Collection_00168568 {
    u8 pad[0x3EB8];
    s32 count;
    u8* items[1];
};

extern void func_001685C8(u8*);

void func_00168568(Collection_00168568* self)
{
    for (s32 i = 0; i < self->count; ++i) {
        func_001685C8(self->items[i]);
    }
}

s32 func_00169E88(s32*);
s32 func_0011B028(s32*, s32);
void func_00169D98(s32* self)
{
    if (func_00169E88(self) == 0)
    {
        u8* owner = (u8*)*self;
        u8* old = *(u8**)(owner + 0x300);
        func_0011B028((s32*)(owner + 0x300), (s32)self);
        u8* next = *(u8**)((u8*)*self + 0x300);
        if (next != old)
        {
            typedef void (*Callback)(u8*);
            u8* table = *(u8**)((u8*)self + 0x1C);
            (*(Callback*)(table + 0x14))((u8*)self + *(s16*)(table + 0x10));
            if (next != 0)
            {
                table = *(u8**)(next + 0x1C);
                (*(Callback*)(table + 0xC))(next + *(s16*)(table + 8));
            }
        }
    }
}

extern f32 D_0036BB98;
extern void func_002413E0(u8*, f32);
extern void func_002412C8(u8*, f32);
void func_00169A30(u8* self)
{
    u8* object = *(u8**)(self + 0x13C);
    *(f32*)(self + 0x144) = D_0036BB98;
    if (object) {
        u8* table = *(u8**)(object + 0xC);
        typedef void (*Call)(u8*);
        (*(Call*)(table + 0x44))(object + *(s16*)(table + 0x40));
        func_002413E0(*(u8**)(self + 0x13C), 1.0f);
        func_002412C8(*(u8**)(self + 0x13C), 0.6f);
    }
}

extern f32 func_00167FE8(s32);
extern void func_00168098(f32, s32, f32, s32);
void func_00168048(f32 value, s32 self, s32 unused, s32 third)
{
    f32 current = func_00167FE8(self);
    func_00168098(current, self, value, third);
}

extern s32 func_001F4AD0(s32 *, s32);
extern s32 func_0017E1B8(s32 *, s32, s32, s32);
void func_001682A8(u8 *self, s32 value) {
    *(s32 *)(self + 0x41c) = value;
    if (value == -1) {
        *(s32 *)(self + 0x420) = 0;
        func_00166548(self);
        return;
    }
    if (value == 32)
        *(s32 *)(self + 0x420) = func_001F4AD0((s32 *)&D_00475480, 0);
    else
        *(s32 *)(self + 0x420) = func_0017E1B8((s32 *)&D_00475480, 5, value, 0);
    func_00168358(self, *(s32 *)(self + 0x420), *(Quad_00168330 *)(self + 0x430));
}

extern s32 func_0011E9F0(f32, f32, f32);
s32 func_0016B078(u8* self)
{
    s32 result = 0;
    if (*(f32*)(self + 0x28) < 0.0f ||
        func_0011E9F0(*(f32*)(self + 0xBC), *(f32*)(self + 0x28), 0.01f))
        result = 1;
    return result;
}

typedef unsigned int Quad_16AE90 __attribute__((mode(TI)));
extern Quad_16AE90 func_0016A750(u8*);
extern Quad_16AE90 func_0016A7E8(u8*);
void func_0016AE90(u8* self)
{
    *(Quad_16AE90*)(self + 0x30) = func_0016A750(self);
    *(Quad_16AE90*)(self + 0x40) = func_0016A7E8(self);
    float value = *(float*)(self + 0x28);
    if (value >= 0.0f) *(float*)(self + 0xBC) = value;
    *(Quad_16AE90*)(self + 0x60) = *(Quad_16AE90*)(self + 0x90);
    *(Quad_16AE90*)(self + 0x70) = *(Quad_16AE90*)(self + 0xA0);
    *(float*)(self + 0x80) = *(float*)(self + 0xB0);
}

extern u8 D_0036E740[];
extern u8 D_0036E6D0[];
extern s32 func_001A91D8(void*);
extern s32 func_001A9760(char*);
void* func_00169EB0(u8* self)
{
    s32 index = *(s32*)(*(u8**)self + 0xD0);
    if (index == -1) return D_0036E6D0;
    u8* item = D_0036E740 + index * 0x11C0;
    if (*(s32*)(item + 0x1108)) return D_0036E6D0;
    if (func_001A91D8(item) != *(s32*)self) return D_0036E6D0;
    if (!func_001A9760((char*)item)) return item;
    return D_0036E6D0;
}

typedef unsigned int Quad_169278 __attribute__((mode(TI)));
struct __attribute__((packed)) Color_169278 { u32 value; };
struct Frame_169278 { Quad_169278 result; f32 temp[4]; Color_169278 color; };
extern void func_0011F230(const u8*, f32*);
extern void func_0011F2E8(f32*, f32*);
Quad_169278 func_00169278(u8* self)
{
    Frame_169278 frame;
    frame.color = *(Color_169278*)(self + 0x20);
    func_0011F230((u8*)&frame.color, frame.temp);
    func_0011F2E8(frame.temp, (f32*)&frame.result);
    ((f32*)&frame.result)[1] *= 255.0f;
    ((f32*)&frame.result)[2] *= 255.0f;
    return frame.result;
}

extern f32 D_00320E40;
extern void func_001C56D0(f32*, f32*, f32, f32, f32, f32);
void func_001692E8(f32* self, f32* out, f32 factor)
{
    if (factor == D_00320E40) factor = 1.0f;
    f32 scaled = (1.0f - self[7] * factor) * 4080.0f;
    f32 ratio = self[6] / self[5];
    func_001C56D0(out, out + 1, 1.0f, 4080.0f, ratio, scaled);
    out[0] += 8417280.0f;
    f32 middle = self[5];
    out[3] = out[0] + 8192.0f;
    out[2] = middle;
}

s32 func_00168098(u8* self, f32 value, f32 end, f32* out)
{
    value *= *(f32*)(self + 0x114);
    s32 result = 0;
    if (end < value) return result;
    result = 1;
    if (out) {
        f32 start = end - 400.0f;
        if (start < value)
            *out = (end - value) / (end - start);
        else
            *out = 1.0f;
    }
    return result;
}

struct Node_169CE0 { void* owner; s32 priority, pad; Node_169CE0* next; };
struct Table_169CE0 {
    u8 pad[8]; s16 startOffset; void (*start)(void*);
    s16 stopOffset; void (*stop)(void*);
};
extern void func_0011AFC0(void*, void*, void*);
void func_00169CE0(Node_169CE0* self) {
    u8* owner = (u8*)self->owner;
    Node_169CE0* old = *(Node_169CE0**)(owner + 0x300);
    Node_169CE0* node = old;
    while (node && node->priority >= self->priority) node = node->next;
    func_0011AFC0(owner + 0x300, node, self);
    if (*(Node_169CE0**)((u8*)self->owner + 0x300) != old) {
        if (old) {
            Table_169CE0* t = *(Table_169CE0**)((u8*)old + 0x1C);
            t->stop((u8*)old + t->stopOffset);
        }
        Table_169CE0* t = *(Table_169CE0**)((u8*)self + 0x1C);
        t->start((u8*)self + t->startOffset);
    }
}

extern s32 func_00166540(void*);
Quad_16AE90 func_0016A750(u8* self)
{
    union Value { Quad_16AE90 quad; f32 components[4]; } result;
    u8* object = *(u8**)(self + 0x20);
    if (!object) {
        object = (u8*)func_00166540(*(void**)self);
        if (object) {
            u8* table = *(u8**)(object + 0xC);
            u8* (*call)(void*) = *(u8* (**)(void*))(table + 0x124);
            result.quad = *(Quad_16AE90*)(call(object + *(s16*)(table + 0x120)) + 0x30);
            result.components[2] += 150.0f;
            goto finish;
        }
        object = *(u8**)self;
    }
    {
        u8* table = *(u8**)(object + 0xC);
        u8* (*call)(void*) = *(u8* (**)(void*))(table + 0x124);
        result.quad = *(Quad_16AE90*)(call(object + *(s16*)(table + 0x120)) + 0x30);
    }
finish:
    return result.quad;
}

extern u32 func_00165DC8(s32);
extern void func_001A9240(void*, void*);
extern void func_001A91E0(void*, void*);
extern void func_001685C8(u8*);
extern u8 D_0036E740[];
void func_00168478(u8* self, s32 state)
{
    if (state == *(s32*)(self + 0xd0))
        return;
    if (func_00165DC8((s32)self)) {
        *(s32*)(self + 0xd0) = state;
        return;
    }
    u8* owner = *(u8**)(self + 0x300);
    if (owner) {
        u8* table = *(u8**)(owner + 0x1c);
        (*(void (**)(void*))(table + 0x14))(owner + *(s16*)(table + 0x10));
    }
    s32 previous = *(s32*)(self + 0xd0);
    if (previous != -1)
        func_001A9240(D_0036E740 + previous * 0x11c0, self);
    *(s32*)(self + 0xd0) = state;
    if (state != -1)
        func_001A91E0(D_0036E740 + state * 0x11c0, self);
    if (owner) {
        u8* table = *(u8**)(owner + 0x1c);
        (*(void (**)(void*))(table + 0xc))(owner + *(s16*)(table + 8));
    }
    func_001685C8(self);
}

struct State_16A628 {
    void* owner;
    u8 pad4[0x1C];
    void* object;
    f32 angle, rate;
    u8 pad2C[0x1C];
    void* a;
    void* b;
};
extern void func_00244CA8(void*, f32);
extern void func_002BBCD8(void*, s32);
extern s32 func_0013B500(void*, s32);
extern s32 func_00166560(void*, f32, f32);

void func_0016A628(State_16A628* self)
{
    s32 first = (s32)self + 0x48;
    if (first && *(s32*)first) {
        func_00244CA8(*(void**)first, 0.0f);
        func_002BBCD8((void*)first, 0);
    }
    s32 second = (s32)self + 0x4C;
    if (second && *(s32*)second) {
        func_00244CA8(*(void**)second, 0.5f);
        func_002BBCD8((void*)second, 0);
    }
    if (func_0013B500(self->object, 0x33))
        func_00166560(self->owner, self->angle + 3.1415927f, -self->rate);
    func_00169E40((u8*)self);
}
