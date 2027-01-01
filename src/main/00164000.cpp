// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"


void func_001648B8(s32 a, s32 b);
s32 func_00289198(s32 *, s32, s32, s32 *);
extern s32 D_00468D30;
extern s32 D_00475480;
void func_00164760(s32,s32);
void func_00165200(s32,s32);
void func_001655F0(s32,s32);
u32 func_00165B48(s32 *, s32);
s32 func_00165570(void *);
s32 func_001679E0();
s32 func_0013B500(s32, s32);
s32 func_0013BC80(s32);
s32 func_001F4AD0(s32 *, s32);
s32 func_0025E150();
extern s32 D_0046F568;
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

void func_00164170(s32 arg0) {
    func_00289198(&D_00475480, arg0, 0, &D_00468D30);
}

void func_001641A0(s32 *arg0) {
    *arg0 = 1;
}

void func_001641B0(void) {
    s32 temp_v0;

    if (func_0025E150() == 0x15) {
        if (D_0046F568 != -1) {
            temp_v0 = func_001F4AD0(&D_00475480, D_0046F568);
            if ((temp_v0 != 0) && (func_0013B500(temp_v0, 0x52) != 0)) {
                func_0013BC80(temp_v0);
            }
        }
    }
}

void func_00164760(s32 arg0, s32 arg1) {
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

void func_00164898(void) {
    func_00164760(1, 0xFFFF);
}

void func_001648B8(s32 arg0, s32 arg1) {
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

void func_001649F0()
{
    func_001648B8(1, 0xFFFF);
}

void func_00165200(s32 arg0, s32 arg1) {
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

void func_00165338(void) {
    func_00165200(1, 0xFFFF);
}

void func_00165548(void *self, s32 index, f32 value)
{
    *(f32 *)((char *)self + (index << 2) + 0x18) = value;
    func_00165570(self);
}

void func_001655F0(s32 arg0, s32 arg1) {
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

void func_00165728(void) {
    func_001655F0(1, 0xFFFF);
}

s32 func_00165B28(char* p)
{
    s32* q = *(s32**)(p + 0x3EB8);
    if (q == 0) {
        return 0;
    }
    return *(s32*)(p + 0x3EBC);
}

u32 func_00165DC8(s32 arg0) {
    return func_00165B48(&D_00475480, arg0) >> 0x1F;
}

s32 func_001662A8(void* p)
{
    s32 v = 0;
    s32 x = *(s32*)((char*)p + 0xE8);
    if (x > 0)
        v = *(s32*)((char*)p + 0xEC);
    return v;
}

s32 func_00166540(void* self)
{
    return *(s32*)((char*)self + 0xE0);
}

void func_001667F8(void* self)
{
    *(int*)((char*)self + 0x2A0) = -1;
}

void func_00166DC8(char* self, char* other)
{
    if (other != *(char**)(self + 0x108)) {
        *(char**)(self + 0x108) = other;
        *(char**)(self + 0x10C) = *(char**)(other + 0xD0);
    }
}

s32 func_00167578(void* self, void* obj)
{
    return *(s32*)((char*)obj + 0x80) > 0;
}

void func_001679C8(char* self, f32 value)
{
    char* p = *(char**)(self + 0x300);
    *(f32*)(self + 0x11C) = value;
    if (p != 0) {
        *(f32*)(p + 0x14) = value;
    }
}

void func_00167A10(void* pgoal, f32 fp)
{
    func_001679E0();
    s32* pobj = *(s32**)((char*)pgoal + 0x300);
    if (pobj != 0) {
        *(f32*)((char*)pobj + 0x18) = fp;
    }
}

typedef long long v2l __attribute__((vector_size(16)));

extern void func_00290078(void*);

extern void func_0028EC08(void*, s32, s32, void*);

extern void func_00167BF0(void*, s32, s32, s32, s32);

extern void func_00167AB0(void*, s32, s32, s32, s32);

extern f32 D_0036BB98;

void func_001641B0(void* a0) ;

void func_00166DE8(u8* s, u8* arg1) { v2l buf[4]; func_0028EC08(buf, 0, *(s32*)(s+0x40), arg1); *(v2l*)(s+0x50)=buf[0]; *(v2l*)(s+0x60)=buf[1]; *(v2l*)(s+0x70)=buf[2]; *(v2l*)(s+0x80)=buf[3]; func_00290078(s); }

void func_00167B50(u8* self, s32 value)
{
    func_00167AB0(self, value, *(s32*)(self + 0x164), *(s32*)(self + 0x168), *(s32*)(self + 0x16C));
}

void func_00167B78(u8* a, s32 b) { func_00167AB0(a, *(s32*)(a+0x160), b, *(s32*)(a+0x168), *(s32*)(a+0x16C)); }

void func_00167BA0(u8* a, s32 b) { func_00167AB0(a, *(s32*)(a+0x160), *(s32*)(a+0x164), b, *(s32*)(a+0x16C)); }

void func_00167BC8(u8* a, s32 b) { func_00167AB0(a, *(s32*)(a+0x160), *(s32*)(a+0x164), *(s32*)(a+0x168), b); }

void func_00167C98(u8* self, s32 value)
{
    func_00167BF0(self, value, *(s32*)(self + 0x154), *(s32*)(self + 0x158), *(s32*)(self + 0x15C));
}

void func_00167CC0(u8* a, s32 b) { func_00167BF0(a, *(s32*)(a+0x150), b, *(s32*)(a+0x158), *(s32*)(a+0x15C)); }

void func_00167CE8(u8* a, s32 b) { func_00167BF0(a, *(s32*)(a+0x150), *(s32*)(a+0x154), b, *(s32*)(a+0x15C)); }

void func_00167D10(u8* a, s32 b) { func_00167BF0(a, *(s32*)(a+0x150), *(s32*)(a+0x154), *(s32*)(a+0x158), b); }

void func_00167D38(u8* a, s32 v) { *(f32*)((u8*)a + 0x35C) = D_0036BB98; *(s32*)((u8*)a + 0x360) = v; }

struct __attribute__((aligned(16))) Quad_00165A48 { u64 low; u64 high; };
extern s32 func_001C7DC8(void*);
extern s32 func_001C9118(void*, s32);
void func_00165A48(void* self)
{
    func_001C7DC8(self);
    func_001C9118(self, 2);
    *(f32*)((u8*)self + 0x2F0) = *(f32*)((u8*)self + 0x118);
    *(Quad_00165A48*)((u8*)self + 0x2B0) = *(Quad_00165A48*)((u8*)self + 0x50);
    *(Quad_00165A48*)((u8*)self + 0x2C0) = *(Quad_00165A48*)((u8*)self + 0x60);
    *(Quad_00165A48*)((u8*)self + 0x2D0) = *(Quad_00165A48*)((u8*)self + 0x70);
    *(Quad_00165A48*)((u8*)self + 0x2E0) = *(Quad_00165A48*)((u8*)self + 0x80);
    *(s32*)((u8*)self + 0x2A4) = func_00165DC8((s32)self);
}

void func_00166548(void* self) { s32* p=(s32*)((u8*)self+0x2F4); s32 n=*p; s32 r=1; if (n>r) r=n; *p=r; }

s32 func_00166560(void* self, f32 a, f32 b) { u8* p=(u8*)self; s32 n=*(s32*)(p+0x2F4); *(f32*)(p+0x2FC)=b; s32 r=2; if (n>r) r=n; *(f32*)(p+0x2F8)=a; *(s32*)(p+0x2F4)=r; return r; }


struct Dispatch_001679E0
{
    u8 pad0[0x1B8];
    s16 adjustment;
    u8 pad1BA[2];
    s32 (*callback)(void*);
};

struct State_001679E0
{
    u8 pad0[0xC];
    Dispatch_001679E0* dispatch;
    u8 pad10[0x144 - 0x10];
    f32 value;
};

s32 func_001679E0(State_001679E0* self, f32 value)
{
    self->value = value;
    return self->dispatch->callback((u8*)self + self->dispatch->adjustment);
}


void func_00167A50(u8* self, f32 value)
{
    *(f32*)(self + 0x148) = value;
    u8* object = *(u8**)(self + 0x0C);
    s16 offset = *(s16*)(object + 0x1B8);
    (*(void (**)(u8*, f32))(object + 0x1BC))(self + offset, value);
}


void func_00167A80(u8* self, f32 value)
{
    *(f32*)(self + 0x110) = value;
    u8* object = *(u8**)(self + 0x0C);
    s16 offset = *(s16*)(object + 0x1B8);
    (*(void (**)(u8*, f32))(object + 0x1BC))(self + offset, value);
}

extern s32 D_0036DBEC;
extern void* D_0036C328;
extern void* func_00167DA8(void*, void*);
extern void func_00292034(void*, s32, s32);
void func_00167D50(void* self)
{
    s32* state = &D_0036DBEC;
    if (((*state >> 1) & 1) != 0) {
        void* resource = func_00167DA8(self, D_0036C328);
        func_00292034(resource, 0, 0x50);
    }
    *(s32*)((u8*)self + 0x448) = 0;
}

extern u8 D_0036C330[];
u8* func_00167DA8(u8* base, u8* address)
{
    return base + (((((s32)(u32)address - (s32)(u32)D_0036C330) *
                     (s32)0xC28F5C29) >> 4) * 0x50 + 0x370);
}

struct List_165B48 { u8 pad[0x3EB8]; s32 count; s32 values[1]; };
s32 func_00165B48(List_165B48* self, s32 value)
{
    s32 count = self->count;
    s32 i = 0;
    while (i < count)
    {
        if (self->values[i] == value) return i;
        i++;
    }
    return -1;
}

struct State_165570
{
    u8 pad[8];
    f32 product, selected;
    u8 gap[8];
    f32 values[10];
};

void func_00165570(State_165570* self)
{
    self->product = 1.0f;
    u32 index = 0;
    do
    {
        self->product = self->product * self->values[index];
        ++index;
    } while (index < 10);
    self->selected = self->values[8];
}

void func_00167960(float value, void* self)
{
    char* p = (char*)self;
    float previous = *(float*)(p + 0x118);
    float delta = __builtin_fabsf(value - previous);
    bool changed = 0.0001f < delta;
    *(float*)(p + 0x118) = value;
    *(float*)(p + 0x11c) = value;
    *(u32*)(p + 0x120) = 0;
    if (changed) {
        char* table = *(char**)(p + 0xc);
        typedef void (*Call)(void*);
        (*(Call*)(table + 0x1bc))(p + *(short*)(table + 0x1b8));
    }
}

void func_001FC8F8(void *);
void func_00290078(void *);
void func_00165AB0(u8 *self)
{
    func_001FC8F8(self);
    *(v2l *)(self + 0x50) = *(v2l *)(self + 0x2B0);
    *(v2l *)(self + 0x60) = *(v2l *)(self + 0x2C0);
    *(v2l *)(self + 0x70) = *(v2l *)(self + 0x2D0);
    *(v2l *)(self + 0x80) = *(v2l *)(self + 0x2E0);
    func_00290078(self);
    func_00167960(*(f32 *)(self + 0x2F0), self);
    if (!*(s32 *)(self + 0x2A4)) {
        u8 *table = *(u8 **)(self + 0xC);
        typedef void (*Call)(void *);
        (*(Call *)(table + 0x1C4))(self + *(s16 *)(table + 0x1C0));
    }
}

extern void func_001D2898(void*, void*, s32);
void func_00167DD8(u8* arg0, u8* arg1)
{
    u8* base = func_00167DA8(arg0, arg1);
    u8* p = base;
    for (s32 i = 2; i >= 0; --i) {
        u8* entry = *(u8**)p;
        p += 4;
        if (entry)
            func_001D2898(entry + 4, base + 0x10, 0x40);
    }
}

struct Entry_166C70
{
    u8 pad0[0xD4];
    s32 key;
    u8 pad1[0x100 - 0xD8];
    s32 order;
    f32 value;
    u8 pad2[8];
};
s32 func_00166C70(Entry_166C70** left, Entry_166C70** right)
{
    Entry_166C70* a = *left;
    Entry_166C70* b = *right;
    s32 result = b->order - a->order;
    if (result) goto done;
    result = b->key - a->key;
    if (result) goto done;
    result = -1;
    if (a->value < b->value) goto done;
    if (b->value < a->value) goto positive;
    return a - b;
positive:
    result = 1;
done:
    return result;
}

void func_001653E0(u8* self)
{
    *(s32*)self = 0;
    f32* state = &D_0036BB98;
    state[6] = 1.0f;
    state[7] = 1.0f;
    state[8] = 1.0f;
    state[11] = 1.0f;
    state[12] = 1.0f;
    state[14] = 1.0f;
    state[13] = 1.0f;
    state[10] = 1.0f;
    func_00165570(self);
}

struct Dispatch_167AB0 {
    u8 pad0[0x1B8];
    s16 offset;
    u16 pad1BA;
    void (*call)(void*);
};
struct State_167AB0 {
    u8 pad0[0xC];
    Dispatch_167AB0 *dispatch;
    u8 pad10[0x140];
    s32 scaled[4];
    s32 raw[4];
};
extern s32 D_0036DBE0[];
void func_00167AB0(State_167AB0* self, s32 x, s32 y, s32 w, s32 h)
{
    self->raw[0] = x;
    self->raw[1] = y;
    self->raw[2] = w;
    self->raw[3] = h;
    self->scaled[0] = x * 640 / D_0036DBE0[1];
    self->scaled[1] = y * 480 / D_0036DBE0[2];
    self->scaled[2] = w * 640 / D_0036DBE0[1];
    self->scaled[3] = h * 480 / D_0036DBE0[2];
    self->dispatch->call((u8*)self + self->dispatch->offset);
}

void func_00167BF0(State_167AB0* self, s32 x, s32 y, s32 w, s32 h)
{
    self->scaled[0] = x;
    self->scaled[1] = y;
    self->scaled[2] = w;
    self->scaled[3] = h;
    self->raw[0] = x * D_0036DBE0[1] / 640;
    self->raw[1] = y * D_0036DBE0[2] / 480;
    self->raw[2] = w * D_0036DBE0[1] / 640;
    self->raw[3] = h * D_0036DBE0[2] / 480;
    self->dispatch->call((u8*)self + self->dispatch->offset);
}

extern void func_0011AD60(void*, s32);
extern void func_00163ED8(s32, void*);
extern u8 D_003440E0[];
extern u8 D_00344118[];
extern u8 D_00344150[];
extern u8 D_00344188[];
extern u8 D_003441C0[];
extern u8 D_003441F8[];
extern u8 D_00344230[];
extern u8 D_00344268[];
extern u8 D_003442A0[];
extern u8 D_003442D8[];
extern u8 D_00344310[];
extern u8 D_00344348[];
extern u8 D_00344380[];
extern u8 D_003443B8[];
extern u8 D_003443F0[];
extern u8 D_00344428[];
extern u8 D_00344460[];
extern u8 D_00344498[];
extern u8 D_003444D0[];
extern u8 D_00344508[];
extern u8 D_00344540[];
extern u8 D_00344578[];
extern u8 D_003445B0[];
extern u8 D_003445E8[];
extern u8 D_00344620[];
extern u8 D_00344658[];
extern u8 D_00344690[];
extern u8 D_003446C8[];
extern u8 D_00344700[];
extern u8 D_00344738[];
extern u8 D_00344770[];
extern u8 D_003447A8[];
extern u8 D_003447E0[];
extern u8 D_00344818[];
void func_00164518(s32 self) {
    func_0011AD60((void*)self, 0x18);
    func_00163ED8(self, (void*)&D_003440E0);
    func_00163ED8(self, (void*)&D_00344118);
    func_00163ED8(self, (void*)&D_00344150);
    func_00163ED8(self, (void*)&D_00344188);
    func_00163ED8(self, (void*)&D_003441C0);
    func_00163ED8(self, (void*)&D_003441F8);
    func_00163ED8(self, (void*)&D_00344230);
    func_00163ED8(self, (void*)&D_00344268);
    func_00163ED8(self, (void*)&D_003442A0);
    func_00163ED8(self, (void*)&D_003442D8);
    func_00163ED8(self, (void*)&D_00344310);
    func_00163ED8(self, (void*)&D_00344348);
    func_00163ED8(self, (void*)&D_00344380);
    func_00163ED8(self, (void*)&D_003443B8);
    func_00163ED8(self, (void*)&D_003443F0);
    func_00163ED8(self, (void*)&D_00344428);
    func_00163ED8(self, (void*)&D_00344460);
    func_00163ED8(self, (void*)&D_00344498);
    func_00163ED8(self, (void*)&D_003444D0);
    func_00163ED8(self, (void*)&D_00344508);
    func_00163ED8(self, (void*)&D_00344540);
    func_00163ED8(self, (void*)&D_00344578);
    func_00163ED8(self, (void*)&D_003445B0);
    func_00163ED8(self, (void*)&D_003445E8);
    func_00163ED8(self, (void*)&D_00344620);
    func_00163ED8(self, (void*)&D_00344658);
    func_00163ED8(self, (void*)&D_00344690);
    func_00163ED8(self, (void*)&D_003446C8);
    func_00163ED8(self, (void*)&D_00344700);
    func_00163ED8(self, (void*)&D_00344738);
    func_00163ED8(self, (void*)&D_00344770);
    func_00163ED8(self, (void*)&D_003447A8);
    func_00163ED8(self, (void*)&D_003447E0);
    func_00163ED8(self, (void*)&D_00344818);
}
