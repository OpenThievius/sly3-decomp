// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern void func_00245320(void*, s32, s32);
void func_00244CA8(void* self, f32 value)
{
    *(f32*)((u8*)self + 0x54) = value;
    func_00245320(self, 0x1FFF, 8);
}

extern void* func_00246E10(void);
f32 func_00246E40(void)
{
    void* object = func_00246E10();
    if (object != 0)
        return *(f32*)((u8*)object + 0x50);
    return 0.0f;
}

void func_00246DE0(s32 value, s64 address)
{
    u8* bytes = (u8*)address;
    *(s32*)(bytes + 0x70) = value;
    *(s32*)(bytes + 0x6C) = 0;
}

void func_00246DF8(s32 value, s64 address)
{
    u8* bytes = (u8*)address;
    *(s32*)(bytes + 0xA4) = value;
    *(s32*)(bytes + 0xA0) = 0;
}
void func_00244A10(s32, s32);
s32 func_00245A30(s32, s32);
s32 func_00245FA0(s32);
s32 *func_00246E98(s32 *, s32);
struct Time_00246708 { u8 pad[0x200]; s64 first, second; };
extern Time_00246708 D_00474FF0;
s32 func_00291058(s32);
s32 func_00291088(s32);
s32 func_0011E1F0(s32 *, s32);
extern s32 D_0047500C;
s32 func_00246040(s32, s32, s32);
s32 func_00246B70(s32);
s32 func_00291CE8(s32, s32, s32, s32, s32, s32, s32);
extern s32 D_00475024;
extern s32 D_00349850;

extern void func_0011E118(void*);
extern void func_002B8670(void*);
extern u8 D_00365D50[];
u8* func_00244BC8(u8* a);
void func_00246B70();
void func_00245FA0();
void func_00244B48(void) {
    func_00244A10(1, 0xFFFF);
}

void func_00245130(void* self, f32 value) { *((f32*)((char*)self + 0x38)) = value; }

void func_002459F8(s32 arg0) {
    func_00245A30(func_00245FA0(0x70), arg0);
}

s32 func_00245A88(char *arg0)
{
    s32 *temp_v0;

    temp_v0 = func_00246E98((s32*)&D_00474FF0, *(s32 *)(arg0 + 0x60));
    s32 v1;
    if (temp_v0 != 0) {
        v1 = *temp_v0;
    } else {
        v1 = -1;
    }
    return v1;
}

void func_00245DA0(void* p)
{
    func_00291058(*(s32*)((char*)p + 0x44));
}

void func_00245DC0(void* pobject)
{
    func_00291088(*(s32*)((char*)pobject + 0x44));
}

void func_00245F58(char* self)
{
    *(u16*)(self + 0x58) = *(u16*)(self + 0x58) + 1;
}

void func_00245FC0(s32 arg0) {
    func_0011E1F0(&D_0047500C, arg0);
}

s32 func_00245FE8(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return 0;
    }
    return func_00246040(func_00246B70(0x3C0), arg0, arg1);
}

s32 func_002463A0(void* self)
{
    s32 flags = *(s32*)((char*)self + 0x3B8);
    if ((flags & 4) == 0) {
        return 1;
    }
    return 2;
}

void func_00246538(char *arg0)
{
    func_00291CE8(0x524B5553, 2, *(s32 *)(arg0 + 0x44), 0, 0, 0, 0);
}

s32 func_00246570(void* p)
{
	return func_00291CE8(0x524B5553, 3, *(s32*)((char*)p + 0x44), 0, 0, 0, 0);
}

void func_002465A8(char* self)
{
    func_00291CE8(0x524B5553, 4, *(s32*)(self + 0x44), 0, 0, 0, 0);
}

void func_00246838(void) {

}

void func_00246B28(void* self)
{
    u16 v = *(u16*)((char*)self + 0x58);
    v += 1;
    *(u16*)((char*)self + 0x58) = v;
}

void func_00246B90(s32 arg0) {
    func_0011E1F0(&D_00475024, arg0);
}

s32 func_00246E10(char* self, s32 key)
{
    for (char* p = *(char**)(self + 0xEC); p != 0; p = *(char**)(p + 0x44)) {
        if (*(s32*)(p + 0x40) == key) {
            return (s32)p;
        }
    }
    return 0;
}

s32 func_00246E68(char* self, s32 key)
{
    s32 node = *(s32*)(self + 0xF0);
    while (node != 0) {
        if (*(s32*)(node + 0x40) == key) {
            return node;
        }
        node = *(s32*)((char*)node + 0x44);
    }
    return 0;
}

s32 func_00246EF0(char* self, s32 key)
{
    s32 found;
    for (found = *(s32*)(self + 0xF0); found != 0; found = *(s32*)(found + 0x44)) {
        if (found == key)
            return 1;
    }
    return *(s32*)(self + 0xF4) == key ? 0 : 2;
}

s32 func_00246F30(void* self, u32 index)
{
    if (index >= 7U) return -1;
    return *(s32*)((u32)&D_00349850 + index * 4);
}

void func_00247EC0(void) {

}


u8* func_00244BC8(u8* a) { func_002B8670(a); *(void**)(a+0xC) = &D_00365D50; *(f32*)(a+0x10) = 1.0f; *(f32*)(a+0x48) = 1.0f; *(f32*)(a+0x30) = 300.0f; *(f32*)(a+0x34) = 3000.0f; return a; }
void func_00245FA0() { func_0011E118(&D_0047500C); }
void func_00246B70() { func_0011E118(&D_00475024); }

void func_00244C70(void* self)
{
    s32 count = *(u16*)((u8*)self + 0x5A) - 1;
    *(u16*)((u8*)self + 0x5A) = count;
    if ((count << 16) == 0)
        func_00245320(self, 6, 4);
}

void* func_00246E98(u8* self, s32 index)
{
    if (index < 0 || index >= *(s32*)(self + 0x18))
        return 0;
    s32 slot = *(s32*)(*(u8**)(self + 0x100) + index * 4);
    if (slot < 0)
        return 0;
    return *(u8**)(self + 0xFC) + slot * 4;
}

void func_00244C28(u8* self)
{
    s16* count = (s16*)(self + 0x5A);
    ++*count;
    if (*count == 1)
        func_00245320(self, 6, 2);
}

extern void func_002BF4E0(void*, s32);
extern void func_002BF528(void*, s32);
void func_00245F68(u8* self)
{
    u16* count = (u16*)(self + 0x58);
    s32 value = *count - 1;
    *count = value;
    if ((s16)value == 0 && self)
        func_002BF4E0(self, 3);
}
void func_00246B38(u8* self)
{
    u16* count = (u16*)(self + 0x58);
    s32 value = *count - 1;
    *count = value;
    if ((s16)value == 0 && self)
        func_002BF528(self, 3);
}

extern void func_00245320(u8*, s32, s32);
void func_00244ED0(u8* self, f32 value) {
    if (value != *(f32*)(self + 0x18)) {
        *(f32*)(self + 0x18) = value;
        func_00245320(self, 0x40, 0x40);
    }
}

struct Dispatch_00245960 { u8 pad0[0x10]; s16 offset; u8 pad12[2]; void (*method)(void*); };
struct Object_00245960 { u8 pad0[0xC]; Dispatch_00245960* dispatch; };
void func_00245960(s32 value, s64 self) {
    Object_00245960* object = (Object_00245960*)(s32)self;
    *(s32*)((u8*)object + 0x44) = value;
    *(s16*)((u8*)object + 0x5E) = 0;
    object->dispatch->method((u8*)object + object->dispatch->offset);
}

s32 func_00246EE0(void* self, s32 value)
{
    return (value - *(s32*)((u8*)self + 0xFC)) >> 2;
}

struct Init_00245A30
{
    u8 pad0[0xC];
    u8* table;
    u8 pad10[0x50];
    void* value;
};

extern u8 D_00365CC0[];

Init_00245A30* func_00245A30(Init_00245A30* self, void* value)
{
    func_00244BC8((u8*)self);
    self->value = value;
    self->table = D_00365CC0;
    func_00245320(self, 1, 1);
    return self;
}

typedef long long Quad_002449C8 __attribute__((vector_size(16)));
extern Quad_002449C8 func_00244740(u8*);
void func_002449C8(u8* self, s32 unused1, s32 unused2, u32* out) {
    if (!*(u32*)(self + 0xD8)) {
        out[2] = 0;
        out[1] = 0;
        out[0] = 0;
    } else {
        *(Quad_002449C8*)out = func_00244740(self);
    }
}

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
extern s32* func_0011E100(s32*, s32, s32, s32);
void func_00244A10(s32 arg0, s32 arg1) {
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

extern void func_00245370(void*);
extern void func_002453D8(void*);

void func_00245320(void* ptr, s32 mask, s32 bits)
{
    u8* p = (u8*)ptr;
    mask &= 0xffff;
    bits &= 0xffff;
    u16 old = *(u16*)(p+0x5c);
    u16 value = (old & ~mask) | (bits & mask);
    *(u16*)(p+0x5c) = value;
    if (value) func_00245370(p);
    else func_002453D8(p);
}

extern u8 D_0047503C[];
extern s32 func_0011B0C0(u8*, s32);
extern void func_0011AF60(void*, void*);
extern void func_0011B028(void*, void*);

struct Callbacks_00245370
{
    u8 pad[8];
    s16 removeOffset;
    u8 padA[2];
    void (*remove)(u8*);
    s16 addOffset;
    u8 pad12[2];
    void (*add)(u8*);
};

void func_00245370(void* ptr)
{
    u8* p = (u8*)ptr;
    if (!func_0011B0C0(D_0047503C, (s32)p)) {
        Callbacks_00245370* t = *(Callbacks_00245370**)(p+0xc);
        t->remove(p + t->removeOffset);
        func_0011AF60(D_0047503C, p);
    }
}

void func_002453D8(void* ptr)
{
    u8* p = (u8*)ptr;
    if (func_0011B0C0(D_0047503C, (s32)p)) {
        func_0011B028(D_0047503C, p);
        Callbacks_00245370* t = *(Callbacks_00245370**)(p+0xc);
        t->add(p + t->addOffset);
    }
}

extern void func_00245998(s32, s64);
extern void func_00291148(s32, s32, s32);
extern void func_00244C70(void*);
struct Table_00245E78 { u8 pad[8]; s16 off; u8 pad2[2]; void (*fn)(u8*); };

void func_00245E78(u8* p)
{
    if (*(u16*)(p+0x5c) & 0x400) {
        Table_00245E78* t = *(Table_00245E78**)(p+0xc);
        t->fn(p+t->off);
        func_00291148(*(s32*)(p+0x44), (s32)func_00245998, (s32)p);
        func_00245320(p, 0x400, 0);
    }
}

void func_00245EE0(u8* p, s32 b)
{
    typedef s32 (*Fn)(u8*);
    if (!b) {
        u8* t = *(u8**)(p+0xc);
        ((Fn)*(void**)(t+0x3c))(p+*(s16*)(t+0x38));
    } else {
        u8* t = *(u8**)(p+0xc);
        s32 mask = 0x1ff;
        s32 v = ((Fn)*(void**)(t+0x44))(p+*(s16*)(t+0x40));
        if (v != 2) mask = 0x3ff;
        func_00245320(p, mask, 8);
    }
}

void func_00246AC8(void* ptr, s64 value)
{
    u8* p = (u8*)(s32)value;
    if (ptr) {
        *(u16*)(p+0x5e) = 0;
        func_00244C70(p);
    } else {
        func_00245320(p, 0x1000, 0x1000);
    }
    u8* t = *(u8**)(p+0xc);
    typedef void (*Fn)(u8*);
    ((Fn)*(void**)(t+0x14))(p+*(s16*)(t+0x10));
}


void func_00245998(s32 flag, s64 value)
{
    u8* p = (u8*)(s32)value;
    if (!flag) func_00244CA8(p, 0.0f);
    else func_00245320(p, 0x400, 0x400);
    Dispatch_00245960* t = *(Dispatch_00245960**)(p+0xc);
    t->method(p+t->offset);
}

extern void* func_001D2538(s32*);
s32 func_00244B68()
{
    s32 request[2];
    request[0] = 0x18;
    request[1] = 0x10;
    u8* p = (u8*)func_001D2538(request);
    *(s32*)p = -1;
    *(f32*)(p+4) = 300.0f;
    *(f32*)(p+8) = 3000.0f;
    *(f32*)(p+0xc) = 1.0f;
    return (s32)p;
}

extern void func_00291218(s32, s32, s32, s32);
extern void func_00291000(s32);
void func_00245D40(u8* self)
{
    f32 value = *(f32*)(self + 0x54);
    if (value > 0.0f)
        func_00291218(*(s32*)(self + 0x44), -4, (s32)(value * 240.0f), 2);
    else
        func_00291000(*(s32*)(self + 0x44));
}

extern void func_00291D30(s32, s32, s32, s32, s32, s32, s32, s32, u64);
void func_00247B38(u8* self)
{
    if (!*(s32*)(self + 0xA0)) {
        *(s32*)(self + 0xA0) = 1;
        func_00291D30(0x524B5553, 12, 0, 0, 0, 0, 0, (s32)func_00246DF8, (s64)(s32)self);
    }
}

void func_00244E78(u8* self, s32 value)
{
    s32 index = value % 0x168;
    if (index < 0) index += 0x168;
    if (index != *(s32*)(self + 0x14)) {
        *(s32*)(self + 0x14) = index;
        func_00245320(self, 0x20, 0x20);
    }
}

void func_00245100(u8* state, f32 a, f32 b)
{
    if (b <= a) {
        b = a + 1.0f;
        *(f32*)(state + 0x34) = b;
    } else {
        *(f32*)(state + 0x34) = b;
    }
    *(f32*)(state + 0x30) = a;
}

extern f32 D_00341FF0[];
extern f32 func_0011EE68(f32*, f32);
void func_00244E08(u8* self, f32 input)
{
    f32 value = func_0011EE68(D_00341FF0, input);
    if ((s32)(value * 1024.0f) != (s32)(*(f32*)(self + 0x10) * 1024.0f)) {
        *(f32*)(self + 0x10) = value;
        func_00245320(self, 16, 16);
    }
}

struct State_246230 {
    u8 pad0[0x88];
    s32 slots[6];
    u8 padA0[0x3BC - 0xA0];
    u32 mask;
};
extern void func_00245320(State_246230*, s32, s32);
void func_00246230(State_246230* self, u32 index, s32 value)
{
    if (index >= 6) return;
    s32 slot = value % 0x168;
    if (slot < 0) slot += 0x168;
    if (slot == self->slots[index]) return;
    self->mask |= 1U << index;
    self->slots[index] = slot;
    func_00245320(self, 0x100, 0x100);
}

struct State_246190 { u8 pad[0x70]; f32 slots[6]; u8 rest[0x3BC-0x88]; u32 mask; };
void func_00246190(State_246190* self, u32 index, f32 input)
{
    if (index < 6) {
        f32 value = func_0011EE68(D_00341FF0, input);
        if ((s32)(value * 1024.0f) != (s32)(self->slots[index] * 1024.0f)) {
            self->mask |= 1U << index;
            self->slots[index] = value;
            func_00245320(self, 0x80, 0x80);
        }
    }
}

static inline void update_00246708(u8* self)
{
    u8* table = *(u8**)(self + 0xC);
    void (*fn)(void*) = *(void (**)(void*))(table + 0xC);
    fn(self + *(s16*)(table + 8));
}
void func_00246708(u8* self)
{
    if (*(u16*)(self + 0x5C) & 0x1000) {
        update_00246708(self);
        func_00291D30(0x524B5553, 7, *(s32*)(self + 0x44), 0, 0, 0, 0, (s32)func_00246AC8, (s64)(s32)self);
        func_00245320((void*)self, 0x1000, 0);
    }
    if (!*(u16*)(self + 0x5E)) {
        if (*(u16*)(self + 0x5C) & 0x400) {
            update_00246708(self);
            func_00291D30(0x524B5553, 8, *(s32*)(self + 0x44), 0, 0, 0, 0, (s32)func_00245998, (s64)(s32)self);
            func_00245320((void*)self, 0x400, 0);
        }
        if ((*(u16*)(self + 0x5C) & 0x800) && *(s16*)(self + 0x5A) <= 0)
            *(s64*)(self + 0x68) += D_00474FF0.first - D_00474FF0.second;
    }
}

typedef unsigned int Quad_247588 __attribute__((mode(TI)));
extern void func_00248DF8(u8*);
extern void func_00248740(void*);
extern void func_0027ED18(u8*);
extern void func_00173E48(u8*, Quad_247588, u8*, u8**);
extern void func_00244CA8(void*, f32);
extern u8 D_004BC220[];
extern Quad_247588 D_00317560;
void func_00247588(u8* self)
{
    func_00248DF8(self);
    func_00248740(self);
    func_0027ED18(D_004BC220);
    func_00173E48(0, D_00317560, 0, (u8**)(self + 0x74));
    u8* node = *(u8**)(self + 0x4C);
    while (node) {
        if (node != *(u8**)(self + 0x238)) {
            s32 index = *(s32*)(self + 0x214);
            u8* current = index > 0 ? *(u8**)(self + 0x214 + index * 4) : 0;
            if (node != current) func_00244CA8(node, 0.0f);
        }
        node = *(u8**)(node + 0x3C);
    }
    *(s32*)(self + 0x68) = 3;
    *(s32*)(self + 0x60) = 0;
    *(s32*)(self + 0x13C) = 0;
    *(s32*)(self + 0x5C) = 0;
}
