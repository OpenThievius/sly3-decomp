// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_00117B40(s32, s32, s32);
void func_00149258(s32,s32);
s32 func_001493B0(s32 *);
s32 func_00149458(s32, s32 *);
extern s32 D_0036B260;
extern s32 D_0036B2A0;
extern s32 D_0036B2E0;
s32 func_0011E1F0(s32 *, s32);
extern s32 D_00479CE4;
s32 func_001C8168();
void func_0014AE58(s32,s32);
s32 func_0014BB50(s32);
struct State_14BC70;
void func_0014BC70(State_14BC70*);
s32 func_0014BD58(s32);
s32 func_0011E118(s32 *);
extern s32 D_004799B8;
void func_0014BE58(s32,s32);
s32 func_0011AF60(s32 *, void *);
s32 func_0011B028(s32, void *);
extern s32 D_0036C668;
s32 func_0013B500(void *, s32);
s32 func_0013BD00();
s32 func_00182D60(s32, s32 *, s32 *);
extern s32 D_002C0520;
extern s32 D_002C1408;
s32 func_001746C0(s32);
s32 func_001748F8(s32);
s32 func_0027E2A8(s32);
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

void func_00148AE0(void) {

}

void func_00149028(s32 arg0, s32 arg1) {
    func_00117B40(arg1, arg0, 0x12);
}

void func_00149050(void) {

}

void func_00149258(s32 arg0, s32 arg1) {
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

void func_00149390(void) {
    func_00149258(1, 0xFFFF);
}

void func_00149510(void) {
    func_001493B0(&D_0036B260);
    func_00149458(1, &D_0036B2A0);
    func_00149458(2, &D_0036B2E0);
}

void func_001495F8(char *self)
{
    func_0011B028(*(s32 *)(self + 0x108C), self);
    func_0011AF60(&D_0036C668, self);
}

void func_00149898(s32 arg0) {
    func_0011E1F0(&D_00479CE4, arg0);
}

void func_00149DE8(void) {
    func_001C8168();
}

void func_00149E08(void *self, void *other)
{
    s32 temp_s1 = (s32)self;
    s32 temp_s0 = (s32)other;
    func_0013BD00();
    if (func_0013B500(other, 0x1B) != 0) {
        *(void **)((char *)self + 0xD0) = other;
        *(f32 *)((char *)self + 0x34) = *(f32 *)((char *)other + 0x34);
    }
}

void func_0014ADF0(s32 arg0, s32 arg1, s32 arg2) {
    func_00182D60(arg2, &D_002C0520, &D_002C1408);
}

void func_0014AE20(s32 arg0, s32 arg1, s32 arg2)
{
    func_001746C0(arg2);
    func_0027E2A8(arg2);
    func_001748F8(arg2);
}

void func_0014AE58(s32 arg0, s32 arg1) {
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

void func_0014AF90(void) {
    func_0014AE58(1, 0xFFFF);
}

void func_0014B7A8(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_0014BB50(arg0);
    if (temp_v0 != 0) {
        func_0014BC70((State_14BC70*)temp_v0);
    }
}

void func_0014B7D8(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_0014BB50(arg0);
    if (temp_v0 != 0) {
        func_0014BD58(temp_v0);
    }
}

void func_0014BE38(void) {
    func_0011E118(&D_004799B8);
}

void func_0014BE58(s32 arg0, s32 arg1) {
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

void func_0014BF90(void) {
    func_0014BE58(1, 0xFFFF);
}

typedef long long v2l __attribute__((vector_size(16)));

struct List_C0370 { s32 x0; s32 x4; s32 x8; };

struct Obj_1495F8 { u8 pad[0x108C]; void* f108C; };

struct Obj_15CF38 { u8 pad[0x28]; u64 flags; };

struct List_15AE18 { s32 x0, x4, x8, xC; };

struct Obj_15AE18 { u8 pad[0x3DE8]; List_15AE18 list; };

struct List_15B728 { s32 x0, x4, x8, xC; };

struct Obj_15B728 { u8 pad[0x3E50]; List_15B728 list; };

struct Node_23DCA0 { u8 pad[0x70]; u64 flags; };

struct Self_23DCA0 { u8 pad[0xDC]; Node_23DCA0* node; };

extern List_C0370 D_00479BC8;

extern u8 D_00479BBC[];

extern u8 D_00479944[];

extern u8 D_00479950[];

extern void func_001C9118(void*, s32);

extern s32 func_0028FD70(u8*);

extern s32 func_0011AF38(u8*, s32);

void func_00149718(u8* a) ;

void func_00149718(u8* a) { (void)func_0028FD70(a); u8* s = a; (void)func_0011AF38(s+0x438, 0x1090); *(f32*)(s+0x34) = 1.0e10f; *(s32*)(s+0x18) = -1; func_001C9118(s, 1); u32 p = *(u32*)(s+0x3C); if (!(p & 1)) *(u32*)p = (*(u32*)p & 1) | 0xE; else *(u32*)(s+0x3C) = (p & 1) | 0xE; }

void func_0014B218(u8* a, u8* b, u8* c) { if (b) *(v2l*)b = *(v2l*)(a+0x20); if (c) { *(s32*)(c+0x8)=0; *(s32*)(c+0x4)=0; *(s32*)(c+0x0)=0; } }

struct Node_0014BB50 {
    s32 pad0;
    s32 key;
    u8 pad8[0x160 - 0x8];
    Node_0014BB50* next;
};
extern Node_0014BB50* D_00479BF8;
extern void func_002BC468(s32, s32);
s32 func_0014BB50(s32 key)
{
    s32 scratch[4];
    Node_0014BB50* node = D_00479BF8;

    if (node != 0) {
        do {
            if (node->key == key) {
                func_002BC468((s32)scratch, 2);
                return (s32)node;
            }
            node = node->next;
        } while (node != 0);
    }
    func_002BC468((s32)scratch, 2);
    return 0;
}

void* func_0011E118(void*);
void func_0011E1F0(void*, void*);
void func_0011AF60(void*, void*);
void* func_00149550(u8* self, s32 mode, void* value)
{
    if (*(s32*)(self + 0x4888) == 0) return 0;
    void* list = self + 0x487C;
    u8* item = (u8*)func_0011E118(list);
    if (item == 0) return 0;
    if (mode == 2)
    {
        void* other = func_0011E118(self + 0x4894);
        *(void**)(item + 0x1088) = other;
        if (other == 0)
        {
            func_0011E1F0(list, item);
            return 0;
        }
    }
    *(void**)(item + 0x108C) = value;
    func_0011AF60(value, item);
    return item;
}

#include "common.h"
extern void func_0023AE08(void*);
extern f32 D_00320260;
struct State_0014BFB0 {
    u8 pad[0x130];
    s32 zero;
    f32 initial, pad138, limit, duration;
    s32 pad144, unused;
    u8 pad14C[0x1C4 - 0x14C];
    s32 enabled;
    u8 pad1C8[8];
    s32 kind, count;
    u8 pad1D8[0x10];
    State_0014BFB0* owner;
};
void func_0014BFB0(State_0014BFB0* self)
{
    func_0023AE08(self);
    self->initial = D_00320260;
    self->limit = 200.0f;
    self->duration = 200.0f;
    self->enabled = 1;
    self->unused = -1;
    self->kind = 0x100;
    self->count = 10;
    s32 flag = *(s32*)((u8*)self + 0x3C);
    self->zero = 0;
    if (!(flag & 1))
        *(s32*)flag |= 2;
    else
        *(s32*)((u8*)self + 0x3C) = flag | 2;
    self->owner = self;
}

typedef unsigned int Quad_14BC70 __attribute__((mode(TI)));
struct Item_14BC70 {
    u8 pad[0x1C];
    void* owner;
    Quad_14BC70 value;
};
struct State_14BC70 {
    u8 pad[4];
    s32 context, pad8, first, second, pad14, count;
    u8 rest[0x130 - 0x1C];
    Item_14BC70* a;
    Item_14BC70* b;
    s32 option;
    u8 pad13C[4];
    Quad_14BC70 firstValue, secondValue;
};
extern Item_14BC70* func_0012FFB0(s32, s32, s32, s32, s32);
extern Quad_14BC70 func_0028B388(s32, s32);
extern void func_0028ECE0(s32, s32, void*);

void func_0014BC70(State_14BC70* self)
{
    if (self->first && !self->a) {
        Item_14BC70* item = func_0012FFB0(10, self->context, self->first,
                                         0, self->option);
        self->a = item;
        item->owner = self;
        Quad_14BC70 data = func_0028B388(self->first, self->first);
        self->firstValue = data;
        self->a->value = data;
        func_0028ECE0(self->context, self->first, self->a);
    }
    if (self->second && !self->b && self->count >= 2) {
        Item_14BC70* item = func_0012FFB0(10, self->context, self->second,
                                         0, self->option);
        self->b = item;
        item->owner = self;
        Quad_14BC70 data = func_0028B388(self->second, self->second);
        self->secondValue = data;
        self->b->value = data;
        func_0028ECE0(self->context, self->second, self->b);
    }
}
