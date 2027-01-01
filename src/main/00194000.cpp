// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
s32 func_00196A70(u32 value)
{
    u32 count = 0;
    u32 power = 1;
    while (power < value && count < 31U)
    {
        power <<= 1;
        count++;
    }
    return count;
}
void func_00195278(s32, s32);
s32 func_002362D0(s32, s32, s32);
void func_00196FC0(s32, s32);
s32 func_0011AD60(s32, s32);
s32 func_001C7340();
s32 func_001971C8(s32);
s32 func_001C7DC8();
s32 func_00198540(s32, s32);
s32 func_00194280();
s32 func_00194480(s32, s32, s32 *);
extern s32 D_0036E260;
s32 func_00194308();
extern s32 D_0036E280;
s32 func_00182D60(s32, s32 *, s32 *);
extern s32 D_002C1D00;
extern s32 D_002C2630;
s32 func_001746C0(s32);
s32 func_001748F8(s32);
s32 func_0027E2A8(s32);
s32 func_0013B500(s32, s32);
s32 func_00197838(void *, s32, s32, s32);
s32 func_00238980();
s32 func_00238A38(void *);
s32 func_00252FC0(s32, s32);
s32 func_0011AD80(s32, void *);
void *func_0011E118(s32 *);
extern s32 D_00479D2C;

struct A96 { u8 pad[0x20]; };
extern void func_00174480(void* a0);
extern void func_00174538(void* a0, s32 a1, void* a2);
extern void func_00174708(void* a0, s32 a1, void* a2);
extern void func_001748B8(void* a0);
extern void func_00196890(void* a0);
extern u8 D_0036DCAC[];
extern u8 D_0036DCB0[];
extern s32 func_00271B20(s32, s32);
extern void func_00271B80(void*);
extern void func_00293380(s32, void*, s32);
extern void func_00293DF8(s32);
extern void func_00196228(void*, s32);
extern void func_00195A98(s32, void*, s32);
extern void func_00196050(s32, s32);
extern void func_00183000(void);
extern void func_001953D0(void);
extern void func_00195710(void);
extern u8 D_0036E670[];
extern u8 D_0036DBE0[];
extern s32 D_0036E690;
extern s32 D_0036E694;
extern u8 D_003AD0[];
extern u8 D_002CC778[];
extern u8 D_002C8C20[];
extern u8 D_003F90[];
extern u8 D_003638[];
extern void func_00238970(void*);
extern void func_00252E40(void*, s32);
extern u8* func_00197628(u8*,s32,u8*);
extern u8* func_00197628(u8*,s32,s32);
extern void func_00196AA8(s32, s32, s32);
extern void func_001748F8(void*);
extern void func_0027E2A8(void*);
extern void func_001746C0(void*);
extern void func_00197628(void*,s32,s32);
extern void func_00292034(void*, s32, s32);
extern void func_00182D60(void* self, void* a1, void* a2);
extern void func_0027E420(void* self, s32 a1, s32 a2, s32 a3, s32 a4, void* a5);
extern void func_0027E260(void* self, void* a1);
extern void func_0027E290(void* self);
extern void func_0027E290(void* self, s32 a1, s32 a2, s32 a3);
extern void func_0027E660(void* self, s32 a1, s32 a2, s32 a3);
extern u8 D_002C4BF0[];
extern u8 D_002C8C08[];
void* func_00197628(u8* a, void* b, void* c) ;
void func_00194280(s32, s32, void* self) ;
void func_00194308(s32, s32, void* self) ;
void func_00194380(s32, s32, void* self) ;
void func_00194408(s32, s32, void* self) ;
void func_00194480(void* self, s32 a1, s32 a2) ;
void func_00196AA8(u8* self, s32 a1, s32 a2) ;
struct Q { u64 x; } __attribute__((packed));
void func_001960F8(void);
void func_00197388(u8* a, u8* b, f32 x);
void func_001974C8(s32 p0, s32 p1);
void func_00197338(u8* a, u8* b, u8* c);
void func_00197528(u8* a, u8* b, u8* c, u8* d);
void func_00197298(u8* a, s32 v);
void func_001977F8(u8* s);
void func_00197488(s32 p0, s32 p1);
void func_001975C8(s32 p0);
void func_00197568(u8* a, u8* b, u8* c);
void func_00197608(s32 p0, s32 p1);
void func_001974A8(s32 p0, s32 p1);
void func_00197368(s32 p0, s32 p1);
void func_001975E8(s32 p0, s32 p1);
void func_001974E8(s32 p0);
void func_00197598(u8* a, u8* b, u8* c);
void func_001972B8(u8* a, u8* b);
void func_001972F8(u8* a, u8* b);
void func_00197508(s32 p0);
void func_00196A10(void);
void func_001944E8(s32 arg0, s32 arg1, s32 arg2) {
    func_00194280();
    func_00194480(arg2, 2, &D_0036E260);
}

void func_00194520(s32 arg0, s32 arg1, s32 arg2) {
    func_00194308();
    func_00194480(arg2, 2, &D_0036E280);
}

void func_00194AB8(s32 a0, s32 a1, s32 a2)
{
    func_00182D60(a2, &D_002C1D00, &D_002C2630);
}

void func_00194AE8(s32 arg0, s32 arg1, s32 arg2)
{
    func_001746C0(arg2);
    func_0027E2A8(arg2);
    func_001748F8(arg2);
}

void func_001953B0(void) {
    func_00195278(1, 0xFFFF);
}

s32 func_00196260(char* self, char* other)
{
    s32 same = 0;
    if (*(s32*)other == *(s32*)(self + 4) && *(s32*)(other + 4) == *(s32*)(self + 8)) {
        same = *(s32*)(other + 8) == *(s32*)(self + 12);
    }
    return same;
}

void func_00196880(void* self, f32 a, f32 b)
{
    *(f32*)((char*)self + 0x24) = a;
    *(f32*)((char*)self + 0x28) = b;
}

void func_00196F00(s32 arg0) {
    func_002362D0(1, arg0, 0);
}

void func_001970F8(void) {
    func_00196FC0(1, 0xFFFF);
}

s32 func_00197118(s32 value)
{
    if (func_0013B500(value, 12) == 0) {
        return (func_0013B500(value, 10) == 0) ? -1 : 1;
    }
    return 0;
}

void func_00197168(s32 arg0) {
    func_001C7340();
    func_0011AD60(arg0 + 0x40, 0x1C);
}

void func_00197198(s32 arg0) {
    func_001C7DC8();
    func_001971C8(arg0);
}

void *func_00197628(s32 arg0, s32 arg1, s32 arg2) {
    s32 *temp_s0;

    temp_s0 = (s32 *)func_0011E118(&D_00479D2C);
    temp_s0[0] = arg1;
    temp_s0[1] = arg2;
    func_0011AD80(arg0 + 0x40, temp_s0);
    return temp_s0;
}

void func_00197690(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_00198540(arg1, arg0);
    }
}

void func_00197968(char *self) {
    func_00238980();
    func_00238A38(self);
    func_00197838(self, 0, 0, 0);
    func_00252FC0(*(s32 *)(self + 0x10), 0x35);
}


void func_00194280(s32, s32, void* self) { func_00182D60(self, D_002C4BF0, D_002C8C08); func_001746C0(self); s32 buf[4]; func_0027E420(self, 0xD, 0xB, 0xC, 0, buf); func_00292034((void*)buf[0], 0, 0x58); func_0027E260(self, D_003638); func_001748F8(self); }
void func_00194308(s32, s32, void* self) { func_001746C0(self); s32 buf[4]; func_0027E420(self, 0xD, 0xB, 0xC, 0, buf); func_00292034((void*)buf[0], 0, 0x58); func_0027E260(self, D_003F90); func_0027E2A8(self); func_001748F8(self); }
void func_00194380(s32, s32, void* self) { func_00182D60(self, D_002C8C20, D_002CC778); func_001746C0(self); s32 buf[4]; func_0027E420(self, 0xD, 0xB, 0xC, 0, buf); func_00292034((void*)buf[0], 0, 0x58); func_0027E260(self, D_003638); func_001748F8(self); }
void func_00194408(s32, s32, void* self) { func_001746C0(self); s32 buf[4]; func_0027E420(self, 0xD, 0xB, 0xC, 0, buf); func_00292034((void*)buf[0], 0, 0x58); func_0027E260(self, D_003AD0); func_0027E2A8(self); func_001748F8(self); }
void func_00194480(void* self, s32 a1, s32 a2) { func_001746C0(self); func_0027E290(self); func_0027E660(self, a1, a2, 0); func_0027E290(self); func_001748F8(self); }
void func_001960F8(void)
{
    func_00271B80(&D_0036E670);
    func_00196228(&D_0036DBE0, 0);
    func_00195A98(2, &D_0036E260, 1);
    func_00195A98(2, &D_0036E280, 0);
#ifndef SLY3_PAL
    func_00196050(0, 0);
#endif
    D_0036E690 = func_00271B20(0, 1);
    D_0036E694 = func_00271B20(0, 1);
    func_00293380(2, (void*)func_001953D0, 0);
    func_00293DF8(2);
    func_00293380(0, (void*)func_00195710, 0);
    func_00293DF8(0);
    *(volatile u32*)0x10003010 = 0;
    func_00183000();
}
void func_00196A10(void) { A96 a[2]; func_00174480(&a[0]); func_00174538(&a[0], 2, &a[1]); func_00174708(&a[0], *(s32*)D_0036DCAC, &D_0036DCB0); func_001748B8(&a[0]); func_00196890(&a[1]); }
void func_00196AA8(u8* self, s32 a1, s32 a2) { s32 v = a1; func_00292034(self, 0, 0x630); *(s32*)(self + 0x4) = v; *(s32*)(self + 0x0) = v; *(s32*)(self + 0x8) = a2; }
void func_00196AF8(u8* self) { func_00196AA8(self, *(s32*)self, *(s32*)(self + 8)); }
void func_00197298(u8* a, s32 v) { func_00197628(a, 0, v); }
void func_001972B8(u8* a, u8* b) { u8* p = func_00197628(a, 1, -1); *(Q*)(p+8) = *(Q*)b; }
void func_001972F8(u8* a, u8* b) { u8* p = func_00197628(a, 0x2, -0x1); *(Q*)(p+0x8) = *(Q*)b; }
void func_00197338(u8* a, u8* b, u8* c) { u8* p = func_00197628(a, 3, b); *(u8**)(p+8)=c; }
void func_00197368(s32 p0, s32 p1) { func_00197628(p0, 0x4, p1); }
void func_00197388(u8* a, u8* b, f32 x) { u8* p = func_00197628(a, 5, b); *(f32*)(p+8)=x; }
void func_00197488(s32 p0, s32 p1) { func_00197628(p0, 0x8, p1); }
void func_001974A8(s32 p0, s32 p1) { func_00197628(p0, 0x9, p1); }
void func_001974C8(s32 p0, s32 p1) { func_00197628(p0, 0xA, p1); }
void func_001974E8(s32 p0) { func_00197628(p0, 0xB, -0x1); }
void func_00197508(s32 p0) { func_00197628(p0, 0xC, -0x1); }
void func_00197528(u8* a, u8* b, u8* c, u8* d) { u8* p=func_00197628(a,0xD,b); u8* y=c; u8* x=d; *(u8**)(p+8)=y; *(u8**)(p+0xC)=x; }
void func_00197568(u8* a, u8* b, u8* c) { u8* p = func_00197628(a, 0xE, b); *(u8**)(p+8)=c; }
void func_00197598(u8* a, u8* b, u8* c) { u8* p = func_00197628(a, 0xF, b); *(u8**)(p+8)=c; }
void func_001975C8(s32 p0) { func_00197628(p0, 0x10, -0x1); }
void func_001975E8(s32 p0, s32 p1) { func_00197628(p0, 0x11, p1); }
void func_00197608(s32 p0, s32 p1) { func_00197628(p0, 0x12, p1); }
void func_001977F8(u8* s) { func_00238970(s); *(s32*)(s+0x54) = 0; *(s32*)(s+0x4C) = -1; *(s32*)(s+0x50) = -1; func_00252E40(*(void**)(s+0x10), 0x35); }

extern s32 D_0036E690;
extern s32 D_0036E69C;
extern void func_002936E0(s32);
void func_00195688(void)
{
    s32 value = D_0036E690;
    D_0036E69C = 1;
    func_002936E0(value);
}

struct __attribute__((aligned(16))) Quad_195168 {s32 x[4];}; extern Quad_195168 D_00317560; extern void func_0027E2E8(void*,void*);
void func_00195168(u8* p,void* arg,f32 v){*(Quad_195168*)(p+0x90)=D_00317560; *(f32*)(p+0x9C)=v; func_0027E2E8(arg,p+0x90);}

extern void* func_001961D0(void*, s32);
extern void func_00196298(void*, void*);
void func_00196228(void* self, s32 value)
{
    *(s32*)self = value;
    void* table = func_001961D0(self, value);
    func_00196298(self, table);
}

struct CallbackTable_197A10
{
    u8 pad[0x80];
    s16 offset;
    u8 pad2[2];
    void (*call)(u8*);
};
extern void func_00238AB8(char*);
void func_00197A10(u8* self, s32 value)
{
    s32* current = (s32*)(self + 0x38);
    if (value == *current)
        return;
    *current = value;
    if (value)
    {
        CallbackTable_197A10* table = *(CallbackTable_197A10**)(self + 0xC);
        table->call(self + table->offset);
    }
    else
        func_00238AB8((char*)self);
}

extern void func_002389A0();
extern s32 func_00197A60(u8*);
void func_001979B8(u8* self)
{
    func_002389A0();
    if (*(s32*)(self + 0x38))
    {
        do
        {
            if (func_00197A60(self))
                break;
            s32 current = *(s32*)(self + 0x38);
            func_00197A10(self, *(s32*)(current + 0x1C));
        } while (*(s32*)(self + 0x38));
    }
}

void func_001973B8(u8* self, s32 first, s32 second, s32 third,
                   s32 fourth, s32 flag)
{
    u8* record = (u8*)func_00197628((s32)self, 6, first);
    *(s32*)(record + 8) = second;
    *(s32*)(record + 0xC) = third;
    *(s32*)(record + 0x10) = fourth;
    *(s32*)(record + 0x14) = !flag;
}

extern s32 D_00475480;
extern s32 func_0017E1B8(s32*, s32, s32, s32);
extern s32 func_0013B500(void*, s32);
extern s32 func_001FBEC0(u8*);
s32 func_00197B98(u8* self, s32 key)
{
    s32 state = *(s32*)(self + 0x34);
    s32 mode = 5;
    if (state) mode = 4;
    s32 result = func_0017E1B8(&D_00475480, mode, key, state);
    if (result && func_0013B500((void*)result, 8))
        result = func_001FBEC0((u8*)result);
    return result;
}

// SPDX-License-Identifier: AGPL-3.0-or-later

extern char D_00345060[], D_00345070[], D_00345080[];
void* func_001961D0(void* unused, s32 value)
{
    switch (value)
    {
    case 0: return D_00345060;
    case 1: return D_00345080;
    case 2: return D_00345070;
    default: return D_00345060;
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
void func_00195278(s32 arg0, s32 arg1) {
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

void func_00196FC0(s32 arg0, s32 arg1) {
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

extern s32 D_0036DC90;
extern s32 D_0036DC98;
extern s32 D_0036DCA0[];
extern void func_00195688();
void func_001956B8()
{
    s32 count = D_0036DC90;
    D_0036DCA0[count] = D_0036DC98;
    D_0036DCA0[1 - count] = -1;
    D_0036DC90 = 1 - count;
    func_00195688();
}

s32 func_00196B18(s32);
struct Record_196B88 { s32 size; s32 rounded; Record_196B88* next; };
void func_00196B88(u8* self)
{
    if ((*(s32*)(self + 4) & 0x7F) != 0) {
        s32 index = *(s32*)(self + 0x2C);
        *(s32*)(self + 0x2C) = index + 1;
        Record_196B88* record = (Record_196B88*)(self + 0x30 + index * 0xC);
        record->size = *(s32*)(self + 4);
        s32 size = (*(s32*)(self + 4) + 0x7F) & ~0x7F;
        *(s32*)(self + 4) = size;
        record->rounded = size;
        s32 bucket = func_00196B18(size - record->size);
        Record_196B88** heads = (Record_196B88**)(self + 0xC);
        Record_196B88** head = heads + bucket;
        record->next = *head;
        *head = record;
    }
}

extern void func_0018C750(void*);
extern void func_0018CA08(char*, s32, s32, s32);
extern void func_0018CCC0(u8*, s64, s64);
extern void func_0018CF78(char*, s32);
extern void func_0018C810(u8*, s32);
void func_00195A98(s32 self, void* a, s32 b)
{
    u8 state[0x30];
    func_0018C750(state);
    func_00174538(state, self, a);
    func_0018CA08((char*)state, 0, 1, 14);
    func_0018CCC0(state, 0x4a, b);
    func_0018C810(state, 1);
}

extern void func_00196768(u8*, void*, float, float);
void func_00196818(s32 address, float first, float second)
{
    u8* self = (u8*)address;
    func_00196880(self, first, second);
    func_00196768(self, self + 0x58, first, second);
    func_00196768(self, self + 0x80, first, second);
}

extern void* func_00197628(s32, s32, s32);
void func_00197420(u8* self, s32 first, f32 value, s32 second, s32 third, s32 flag)
{
    u8* record = (u8*)func_00197628((s32)self, 7, first);
    *(s32*)(record + 0x18) = !flag;
    *(s32*)(record + 0xc) = second;
    *(s32*)(record + 0x14) = third;
    *(f32*)(record + 0x10) = value;
}

s32 func_00196B18(s32 value)
{
    if (value >= 9) {
        if (value >= 33)
            return value >= 65 ? 7 : 6;
        return value >= 17 ? 5 : 4;
    }
    if (value >= 3)
        return value >= 5 ? 3 : 2;
    if (!value)
        return -1;
    return value >= 2;
}

extern u8 D_0036E2A0[], D_0036E340[], D_0036E3D0[], D_0036E470[];
extern u8 D_0036E500[], D_0036E5A0[];
extern void func_00195C50(s32, void*, s32, void*, s32, void*, s32);
extern void func_00195B18();
void func_00196050(s32 a, void* b)
{
    func_00195C50(a, b, 0xA, D_0036E2A0, 9, D_0036E340, 0);
    func_00195C50(a, b, 0xA, D_0036E3D0, 9, D_0036E470, 0xFFFF00);
    func_00195C50(a, b, 0xA, D_0036E500, 9, D_0036E5A0, 0xFF);
    func_00195B18();
}

extern u64 D_0036DC10[];
extern s32 D_0036DC90;
extern u8 D_0036E630[], D_0036E650[];
extern void func_0018C750(void*);
extern void func_00174538(void*, s32, void*);
extern void func_0018CA08(char*, s32, s32, s32);
extern void func_0018CCC0(u8*, s64, s64);
extern void func_0018CF78(char*, s32);
extern void func_0018C798(char*);
void func_00195B18()
{
    u64 first = D_0036DC10[D_0036DC90];
    u64 second = D_0036DC10[1 - D_0036DC90];
    u8 state[0x30], other[0x30];
    func_0018C750(state);
    func_00174538(state, 2, D_0036E630);
    func_0018CA08((char*)state, 0, 1, 14);
    s64 base = 0xD500UL << 19;
    func_0018CCC0(state, 7, ((s64)(s32)(second & 0x1FF) << 5) | (((second >> 16) & 0x3F) << 14) | base);
    func_0018C798((char*)state);
    func_0018C750(other);
    func_00174538(other, 2, D_0036E650);
    func_0018CA08((char*)other, 0, 1, 14);
    func_0018CCC0(other, 7, ((s64)(s32)(first & 0x1FF) << 5) | (((first >> 16) & 0x3F) << 14) | base);
    func_0018C798((char*)other);
}

extern void func_0018CCC0(u8*, s64, s64);
extern void func_0018CF78(char*, s32);
void func_00196D28(s64 a, s64 b, s64 c, s32 d, s64 e, s32 f, u8* target)
{
    func_0018CA08((char*)target, 0, 1, 0xE);
    func_0018CCC0(target, 0x50, (a << 32) | (b << 48) | (c << 56));
    func_0018CCC0(target, 0x51, 0);
    func_0018CCC0(target, 0x52, (s64)d | (e << 32));
    func_0018CCC0(target, 0x53, 0);
    func_0018CF78((char*)target, f);
}

extern void func_00292034(void*, s32, s32);
s32 func_00196F28(s32* a, s32* b, s32* out)
{
    s32 x0 = a[0];
    s32 y0 = b[0];
    s32 z0 = y0 < x0 ? x0 : y0;
    out[0] = z0;
    s32 x1 = a[1];
    s32 y1 = b[1];
    s32 z1 = y1 >= x1 ? y1 : x1;
    out[1] = z1;
    s32 x2 = a[2];
    s32 y2 = b[2];
    s32 z2 = x2 < y2 ? x2 : y2;
    out[2] = z2;
    s32 x3 = a[3];
    s32 y3 = b[3];
    s32 z3 = x3 >= y3 ? y3 : x3;
    out[3] = z3;
    if (z0 >= z2 || z1 >= z3)
    {
        func_00292034(out, 0, 16);
        return 0;
    }
    return 1;
}
