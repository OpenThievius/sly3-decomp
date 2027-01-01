// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"


s32 func_0011D740(s32, s32);
s32 func_0012AF00(s32, void *);
void func_0012BC20(void *);
s32 func_0012BAE8(void *, void *);
extern f32 func_0011EE68(void*, f32);
extern s32 func_0011EE30(void*, f32);
extern s32 D_0036BD20;
extern f32 func_00171C98(void*);
extern u8 D_004BC230[];
extern s32 func_00284828(void*, s32, s32);
extern s32 func_00165B28(char*);
extern void* func_002459F8(s32);
extern void func_00244F08(void*, s32);
s32 func_0012BDD8(void *, s32);
s32 func_0011D830(s32, s32, s32);
s32 func_0012AF38(void *, s32);
s32 func_0012B008(void *, s32);
s32 func_0021F5D0(s32, s32);
void func_00127730(s32, s32);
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

typedef s32 Q_12[4] __attribute__((aligned(16)));
struct S4 { u8 pad[4]; s32 p; };
extern u8 D_00475480[];
extern u8 D_00474FF0[];
extern u8 D_0046F770[];
extern void func_00125E98(u8*,u8*,u8*,u8*,s32);
extern void func_0013BAC8(void*,s32);
extern void* func_00124248(void*, s32, s32);
extern s32 func_0025E7A8(void*);
extern s32 func_0025E150(void*);
extern s32 D_004794CC;
extern s32 D_004794C8;
extern s32 D_004794C4;
extern void func_0012B218(void*, s32);
extern void* func_0012AF00(void*, void*);
extern void* func_0012B768(void*, void*);
extern void func_0012B2F0(void*, s32);
extern void* func_0012B008(u8*, Q_12*);
extern void* func_0011D628(u8*, void*);
extern s32 func_0021F410(void*);
void* func_00124B30(void* a0, void*, S4* a2) ;
void* func_00127600(void* a0, void*, S4* a2) ;
void* func_00127BC8(void* self);
void* func_00127DC8(void* self);
void* func_00124360(u8* self, s32 p1, s32 p2);
void* func_00127F48(void* self);
void* func_001274E0(u8* self);
void* func_00125FD0(u8* a, u8* b, u8* c, u8* d);
void* func_001243C0(u8* self, s32 p1, s32 p2);
void* func_00125A30(u8* self);
void* func_00127A88(void* self);
void* func_00124390(u8* self, s32 p1, s32 p2);
void* func_00127D88(void* self);
void* func_00127EC8(void* self);
void* func_00127D08(void* self);
void* func_00127A48(void* self);
void* func_00125AC8(u8* self);
void* func_001278C8(void* self);
void* func_00127CC8(void* self);
void* func_00127E88(void* self);
void* func_00127888(void* self);
void* func_001242D0(u8* self, s32 p1, s32 p2);
void* func_00127B48(void* self);
void* func_00127C08(void* self);
void* func_00127AC8(void* self);
void* func_00125A68(u8* self);
void* func_00127E48(void* self);
void* func_001243F0(u8* self, s32 p1, s32 p2);
void* func_00127988(void* self);
void* func_00124330(u8* self, s32 p1, s32 p2);
void* func_00127B88(void* self);
void* func_00125A98(u8* self);
void* func_00127B08(void* self);
void* func_00126000(u8* a, u8* b, u8* c, u8* d);
void* func_00124300(u8* self, s32 p1, s32 p2);
void* func_00127A08(void* self);
void* func_00125DC0(u8* a, s32 b, u8* c);
void* func_00126030(u8* a, u8* b, u8* c, u8* d);
void* func_00127F88(void* self);
void* func_00127948(void* self);
void* func_00127908(void* self);
void* func_001279C8(void* self);
void* func_00125FA0(u8* a, u8* b, u8* c, u8* d);
void* func_00127C88(void* self);
void* func_00124420(u8* self, s32 p1, s32 p2);
void* func_00125B38(u8* self);
void* func_00127D48(void* self);
void* func_00127C48(void* self);
void* func_00127F08(void* self);
void* func_00127E08(void* self);
s32 func_00124B90(s32 arg0, s32 arg1, s32 arg2) {
    char sp[0x10];
    func_0012BDD8(sp, 0x19);
    s32 temp_a1 = *(s32 *)(sp + 4);
    func_0011D740(*(s32 *)(arg2 + 4), temp_a1);
    func_0012AF00(arg0, sp);
    func_0012BC20(sp);
    return arg0;
}

s32 func_00124BF0(s32 arg0, s32 unused_a1, char *arg2) {
    char sp[0x10];
    func_0012BDD8(sp, 0x19);
    s32 temp_a2 = *(s32 *)(arg2 + 0xC);
    s32 temp_a0 = *(s32 *)(arg2 + 4);
    func_0011D830(temp_a0, temp_a2, *(s32 *)(sp + 4));
    func_0012AF00(arg0, sp);
    func_0012BC20(sp);
    return arg0;
}

s32 func_00124D80(s32 arg0, void *arg1, void *arg2) {
    char sp[0x10];
    func_0012AF38(sp, *(s32 *)((char *)arg2 + 4) + 0x30);
    func_0012AF00(arg0, sp);
    func_0012BC20(sp);
    return arg0;
}

s32 func_00124DC8(s32 arg0, void *arg1, void *arg2) {
    char sp[0x10];
    func_0012B008(sp, *(s32 *)((char *)arg2 + 4));
    func_0012AF00(arg0, sp);
    func_0012BC20(sp);
    return arg0;
}

s32 func_00127658(s32 arg0, void *arg1, void *arg2)
{
    char sp[0x10];
    func_0012BDD8(sp, 0x22);
    func_0021F5D0(*(s32 *)((char *)arg2 + 4), *(s32 *)((char *)arg2 + 0xC));
    func_0012AF00(arg0, sp);
    func_0012BC20(sp);
    return arg0;
}

void func_00127868(void) {
    func_00127730(1, 0xFFFF);
}

void func_00127FC8(s32 arg0, s32 arg1) {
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


void* func_001242D0(u8* self, s32 p1, s32 p2) { func_00124248(self, p2, 0); return self; }
void* func_00124300(u8* self, s32 p1, s32 p2) { func_00124248(self, p2, 0x1); return self; }
void* func_00124330(u8* self, s32 p1, s32 p2) { func_00124248(self, p2, 0x2); return self; }
void* func_00124360(u8* self, s32 p1, s32 p2) { func_00124248(self, p2, 0x3); return self; }
void* func_00124390(u8* self, s32 p1, s32 p2) { func_00124248(self, p2, 0x4); return self; }
void* func_001243C0(u8* self, s32 p1, s32 p2) { func_00124248(self, p2, 0x5); return self; }
void* func_001243F0(u8* self, s32 p1, s32 p2) { func_00124248(self, p2, 0x6); return self; }
void* func_00124420(u8* self, s32 p1, s32 p2) { func_00124248(self, p2, 0x7); return self; }
void* func_00124B30(void* a0, void*, S4* a2) { u8 local2[0x10]; u8 local[0x40]; func_0011D628(local, (void*)(s64)a2->p); func_0012B008(local2, (Q_12*)local); func_0012AF00(a0, local2); func_0012BC20(local2); return a0; }
struct Curve_001250A0 { f32 x0; f32 x1; f32 x2; };
struct Input_001250A0 { u8 pad0[4]; Curve_001250A0* curve; u8 pad8[4]; };
struct Result_001250A0 { s16 type; u8 pad2[2]; f32 value; };
void* func_001250A0(Result_001250A0* self, void* unused, Input_001250A0* input)
{
    Curve_001250A0* curve = input->curve;
    f32 local[3];
    func_0012BAE8(local, &input->pad8);
    f32 t = local[1];
    f32 scaled = t * curve->x2;
    f32 sum = curve->x1 + scaled;
    f32 result = curve->x0 + t * sum;
    self->type = 0x14;
    self->value = result;
    func_0012BC20(local);
    return self;
}
struct Input_001252C8 { u8 pad0[4]; void* curve; u8 pad8[4]; };
struct Result_001252C8 { s16 type; u8 pad2[2]; f32 value; };
void* func_001252C8(Result_001252C8* self, void* unused, Input_001252C8* input)
{
    f32 local[3];
    void* curve = input->curve;
    func_0012BAE8(local, &input->pad8);
    f32 value = func_0011EE68(curve, local[1]);
    self->value = value;
    self->type = 0x14;
    func_0012BC20(local);
    return self;
}
struct Input_00125328 { u8 pad0[4]; void* curve; u8 pad8[4]; };
struct Result_00125328 { s16 type; u8 pad2[2]; s32 value; };
void* func_00125328(Result_00125328* self, void* unused, Input_00125328* input)
{
    f32 local[3];
    void* curve = input->curve;
    func_0012BAE8(local, &input->pad8);
    s32 inside = func_0011EE30(curve, local[1]) != 0;
    self->type = 0x15;
    self->value = inside;
    func_0012BC20(local);
    return self;
}
void* func_00125A30(u8* self) { s32 r = func_0025E150(self); *(s32*)(self+4) = r; *(u16*)self = 0x13; return self; }
void* func_00125A68(u8* self) { func_0012B218(self, D_004794C4); return self; }
void* func_00125A98(u8* self) { func_0012B218(self, D_004794C8); return self; }
void* func_00125AC8(u8* self) { func_0012B218(self, D_004794CC); return self; }
struct Result_00125AF8 { s16 type; u8 pad2[2]; f32 value; };
void* func_00125AF8(Result_00125AF8* self)
{
    f32 value = func_00171C98(&D_0036BD20);
    self->value = value;
    self->type = 0x14;
    return self;
}
void* func_00125B38(u8* self) { s32 r = func_0025E7A8(self); *(s32*)(self+4) = r; *(u16*)self = 0x13; return self; }
struct Input_00125B90 { u8 pad0[4]; s32 a; s16 type; u8 padA[2]; union { s32 integer; f32 real; } b; };
struct Result_00125B90 { s16 type; u8 pad2[2]; s32 value; };
void* func_00125B90(Result_00125B90* self, void* unused, Input_00125B90* input)
{
    s32 a = input->a;
    s32 b;
    if (input->type == 0x13)
        b = input->b.integer;
    else
        b = (s32)input->b.real;
    s32 result = func_00284828(D_004BC230, a, b);
    self->value = result;
    self->type = 0x13;
    return self;
}
void* func_00125DC0(u8* a, s32 b, u8* c) { func_0013BAC8(D_00475480, *(s32*)((u8*)c+0x4)); func_0012BDD8(a, 0x22); return a; }
void* func_00125FA0(u8* a, u8* b, u8* c, u8* d) { func_00125E98(a, b, c, d, 0x72); return a; }
void* func_00125FD0(u8* a, u8* b, u8* c, u8* d) { func_00125E98(a, b, c, d, 0x73); return a; }
void* func_00126000(u8* a, u8* b, u8* c, u8* d) { func_00125E98(a, b, c, d, 0x74); return a; }
void* func_00126030(u8* a, u8* b, u8* c, u8* d) { func_00125E98(a, b, c, d, 0x75); return a; }
void* func_001265C8(void* self)
{
    s16 value = -1;
    func_0012B768(&value, D_00475480);
    func_0012AF00(self, &value);
    func_0012BC20(&value);
    return self;
}
void* func_00126618(void* self)
{
    s16 value = -1;
    func_0012B768(&value, D_00474FF0);
    func_0012AF00(self, &value);
    func_0012BC20(&value);
    return self;
}
void* func_00126668(void* self)
{
    s16 value = -1;
    func_0012B768(&value, D_004BC230);
    func_0012AF00(self, &value);
    func_0012BC20(&value);
    return self;
}
void* func_00126708(void* self)
{
    s16 value = -1;
    s32 data = func_00165B28((char*)D_00475480);
    func_0012B768(&value, (void*)(s64)data);
    func_0012AF00(self, &value);
    func_0012BC20(&value);
    return self;
}
struct Input_001270F8 { u8 pad0[4]; s32 id; u8 pad8[4]; s32 value; };
void* func_001270F8(void* self, void* unused, Input_001270F8* input)
{
    s32 value = input->value;
    void* resource = func_002459F8(input->id);
    func_00244F08(resource, value);
    func_0012B218(self, (s32)resource);
    return self;
}
void* func_001275B0(void* self)
{
    s16 value = -1;
    func_0012B768(&value, D_0046F770);
    func_0012AF00(self, &value);
    func_0012BC20(&value);
    return self;
}
void* func_001274E0(u8* self) { func_0012BDD8(self, 0x22); return self; }
void* func_00127600(void* a0, void*, S4* a2) { u8 local[0x10]; *(s16*)local = -1; func_0012B2F0(local, func_0021F410((void*)(s64)a2->p) != 0); func_0012AF00(a0, local); func_0012BC20(local); return a0; }
void* func_00127888(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_001278C8(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127908(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127948(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127988(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_001279C8(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127A08(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127A48(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127A88(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127AC8(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127B08(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127B48(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127B88(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127BC8(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127C08(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127C48(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127C88(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127CC8(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127D08(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127D48(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127D88(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127DC8(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127E08(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127E48(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127E88(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127EC8(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127F08(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127F48(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }
void* func_00127F88(void* self) { s16 x = -1; func_0012AF00(self, &x); func_0012BC20(&x); return self; }

void* func_001255C0(u8* destination, s32 unused, u8* source)
{
    f32 value = *(f32*)(source + 4);
    *(s16*)destination = 19;
    *(s32*)(destination + 4) = (s32)value;
    return destination;
}

void* func_001255E0(u8* destination, s32 unused, u8* source)
{
    f32 value = *(f32*)(source + 4);
    *(s16*)destination = 19;
    *(s32*)(destination + 4) = (s32)(value + 1.0f);
    return destination;
}

void* func_00125608(u8* destination, s32 unused, u8* source)
{
    f32 value = *(f32*)(source + 4);
    *(s16*)destination = 19;
    *(s32*)(destination + 4) = (s32)(value + 0.5f);
    return destination;
}

void* func_00125630(u8* destination, s32 unused, u8* source)
{
    f32 value = *(f32*)(source + 4);
    *(s16*)destination = 19;
    *(s32*)(destination + 4) = (s32)value;
    return destination;
}

extern f32 D_0036BB98;
extern f32 D_0036BB9C;
extern s32 D_0036BC20;

extern void* D_00468D24;
extern void* func_0012B768(void* output, void* data);
extern void* func_0012AF00(void* self, void* value);
extern void func_0012BC20(void* value);
void* func_001266B8(void* self)
{
    void* data = D_00468D24;
    void* receiver = self;
    s16 value = -1;
    func_0012B768(&value, data);
    func_0012AF00(receiver, &value);
    func_0012BC20(&value);
    return receiver;
}

extern s32 D_0036BC20;
void* func_00125B70(u8* p) { s32 n=D_0036BC20; *(u16*)p=0x13; *(s32*)(p+4)=n; return p; }

extern f32 D_0031F4D4;
void* func_00124228(u8* p) { f32 v=D_0031F4D4; *(u16*)(p+0x0)=20; *(f32*)(p+0x4)=v; return p; }

extern f32 D_0036BB98;
void* func_001259F0(u8* self)
{
    f32 value = D_0036BB98;
    *(u16*)self = 20;
    *(f32*)(self + 4) = value;
    return self;
}

extern f32 D_0036BB9C;
void* func_00125A10(u8* self)
{
    f32 value = D_0036BB9C;
    *(u16*)self = 20;
    *(f32*)(self + 4) = value;
    return self;
}

extern f32 D_0036BB98;

struct Input_1276B8 { u32 pad; s32 offset; };
extern s32 D_0036C700;
extern s32 func_001852E0(void*);
extern void func_00185328(void*, s32);
void* func_001276B8(void* self, void*, Input_1276B8* input)
{
    u8 local[16];
    func_0012BDD8(local, 0x22);
    s32 offset = input->offset;
    s32 base = func_001852E0(&D_0036C700);
    func_00185328(&D_0036C700, base + offset);
    func_0012AF00(self, local);
    func_0012BC20(local);
    return self;
}

typedef long long Quad_00124E10 __attribute__((vector_size(16)));
extern Quad_00124E10 func_0011D3C0(s32);
extern void* func_0012AFA0(void*, Quad_00124E10);
extern Quad_00124E10 func_001C9428(void*, s32, Quad_00124E10);
void* func_00124E10(void* self, void* unused, S4* input)
{
    u8 local[16] __attribute__((aligned(16)));
    func_0012AFA0(local, func_0011D3C0(input->p));
    func_0012AF00(self, local);
    func_0012BC20(local);
    return self;
}

struct Input_00126F08 { u32 pad; void* object; u32 pad8; s32 index; u32 pad10; Quad_00124E10* value; };
void* func_00126F08(void* self, void* unused, Input_00126F08* input)
{
    u8 local[16] __attribute__((aligned(16)));
    Quad_00124E10 value = func_001C9428(input->object, input->index, *input->value);
    func_0012AFA0(local, value);
    func_0012AF00(self, local);
    func_0012BC20(local);
    return self;
}

extern void func_001269D8(void*, s32, s32, s32, s32);
extern void* func_0012B3B0(void*, void*);
struct Stack_00126E08 { u8 temporary[16]; u8 local[16]; };
void* func_00126E08(void* self, s32 arg1, s32 arg2, s32 arg3)
{
    Stack_00126E08 stack;
    *(s16*)stack.temporary = -1;
    func_001269D8(stack.local, 0x83, arg1, arg2, arg3);
    func_0012B3B0(stack.temporary, stack.local);
    func_0012BC20(stack.local);
    func_0012AF00(self, stack.temporary);
    func_0012BC20(stack.temporary);
    return self;
}

void* func_00126E88(void* self, s32 arg1, s32 arg2, s32 arg3)
{
    Stack_00126E08 stack;
    *(s16*)stack.temporary = -1;
    func_001269D8(stack.local, 0x84, arg1, arg2, arg3);
    func_0012B3B0(stack.temporary, stack.local);
    func_0012BC20(stack.local);
    func_0012AF00(self, stack.temporary);
    func_0012BC20(stack.temporary);
    return self;
}

extern s32 func_0012BDD8(void*, s32);
extern Quad_00124E10 func_001C94E8(void*, s32, Quad_00124E10);
extern void func_001C9708(void*, void*, s32, void*);
void* func_00126F68(void* self, void* unused, Input_00126F08* input)
{
    u8 local[16] __attribute__((aligned(16)));
    func_0012BDD8(local, 0x18);
    Quad_00124E10* destination = *(Quad_00124E10**)(local + 4);
    *destination = func_001C94E8(input->object, input->index, *input->value);
    func_0012AF00(self, local);
    func_0012BC20(local);
    return self;
}

struct Result_00126FD8 { Quad_00124E10 parts[4]; };
struct Input_00126FD8 { u32 pad; void* object; u32 pad8; s32 index; u32 pad10; void* value; };
void* func_00126FD8(void* self, void* unused, Input_00126FD8* input)
{
    u8 local[16] __attribute__((aligned(16)));
    Quad_00124E10 result[4];
    func_0012BDD8(local, 0x19);
    void* destination = *(void**)(local + 4);
    func_001C9708(result, input->object, input->index, input->value);
    *(Result_00126FD8*)destination = *(Result_00126FD8*)result;
    func_0012AF00(self, local);
    func_0012BC20(local);
    return self;
}

void func_00127730(s32 arg0, s32 arg1) {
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

extern void* func_0017E208(void*, s32, s32, s32, s32, void*);
extern void func_00126060(void*, void*, void*);
extern void* func_0012B3B0(void*, void*);
struct StackBuild_126760 {
    s16 tag;
    u8 pad[14];
    u8 buffer[0x600];
    u8 value[0x10];
};
void* func_00126760(void* self, s32 unused, u8* source)
{
    StackBuild_126760 stack;
    stack.tag = -1;
    s32 type = *(s32*)(source + 0xc);
    void* result = func_0017E208(D_00475480, type ? 0x401 : 0x405,
                                *(s32*)(source + 4), type, 0x180, stack.buffer);
    func_00126060(stack.value, result, stack.buffer);
    func_0012B3B0(&stack, stack.value);
    func_0012BC20(stack.value);
    func_0012AF00(self, &stack);
    func_0012BC20(&stack);
    return self;
}

extern void* func_001D2770(void*);
extern void func_00127220(void*, void*);
extern void func_0021C338(void*, void*, void*, void*);
extern void func_001D2798(void*, int);
extern u8 D_004793C8[], D_00468D30[];
struct Multi_1272E8 { s16 tag; u8 pad[14]; u8 a[16], b[16], c[16]; };
void* func_001272E8(void* self, int unused, u8* source)
{
    Multi_1272E8 stack;
    stack.tag = -1;
    func_001D2770(stack.a);
    func_00127220(*(void**)(source + 4), stack.b);
    func_0021C338(stack.c, D_004793C8, stack.b, D_00468D30);
    func_0012B3B0(&stack, stack.c);
    func_0012BC20(stack.c);
    func_0012AF00(self, &stack);
    func_001D2798(stack.a, 2);
    func_0012BC20(&stack);
    return self;
}

extern void func_0021C528(void*, void*, void*, void*, void*);
void* func_00127398(void* self, s32 unused, u8* source)
{
    Multi_1272E8 stack;
    stack.tag = -1;
    func_001D2770(stack.a);
    func_00127220(*(void**)(source + 4), stack.b);
    func_0021C528(stack.c, D_004793C8, stack.b, source + 8, D_00468D30);
    func_0012B3B0(&stack, stack.c);
    func_0012BC20(stack.c);
    func_0012AF00(self, &stack);
    func_001D2798(stack.a, 2);
    func_0012BC20(&stack);
    return self;
}

typedef long long Quad_126808 __attribute__((vector_size(16)));
extern void func_0025CF18(void*, Quad_126808, Quad_126808, s32, s32, s32*, s32*);
extern void func_0025D240(s32, s32, s32*, s32*);
struct Multi_126808 { s16 tag; u8 pad[14]; u8 a[16], b[16]; s32 c[4]; };
void* func_00126808(void* self, s32 unused, u8* source)
{
    Multi_126808 stack;
    stack.tag = -1;
    func_001D2770(stack.a);
    func_0025CF18(D_00475480, *(Quad_126808*)*(void**)(source + 4),
                 *(Quad_126808*)*(void**)(source + 0xc), 0, 0,
                 &stack.c[0], &stack.c[1]);
    func_0025D240(stack.c[0], stack.c[1], &stack.c[2], &stack.c[3]);
    func_00126060(stack.b, (void*)stack.c[2], (void*)stack.c[3]);
    func_0012B3B0(&stack, stack.b);
    func_0012BC20(stack.b);
    func_0012AF00(self, &stack);
    func_001D2798(stack.a, 2);
    func_0012BC20(&stack);
    return self;
}

extern void func_0025D0D8(void*, Quad_126808, s32, s32, f32, s32*, s32*);
void* func_001268E0(void* self, s32 unused, u8* source)
{
    Multi_126808 stack;
    stack.tag = -1;
    f32 value;
    if (*(s16*)(source + 8) == 0x13)
        value = (f32)*(s32*)(source + 0xc);
    else value = *(f32*)(source + 0xc);
    func_001D2770(stack.a);
    func_0025D0D8(D_00475480, *(Quad_126808*)*(void**)(source + 4),
                  0, 0, value, &stack.c[0], &stack.c[1]);
    func_0025D240(stack.c[0], stack.c[1], &stack.c[2], &stack.c[3]);
    func_00126060(stack.b, (void*)stack.c[2], (void*)stack.c[3]);
    func_0012B3B0(&stack, stack.b);
    func_0012BC20(stack.b);
    func_0012AF00(self, &stack);
    func_001D2798(stack.a, 2);
    func_0012BC20(&stack);
    return self;
}

struct Output_1258F8 { s16 type; s16 pad; s32 remainder; };
struct Input_1258F8 { s32 pad; s32 numerator; s32 pad2; s32 divisor; };
Output_1258F8* func_001258F8(Output_1258F8* out, s32, Input_1258F8* input)
{
    s32 remainder = input->numerator % input->divisor;
    out->type = 0x13;
    out->remainder = remainder;
    return out;
}

extern void func_001C7FA8(void*, float);

void* func_00125E00(void* self, s32, u8* value)
{
    u8 stack[0x20];
    func_0012BDD8(stack, 0x22);
    void* target = *(void**)(value + 4);
    func_0012BAE8(stack + 0x10, value + 8);
    float n = *(float*)(stack + 0x14);
    func_0012BC20(stack + 0x10);
    func_001C7FA8(target, D_0036BB98 + n);
    func_0012AF00(self, stack);
    func_0012BC20(stack);
    return self;
}

extern f32 (*D_00342010[])(f32);
extern void* func_0012B2B0(void*, f32);
void* func_00124248(void* self, s32 inputAddress, s32 index)
{
    u8* input = (u8*)inputAddress;
    struct Temp { s16 type; u8 rest[14]; } temp;
    temp.type = -1;
    f32 value;
    if (*(s16*)input == 20) value = *(f32*)(input + 4);
    else value = (f32)*(s32*)(input + 4);
    f32 result = D_00342010[index](value);
    func_0012B2B0(&temp, result);
    func_0012AF00(self, &temp);
    func_0012BC20(&temp);
    return self;
}

struct ConvertInput_00124450 { s16 type; s16 pad; union { s32 integer; f32 real; } value; };
struct ConvertOutput_00124450 { s16 type; s16 pad; f32 value; };
extern f32 func_002A3EE8(f32, f32);
ConvertOutput_00124450* func_00124450(ConvertOutput_00124450* self, void*, ConvertInput_00124450* input)
{
    f32 values[2];
    f32* out = values;
    s32 count = 1;
    do {
        if (input->type == 20) *out = input->value.real;
        else *out = (f32)input->value.integer;
        ++out;
        ++input;
    } while (--count >= 0);
    self->value = func_002A3EE8(values[0], values[1]);
    self->type = 20;
    return self;
}

extern s32 func_0011E8F0(s32, s32);
extern void* func_0012B270(void*, s32);
extern f32 func_0011E940(f32, f32);
void* func_00124140(void* self, void*, u8* input)
{
    u8 result[16];
    u8 temp[16];
    *(s16*)result = -1;
    if (*(s16*)input == 19 && *(s16*)(input + 8) == 19) {
        func_0012B270(result, func_0011E8F0(*(s32*)(input + 4), *(s32*)(input + 12)));
    } else {
        func_0012BAE8(temp, input);
        f32 first = *(f32*)(temp + 4);
        func_0012BC20(temp);
        func_0012BAE8(temp, input + 8);
        f32 second = *(f32*)(temp + 4);
        func_0012BC20(temp);
        func_0012B2B0(result, func_0011E940(first, second));
    }
    func_0012AF00(self, result);
    func_0012BC20(result);
    return self;
}

struct Value_125928 { s16 type; u16 pad; f32 value; u32 rest[2]; };
extern void func_0012BC20(void*);
Value_125928* func_00125928(Value_125928* self, void* unused, u8* input)
{
    Value_125928 first, second, third;
    func_0012BAE8(&first, input);
    f32 t = first.value;
    func_0012BAE8(&second, input + 8);
    f32 u = second.value;
    func_0012BAE8(&third, input + 0x10);
    self->type = 0x14;
    self->value = (1.0f - t) * u + t * third.value;
    func_0012BC20(&third);
    func_0012BC20(&second);
    func_0012BC20(&first);
    return self;
}

void* func_00125110(u8* self, void* unused, u8* input)
{
    f32 local[3];
    u8* curve = *(u8**)(input + 4);
    u8* bounds = *(u8**)(input + 0xC);
    func_0012BAE8(local, input + 0x10);
    f32 t = local[1];
    f32 value = *(f32*)curve + t * (*(f32*)(curve + 4) + t * *(f32*)(curve + 8));
    f32 low = *(f32*)bounds;
    f32 high = *(f32*)(bounds + 4);
    if (value < low) value = low;
    else if (high < value) value = high;
    *(f32*)(self + 4) = value;
    *(s16*)self = 0x14;
    func_0012BC20(local);
    return self;
}

extern s32 func_0017E1D8(s32, s32, s32, s32, s32);

void* func_00126138(void* output, void*, u8* input)
{
    s16 value[8];
    value[0] = -1;
    u8* object = *(u8**)(input + 0xC);
    u8* selected = *(s16*)(input + 0x10) ? *(u8**)(*(u8**)(input + 0x14) + 4) : object;
    s32 key = *(s32*)(input + 4);
    func_0012B768(value, (void*)func_0017E1D8((s32)D_00475480, object ? 1 : 5,
        key, (s32)object, selected ? *(s32*)(selected + 0x38) : *(s32*)(D_00475480 + 0x4634)));
    func_0012AF00(output, value);
    func_0012BC20(value);
    return output;
}

void* func_00126470(void* output, void*, u8* input)
{
    s16 value[8];
    value[0] = -1;
    u8* object = *(u8**)(input + 0xC);
    u8* selected = *(s16*)(input + 0x10) ? *(u8**)(*(u8**)(input + 0x14) + 4) : object;
    s32 key = *(s32*)(input + 4);
    func_0012B768(value, (void*)func_0017E1D8((s32)D_00475480, 4,
        key, (s32)object, selected ? *(s32*)(selected + 0x38) : *(s32*)(D_00475480 + 0x4634)));
    func_0012AF00(output, value);
    func_0012BC20(value);
    return output;
}

extern void func_001A9058(void*, s32, f32);
extern u8 D_0036E740[];
void* func_00127158(void* self, s32 mode, u8* input)
{
    // Only modes 2 and 3 supply an index.
    s32 index;
    switch (mode) {
    case 2: index = 0; break;
    case 3: index = *(s32*)(*(u8**)(input + 0x14) + 4); break;
    }
    u8 local[16] __attribute__((aligned(16)));
    if (index != -1) {
        s32 value = *(s32*)(input + 4);
        u8* target = D_0036E740 + index * 0x11C0;
        func_0012BAE8(local, input + 8);
        func_001A9058(target, value, *(f32*)(local + 4));
        func_0012BC20(local);
    }
    func_0012BDD8(local, 0x22);
    func_0012AF00(self, local);
    func_0012BC20(local);
    return self;
}
