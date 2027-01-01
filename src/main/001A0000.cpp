// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern u8 D_00479B50[];
void func_0011B028(void* a, void* b);
void func_001A05B0(s32, s32);
s32 func_0011AF60(s32 *, s32);
extern s32 D_00479B14;
s32 func_0015CE68(s32);
s32 func_0022DCC8();
extern s32 D_00479B20;
s32 func_001C81B8();
extern s32 D_00479B2C;
extern s32 D_00479B08;
extern s32 D_00479B38;
s32 func_0025D350(s32 *, s32, s32, s32, s32, s32, s32, s32);
extern s32 D_00475480;
s32 func_001858D0(s32 *, s32, s32, s32, s32, s32);
extern s32 D_0036C700;
s32 func_0013B500(s32, s32);
s32 func_001A20F8();
s32 func_001DF7E8(s32, s32);
extern s32 D_00479BA4;
void func_001A2B30(s32, s32);
void func_001A31B0(s32, s32);
extern s32 D_00479B44;
void func_001A35B0(s32, s32);
s32 func_001A3860(s32, s32);
s32 func_00238978();
f32 func_0022DFB0(void *);
f32 func_0022DFD8(void *);
s32 func_001FC968();
s32 func_001A2D80();
s32 func_001A3018();
s32 func_001854C8(s32 *, s32, s32);
s32 func_001A4800(void *, s32, s32);
s32 func_002541F8(s32, s32);
s32 func_00238980();
s32 func_00252FC0(s32, s32);
s32 func_0017E1B8(s32 *, s32, s32, void *);
s32 func_001A1E58();

struct Vobj_1A0F28 { u8 pad0[8]; s16 delta; u8 padA[2]; u8* (*fn)(u8*); };
extern s32 func_0028FD70(u8*);
extern void func_001C9118(void*, s32);
extern void func_001A0708(u8*);
extern s32 func_0022D708(u8*);
struct Data_A37 { s32 x0; u8 pad4[0x8 - 0x4]; s32 x8; };
struct Inner_A37 { u8 pad0[0x10A8]; s32 x10A8; };
struct Self_A37 { u8 pad0[0x10]; Inner_A37* x10; u8 pad14[0x34 - 0x14]; void* x34; };
struct S_001A2D30 { u8 pad[0x30]; void* ptr30; };
extern s32 func_00238AD8(s32 a0);
extern s32 func_00254F80(void* a0);
extern s32 func_00238AD8(s32 a0, s32 a1, s32 a2);
extern u8 D_0035B528[];
extern void func_001D2818(void* self);
extern void func_001A30A8(void*);
extern void func_00260E30(void*);
extern void func_0019FF00(void*,s32);
extern void func_00252E40(void*,s32);
extern void func_00238970(void*);
extern void func_0011AF60(void*,void*);
void func_001A13E0(u8* a);
void func_001A3508(u8* self);
void func_001A3A48(u8* s);
void func_001A0950(u8* a);
void func_001A2800(u8* self);
void func_001A1D70(u8* a);
void func_001A1020(u8* self);
void func_001A14D8(u8* self);
void func_001A3708(u8* s);
void func_001A0A50(u8* self);
void func_001A0F28(u8* a);
void func_001A24C0(u8* self);
s32 func_001A37B0(Self_A37* a0, s32 a1, Data_A37* a2);
void func_001A1EF8(u8* self);
void func_001A1828(u8* self);
void func_001A2D30(S_001A2D30* self, s32 arg);
void func_001A0130(u8* a);
void func_001A0548(char* self, u32 a, u32 b, u32 c, u32 d)
{
    u32 n = *(u32*)(self + 0x20C);
    if (n < 8) {
        *(u32*)(self + 0x20C) = n + 1;
        u32* slot = (u32*)(self + (n * 16U + 0x18C));
        slot[0] = a;
        slot[1] = b;
        slot[2] = c;
        slot[3] = d;
    }
}

void func_001A0580(void* self)
{
    *(int*)((char*)self + 0x20C) = 0;
}

void func_001A0588(void* self, s32 value)
{
    u32 i = *(u32*)((char*)self + 0x224);
    if (i < 4) {
        *(s32*)((char*)self + (i << 2) + 0x214) = value;
        *(u32*)((char*)self + 0x224) = i + 1;
    }
}

void func_001A06E8(void) {
    func_001A05B0(1, 0xFFFF);
}

s32 func_001A0730(void) {
    return 0;
}

void func_001A0738(void* self, s32 value, s32* out)
{
    *out = 0;
}

void func_001A0830(void) {

}

s32 func_001A0948(void) {
    return 0;
}

void func_001A0A28(s32 arg0) {
    func_0011AF60(&D_00479B14, arg0);
}

void func_001A0BA0(s32 arg0) {
    func_0022DCC8();
    func_0015CE68(arg0 + 0x1A8);
}

s32 func_001A0BD0(void *pgoal, f32 *pguard)
{
    if (*(s32 *)((char *)pgoal + 0xD4) != 0) {
        pguard[0] = func_0022DFB0(pgoal);
        pguard[1] = func_0022DFD8(pgoal);
        return 1;
    }
    return 0;
}

void func_001A0FF8(s32 arg0) {
    func_0011AF60(&D_00479B20, arg0);
}

void func_001A1160(s32 arg0) {
    func_001C81B8();
    func_0015CE68(arg0 + 0xF8);
}

void func_001A14B0(s32 arg0) {
    func_0011AF60(&D_00479B2C, arg0);
}

void func_001A1610(s32 arg0) {
    func_001C81B8();
    func_0015CE68(arg0 + 0xF8);
}

void func_001A17D8(s32 *arg0) {
    func_001FC968();
    *(s32 *)((char *)arg0 + 0x178) = 0;
}

void func_001A1800(s32 arg0) {
    func_0011AF60(&D_00479B08, arg0);
}

void func_001A1ED0(s32 arg0) {
    func_0011AF60(&D_00479B38, arg0);
}

void func_001A1FC0(s32 arg0) {
    func_001C81B8();
    func_0015CE68(arg0 + 0xF8);
}

void func_001A1FF0(char* self, char* other)
{
    *(s32*)(self + 0xF0) |= *(s32*)(other + 0x164);
}

void func_001A2080(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0025D350(&D_00475480, arg0 + 0x12C, 4, arg0 + 0x128, 1, arg1, arg2, arg3);
}

void func_001A20C0(s32 arg0, s32 arg1, s32 arg2) {
    func_001858D0(&D_0036C700, arg0 + 0x170, 4, arg0 + 0x16C, arg1, arg2);
}

s32 func_001A2198(void* a0, void* a1)
{
    s32 v = *(s32*)((char*)a0 + 0xF0);
    v &= *(s32*)((char*)a1 + 0x164);
    return v != 0;
}

void func_001A2228(char *self)
{
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v0;

    func_001A1E58();
    temp_v0 = func_0017E1B8(&D_00475480, 4, *(s32 *)(self + 0x194), self);
    *(s32 *)(self + 0x198) = temp_v0;
    temp_v0 = func_0017E1B8(&D_00475480, 4, *(s32 *)(self + 0x19C), self);
    *(s32 *)(self + 0x1A0) = temp_v0;
    temp_v0 = func_0017E1B8(&D_00475480, 4, *(s32 *)(self + 0x1A4), self);
    *(s32 *)(self + 0x1A8) = temp_v0;
}

void func_001A22A8(s32 arg0, s32 arg1) {
    func_001A20F8();
    if (func_0013B500(arg1, 0x35) != 0) {
        func_001DF7E8(arg1, arg0);
    }
}

void func_001A24E8(void* item)
{
    func_0011B028(D_00479B50, item);
}

void func_001A25B0(s32 arg0) {
    func_001C81B8();
    func_0015CE68(arg0 + 0x148);
}

void func_001A27D8(s32 arg0) {
    func_0011AF60(&D_00479BA4, arg0);
}

s32 func_001A29B0(void* p)
{
    return *(s32*)((char*)p + 0x178);
}

void func_001A2C68(void) {
    func_001A2B30(1, 0xFFFF);
}

void func_001A3058(char* self)
{
    if (*(s32*)(self + 0x3C) >= 0) {
        func_001A3018();
        return;
    }
    if (*(s32*)(self + 0x50) >= 0) {
        func_001A2D80();
        return;
    }
    *(s32*)(self + 0x10) = 0;
    *(s32*)(self + 0x14) = 0;
}

void func_001A32E8(void) {
    func_001A31B0(1, 0xFFFF);
}

void func_001A34D8(s32 arg0) {
    func_001C81B8();
    func_0015CE68(arg0 + 0xD0);
}

void func_001A3530(s32 arg0) {
    func_0011AF60(&D_00479B44, arg0);
}

void func_001A35A8(void* self, s32 value)
{
    *(s32*)((char*)self + 0x148) = value;
}

void func_001A36E8(void) {
    func_001A35B0(1, 0xFFFF);
}

void func_001A3740(s32 arg0) {
    func_00238978();
    func_001A3860(arg0, 0);
}

void func_001A3A80(char *self)
{
    func_00238978();
    func_001A4800(self, 3, 0);
    func_002541F8(*(s32 *)(self + 0x10), *(s32 *)(self + 0x30));
    func_001854C8(&D_0036C700, 0x1C, *(s32 *)(self + 0x10));
}

void func_001A3AD8(char *self)
{
    func_00238980();
    func_001A4800(self, -1, 0);
    func_00252FC0(*(s32 *)(self + 0x10), 0x31);
    func_002541F8(*(s32 *)(self + 0x10), 0);
}


void func_001A0130(u8* a) { func_0019FF00(a, 1); func_00260E30(a); }
extern s32 func_001A3150(void*, s32, s32);
extern s32 func_00296F38(s32, s32, s32);

extern s32 func_0013B500(u8*, s32);
s32 func_001A3B28(u8* context, u8* node)
{
    if (*(u64*)(node + 0x18) & 0x10000)
        return 0;
    u8* object = *(u8**)(node + 4);
    if (*(u64*)(*(u8**)(object + 0xDC) + 0x70) & 4)
        return 0;
    if (*(s32*)(context + 0x64)) {
        if (func_0013B500(*(u8**)(node + 4), 0x6F))
            return 0;
    }
    return !func_0013B500(*(u8**)(node + 4), 0x31);
}


s32 func_001A3018(void* self)
{
    s32 value = *(s32*)((u8*)self + 0x38);
    *(s32*)((u8*)self + 0x10) = value;
    s32 result = func_00296F38(*(s32*)((u8*)self + 0x3C), value,
                               *(s32*)((u8*)self + 0x34));
    *(s32*)((u8*)self + 0x14) = result;
    return result;
}
s32 func_001A3118(void* unused, void* data)
{
    s32 result = 0;
    if (*(s32*)((u8*)data + 0x8) == 2)
        result = func_001A3150(unused, *(s32*)data, *(s32*)((u8*)data + 0x4));
    return result;
}
extern void func_00260FE8(void*);
void func_001A0160(void* self)
{
    if (*(void**)((u8*)self + 0x120) != 0)
        func_0019FF00(self, 9);
    func_00260FE8(self);
}

extern s32 D_003751D0;
extern s32 D_0046FBE0;
extern s32 func_0021DD30(s32);
extern s32 func_001A7980(s32);
s32 func_001A01A0()
{
    if (!func_0021DD30((s32)&D_003751D0)) {
        if (!func_0021DD30((s32)&D_0046FBE0)) {
            if (func_001A7980(0xF0))
                return 1;
        }
    }
    return 0;
}

void func_001A0950(u8* a) { (void)func_0022D708(a); u8* s1 = a; u8* s0 = s1+0x1A8; func_001A0708(s1+0x180); Vobj_1A0F28* v = *(Vobj_1A0F28**)(s0+0x14); u8* r = v->fn(s0 + v->delta); *(u64*)(r+0x28) |= 0x8000ULL << 45; *(f32*)(s0) = 1250.0f; *(s32*)(s0+0x18) = -1; v = *(Vobj_1A0F28**)(s0+0x14); u8* r2 = v->fn(s0 + v->delta); s32 p = *(s32*)(r2+0x3C); if (!(p & 1)) *(s32*)p &= -0x41; else *(s32*)(r2+0x3C) = p & -0x41; func_001C9118(s1, 2); *(s32*)(s1+0x1CC) = 3; }
void func_001A0A50(u8* self) { func_0011B028(&D_00479B14, self); }
void func_001A0F28(u8* a) { (void)func_0028FD70(a); u8* s = a; u8* s1 = s+0xF8; func_001A0708(s+0xD0); func_001C9118(s, 2); Vobj_1A0F28* v = *(Vobj_1A0F28**)(s1+0x14); u8* r = v->fn(s1 + v->delta); *(u64*)(r+0x28) |= 0x8000ULL << 45; *(f32*)(s+0xF8) = 1250.0f; *(s32*)(s1+0x18) = -1; v = *(Vobj_1A0F28**)(s1+0x14); u8* r2 = v->fn(s1 + v->delta); s32 p = *(s32*)(r2+0x3C); if (!(p & 1)) *(s32*)p &= -0x41; else *(s32*)(r2+0x3C) = p & -0x41; }
void func_001A1020(u8* self) { func_0011B028(&D_00479B20, self); }
void func_001A13E0(u8* a) { (void)func_0028FD70(a); u8* s = a; u8* s1 = s+0xF8; func_001A0708(s+0xD0); func_001C9118(s, 2); Vobj_1A0F28* v = *(Vobj_1A0F28**)(s1+0x14); u8* r = v->fn(s1 + v->delta); *(u64*)(r+0x28) |= 0x8000ULL << 45; *(f32*)(s+0xF8) = 1250.0f; *(s32*)(s1+0x18) = -1; v = *(Vobj_1A0F28**)(s1+0x14); u8* r2 = v->fn(s1 + v->delta); s32 p = *(s32*)(r2+0x3C); if (!(p & 1)) *(s32*)p &= -0x41; else *(s32*)(r2+0x3C) = p & -0x41; }
void func_001A14D8(u8* self) { func_0011B028(&D_00479B2C, self); }
void func_001A1828(u8* self) { func_0011B028(&D_00479B08, self); }
void func_001A1D70(u8* a) { (void)func_0028FD70(a); u8* s = a; u8* s1 = s+0xF8; func_001A0708(s+0xD0); func_001C9118(s, 2); *(s32*)(s+0xE0) = 1; *(f32*)(s+0x120) = 200.0f; *(s32*)(s+0xF0) = 0; Vobj_1A0F28* v = *(Vobj_1A0F28**)(s1+0x14); u8* r = v->fn(s1 + v->delta); *(u64*)(r+0x28) |= 0x8000ULL << 45; *(f32*)(s+0xF8) = 1250.0f; *(s32*)(s1+0x18) = -1; v = *(Vobj_1A0F28**)(s1+0x14); u8* r2 = v->fn(s1 + v->delta); s32 p = *(s32*)(r2+0x3C); if (!(p & 1)) *(s32*)p &= -0x41; else *(s32*)(r2+0x3C) = p & -0x41; }
void func_001A1EF8(u8* self) { func_0011B028(&D_00479B38, self); }
void func_001A24C0(u8* self) { func_0011AF60(D_00479B50, self); }
void func_001A2800(u8* self) { func_0011B028(&D_00479BA4, self); }
void func_001A2D30(S_001A2D30* self, s32 arg) { self->ptr30 = D_0035B528; func_001A30A8(self); if (arg & 1) func_001D2818(self); }
void func_001A3508(u8* self) { func_0011B028(&D_00479B44, self); }
void func_001A3708(u8* s) { func_00238970(s); func_00252E40(*(void**)(s+0x10), 0x3); *(s32*)(s+0x38) = -1; }
s32 func_001A37B0(Self_A37* a0, s32 a1, Data_A37* a2) { if (a1 == 0xA) { void* p = a0->x34; if (p == 0) goto fail; s32 r = func_00254F80(p); if (r != a2->x0) goto fail; switch (a2->x8) { case 0x4A: a0->x10->x10A8 = 1; return 1; case 0x4B: a0->x10->x10A8 = 0; return 1; } } fail: a0 = (Self_A37*)a0; call: return func_00238AD8((s32)a0, a1, (s32)a2); }
void func_001A3A48(u8* s) { func_00238970(s); func_00252E40(*(void**)(s+0x10), 0x31); *(s32*)(s+0x34) = -1; }

extern void func_00238980(void*);
extern void func_001A3860(void*,s32);
extern void func_00252FC0(void*,s32);
void func_001A3770(u8* p) { func_00238980(p); func_001A3860(p,-1); func_00252FC0(*(void**)(p+0x10),3); }

extern s32 func_001C8F20(void*, s32);
s32 func_001A22F8(u8* self, u8* other)
{
    if (*(s32*)(other + 0xE4) != *(s32*)(self + 0x1AC))
        return 1;
    return func_001C8F20(other, *(s32*)(self + 0x190));
}


extern f32 D_00345700;

struct State_001A21B0
{
    u8 pad0[0x120];
    f32 value;
};

void func_001A21B0(State_001A21B0* self, f32* value)
{
    *value = *value - (self->value - (D_00345700 - 150.0f));
}

s32 func_001A1190(void* p,f32* out) { f32* v=(f32*)((u8*)p+0x11C); f32 x=*v * -3.1415927f; out[0]=x; x=*v * 3.1415927f; out[1]=x; return 1; }

extern f32 D_00322190;
void func_001A0708(u8* p) { *(f32*)(p+8)=D_00322190; *(s32*)(p+0x14)=-1; *(s32*)(p+0x20)=255; *(s32*)(p+0x1C)=1; }

extern void func_001A1D70(void*);
void func_001A21E0(u8* self)
{
    func_001A1D70(self);
    *(s32*)(self + 0x194) = -1;
    *(s32*)(self + 0x19C) = -1;
    *(s32*)(self + 0x1A4) = -1;
    *(s32*)(self + 0x1AC) = -1;
    *(s32*)(self + 0xE0) = -1;
    *(s32*)(self + 0xF0) = 4;
}

struct State_1A0480
{
    u8 pad[0x13C];
    s32 first[2][5], second[2][5];
};

void func_001A0480(State_1A0480* self, s32 type, s32 index, s32 amount)
{
    if (index != -1 && index < 5 && (u32)type < 2)
    {
        self->first[type][index] += amount;
        self->second[type][index] += amount;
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
void func_001A05B0(s32 arg0, s32 arg1) {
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

void func_001A2B30(s32 arg0, s32 arg1) {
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

struct State_001A3150
{
    u8 pad[0x10];
    s32 previous;
    u8 pad14[0x20];
    s32 size;
    s32 saved;
    s32 pad3C;
    s32 active, cursor, buffer, pending, limit, slots, read, write, last;
};
s32 func_001A3150(void* ptr, s32 a, s32 b)
{
    State_001A3150* self = (State_001A3150*)ptr;
    self->limit = a;
    self->buffer = b;
    self->previous = self->saved;
    self->active = 0;
    self->pending = 0;
    self->cursor = 0;
    s32 size = self->size / 0x100000;
    s32 n = 2;
    if (n < size) n = size;
    self->read = 0;
    self->write = 0;
    self->slots = n;
    self->last = n - 1;
    return 1;
}

void func_001A31B0(s32 arg0, s32 arg1) {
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

void func_001A35B0(s32 arg0, s32 arg1) {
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

void func_001A3558(void* self, u32 unused, f32* output)
{
    u8* p = (u8*)self;
    u8* table = *(u8**)(p + 0xc);
    typedef u8* (*Getter)(void*);
    u8* value = (*(Getter*)(table + 0x124))(p + *(s16*)(table + 0x120));
    typedef long long Quad __attribute__((vector_size(16)));
    *(Quad*)output = *(Quad*)(value + 0x30);
    output[2] += -150.0f;
}

void func_001A0740(void* self, unsigned int unused, void* output)
{
    if (!output) return;
    char* p = (char*)self;
    typedef char* (*Getter)(void*);
    char* value = (*(Getter*)(*(char**)(p + 0x24) + 0x34))(p + *(short*)(*(char**)(p + 0x24) + 0x30));
    char* table = *(char**)(value + 0xc);
    value = (*(Getter*)(table + 0x124))(value + *(short*)(table + 0x120));
    typedef long long Quad __attribute__((vector_size(16)));
    *(Quad*)output = *(Quad*)(value + 0x30);
}

void func_001A2338(u8* self)
{
    func_0028FD70(self);
    u8* part=self+0x148;
    func_001A0708(self+0x120);
    u8* t=*(u8**)(part+0x14);
    typedef u8* (*Fn)(u8*);
    u8* r=(*(Fn*)(t+0xc))(part+*(s16*)(t+8));
    *(u64*)(r+0x28) |= 0x8000UL<<45;
    *(f32*)(self+0x148)=1250.0f;
    *(s32*)(part+0x18)=-1;
    t=*(u8**)(part+0x14);
    u8* r2=(*(Fn*)(t+0xc))(part+*(s16*)(t+8));
    s32 f=*(s32*)(r2+0x3c);
    if (!(f&1)) *(s32*)f &= -0x41;
    else *(s32*)(r2+0x3c)=f & -0x41;
}

void func_0023AE08(void*);
void func_001A0708(void*);
void func_00240E58(void*,s32,s32);
typedef u8* (*Callback_1A)(void*);
void func_001A1730(u8* self)
{
    func_0023AE08(self);
    func_001A0708(self+0x130);
    u8* part = self+0x158;
    u8* table = *(u8**)(part+0x14);
    u8* result = ((Callback_1A)*(u32*)(table+0xC))(part+*(s16*)(table+8));
    *(u64*)(result+0x28) |= 0x1000000000000000ULL;
    *(s32*)(self+0x178) = 0;
    *(f32*)(self+0x158) = 1250.0f;
    *(f32*)(self+0x138) = 300.0f;
    *(s32*)(self+0x188) = 1;
    func_00240E58(self,0x03FFFFFF,2);
    func_00240E58(self,0x00D88001,0);
}

void func_0023AE08(void*);
void func_001A0708(void*);
typedef u8* (*Callback_1A27)(void*);
void func_001A2768(u8* self)
{
    func_0023AE08(self);
    func_001A0708(self+0x130);
    u8* part = self+0x158;
    u8* table = *(u8**)(part+0x14);
    u8* result = ((Callback_1A27)*(u32*)(table+0xC))(part+*(s16*)(table+8));
    *(u64*)(result+0x28) |= 0x1000000000000000ULL;
    *(f32*)(self+0x158) = 1250.0f;
    *(s32*)(self+0x14C) = 0;
}

typedef long long Quad_001A29B8 __attribute__((vector_size(16)));
f32 func_002A3EE8(f32,f32);
struct Table_001A29B8 { u8 pad[0x120]; s16 offset; u8 pad2[2]; void* (*call)(void*); };
void func_001A29B8(u8* self,s32 unused,Quad_001A29B8* quad,f32* value)
{
    if (quad) {
        Table_001A29B8* table = *(Table_001A29B8**)(self+0xC);
        u8* result = (u8*)table->call(self+table->offset);
        *quad = *(Quad_001A29B8*)(result+0x30);
    }
    if (value) {
        Table_001A29B8* table = *(Table_001A29B8**)(self+0xC);
        f32* result = (f32*)table->call(self+table->offset);
        *value = func_002A3EE8(result[1],result[0]);
    }
}

void func_00296DB8(s32);
void func_002A1170();
void func_00118C30(void*);
void func_001A30A8(u8* self)
{
    s32 first = *(s32*)(self + 0x3C);
    if (first >= 0) {
        func_00296DB8(first);
        *(s32*)(self + 0x3C) = -1;
    }
    if (*(s32*)(self + 0x50) >= 0) {
        if (*(s32*)(self + 0x44)) func_002A1170();
        *(s32*)(self + 0x50) = -1;
    }
    func_00118C30(self);
}

void func_001A2008(u8* self, s32 mode)
{
    switch (mode) {
    case 0x33:
        *(s32*)(self + 0xF0) = 0xFF;
        break;
    case 0x34:
        *(s32*)(self + 0xF0) |= 1;
        break;
    case 0x36:
        *(s32*)(self + 0xF0) |= 2;
        break;
    case 0x35:
        *(s32*)(self + 0xF0) |= 4;
        break;
    }
}

extern void func_00292034(void*, s32, s32);

void func_001A03F8(u8* self, s32 clearExtra)
{
    for (u32 i = 0; i < 2; ++i) {
        func_00292034(self + 0x13C + i * 0x14, 0, 0x14);
        if (clearExtra)
            func_00292034(self + 0x164 + i * 0x14, 0, 0x14);
    }
}

void func_001A0798(u8* self, int a, float* out, int b, int c)
{
    float value;
    u8* table = *(u8**)(self + 0x24);
    typedef void (*First)(void*, int, float*);
    (*(First*)(table + 0x14))(self + *(short*)(table + 0x10), a, &value);
    table = *(u8**)(self + 0x24);
    typedef void (*Second)(void*, float, int, int, int);
    (*(Second*)(table + 0x1c))(self + *(short*)(table + 0x18), value, a, b, c);
    if (out) *out = value;
}

void func_0025D3F8(void *, s32, void *, void *, s32);
void func_00185908(void *, s32, void *, void *);
void func_00225EE8(void *, s32);
void func_001A20F8(u8 *self, s32 value)
{
    *(s32 *)(self + 0x11C) = value;
    func_0025D3F8(&D_00475480, *(s32 *)(self + 0x128), self + 0x12C, self, 1);
    func_00185908(&D_0036C700, *(s32 *)(self + 0x16C), self + 0x170, self);
    u8 *table = *(u8 **)(self + 0xC);
    typedef void (*Call)(void *, s32, s32, s32, s32, s32);
    (*(Call *)(table + 0x1C))(self + *(s16 *)(table + 0x18), 5, 0, 0, 0, 0);
    if (*(void **)(self + 0x124))
        func_00225EE8(*(void **)(self + 0x124), value);
}

extern void func_002389A0(void*);
extern s32 func_00238AD0(void*);
extern void func_001A59C8(void*, s32);
void func_001A5960(u8* self)
{
    func_002389A0(self);
    do {
        s32 state = *(s32*)(self + 0x34);
        if (!state && func_00238AD0(self)) func_001A59C8(self, -1);
        if (state == *(s32*)(self + 0x34)) return;
    } while (1);
}

void func_001A39E0(u8* self)
{
    func_002389A0(self);
    do {
        s32 state = *(s32*)(self + 0x38);
        if (!state && func_00238AD0(self)) func_001A3860(self, -1);
        if (state == *(s32*)(self + 0x38)) return;
    } while (1);
}

struct __attribute__((packed)) Pair_1A10C0 { u64 value; };
struct __attribute__((packed)) Frame_1A10C0 {
    u8* dest;
    Pair_1A10C0 first;
    Pair_1A10C0 second;
    u8 pad[12];
    Pair_1A10C0 third;
};
extern void func_0028FE20(u8*, s32);
extern void func_0023F400(u8*, s32);

void func_001A10C0(u8* self, s32 value)
{
    Frame_1A10C0 frame;
    frame.dest = self + 0xf8;
    frame.first = *(Pair_1A10C0*)(self + 0xfc);
    frame.second = *(Pair_1A10C0*)(frame.dest + 0xC);
    frame.third = *(Pair_1A10C0*)(self + 0x114);
    func_0028FE20(self, value);
    *(Pair_1A10C0*)(self + 0x114) = frame.third;
    *(Pair_1A10C0*)(frame.dest + 4) = frame.first;
    *(Pair_1A10C0*)(frame.dest + 0xC) = frame.second;
}

void func_001A1570(u8* self, s32 value)
{
    Frame_1A10C0 frame;
    frame.dest = self + 0xf8;
    frame.first = *(Pair_1A10C0*)(self + 0xfc);
    frame.second = *(Pair_1A10C0*)(frame.dest + 0xC);
    frame.third = *(Pair_1A10C0*)(self + 0x114);
    func_0028FE20(self, value);
    *(Pair_1A10C0*)(self + 0x114) = frame.third;
    *(Pair_1A10C0*)(frame.dest + 4) = frame.first;
    *(Pair_1A10C0*)(frame.dest + 0xC) = frame.second;
}

void func_001A1850(u8* self, s32 value)
{
    Frame_1A10C0 frame;
    frame.dest = self + 0x158;
    frame.first = *(Pair_1A10C0*)(self + 0x15c);
    frame.second = *(Pair_1A10C0*)(frame.dest + 0xC);
    frame.third = *(Pair_1A10C0*)(self + 0x170);
    func_0023F400(self, value);
    *(Pair_1A10C0*)(self + 0x170) = frame.third;
    *(Pair_1A10C0*)(frame.dest + 4) = frame.first;
    *(Pair_1A10C0*)(frame.dest + 0xC) = frame.second;
}

void func_001A1F20(u8* self, s32 value)
{
    Frame_1A10C0 frame;
    frame.dest = self + 0xf8;
    frame.first = *(Pair_1A10C0*)(self + 0xfc);
    frame.second = *(Pair_1A10C0*)(frame.dest + 0xC);
    frame.third = *(Pair_1A10C0*)(self + 0x114);
    func_0028FE20(self, value);
    *(Pair_1A10C0*)(self + 0x114) = frame.third;
    *(Pair_1A10C0*)(frame.dest + 4) = frame.first;
    *(Pair_1A10C0*)(frame.dest + 0xC) = frame.second;
}

void func_001A2510(u8* self, s32 value)
{
    Frame_1A10C0 frame;
    frame.dest = self + 0x148;
    frame.first = *(Pair_1A10C0*)(self + 0x14c);
    frame.second = *(Pair_1A10C0*)(frame.dest + 0xC);
    frame.third = *(Pair_1A10C0*)(self + 0x164);
    func_0028FE20(self, value);
    *(Pair_1A10C0*)(self + 0x164) = frame.third;
    *(Pair_1A10C0*)(frame.dest + 4) = frame.first;
    *(Pair_1A10C0*)(frame.dest + 0xC) = frame.second;
}

void func_001A2828(u8* self, s32 value)
{
    Frame_1A10C0 frame;
    frame.dest = self + 0x158;
    frame.first = *(Pair_1A10C0*)(self + 0x15c);
    frame.second = *(Pair_1A10C0*)(frame.dest + 0xC);
    frame.third = *(Pair_1A10C0*)(self + 0x170);
    func_0023F400(self, value);
    *(Pair_1A10C0*)(self + 0x170) = frame.third;
    *(Pair_1A10C0*)(frame.dest + 4) = frame.first;
    *(Pair_1A10C0*)(frame.dest + 0xC) = frame.second;
}

void func_001A3438(u8* self, s32 value)
{
    Frame_1A10C0 frame;
    frame.dest = self + 0xd0;
    frame.first = *(Pair_1A10C0*)(self + 0xd4);
    frame.second = *(Pair_1A10C0*)(frame.dest + 0xC);
    frame.third = *(Pair_1A10C0*)(self + 0x140);
    func_0028FE20(self, value);
    *(Pair_1A10C0*)(self + 0x140) = frame.third;
    *(Pair_1A10C0*)(frame.dest + 4) = frame.first;
    *(Pair_1A10C0*)(frame.dest + 0xC) = frame.second;
}

extern void func_0022D740(u8*, s32);
void func_001A0B00(u8* self, s32 value)
{
    Frame_1A10C0 frame;
    frame.dest = self + 0x1a8;
    frame.first = *(Pair_1A10C0*)(self + 0x1ac);
    frame.second = *(Pair_1A10C0*)(frame.dest + 0xC);
    frame.third = *(Pair_1A10C0*)(self + 0x1c4);
    func_0022D740(self, value);
    *(Pair_1A10C0*)(self + 0x1c4) = frame.third;
    *(Pair_1A10C0*)(frame.dest + 4) = frame.first;
    *(Pair_1A10C0*)(frame.dest + 0xC) = frame.second;
}

extern s32 func_0023E178(s32, s32);
extern s32 func_0013B500(s32, s32);
extern s32 func_0013CD00(s32, s32);
s32 func_001A18F0(s32 context, s32 item)
{
    s32 value = func_0023E178(context, item);
    if (func_0013B500(item, 0x33)) {
        if (*(s32*)(item + 0x508) == 1 && context == *(s32*)(item + 0x514))
            value = func_0013CD00(value, 1);
        u32 mode = *(u32*)(item + 0x33C);
        if (mode - 8 < 2 && context == *(s32*)(item + 0x32C))
            value = func_0013CD00(value, 1);
    }
    return value;
}

void func_001C7DC8(u8*);
void func_00273E48(u8*, s32, s32, s32);
f32 func_0022F998(u8*);

void func_001A1048(u8* self)
{
    func_001C7DC8(self);
    u8* p = *(u8**)(self + 0xD0);
    if (p != 0)
        func_00273E48(p, 0, 0, 0);
    s32 same = *(f32*)(self + 0xF8) == 1250.0f;
    if (same)
        *(f32*)(self + 0xF8) = *(f32*)(self + 0x11C) + 1250.0f;
}

void func_001C7DC8(u8*);
void func_00273E48(u8*, s32, s32, s32);
f32 func_0022F998(u8*);

void func_001A1E58(u8* self)
{
    func_001C7DC8(self);
    if (*(s32*)(self + 0xF0) == 0)
        *(s32*)(self + 0xF0) = 0xFF;
    s32 same = *(f32*)(self + 0xF8) == 1250.0f;
    if (same)
        *(f32*)(self + 0xF8) = 1000.0f;
}

void func_001C7DC8(u8*);
void func_00273E48(u8*, s32, s32, s32);
f32 func_0022F998(u8*);

void func_001A0A78(u8* self)
{
    func_001C7DC8(self);
    u8* p = *(u8**)(self + 0x180);
    if (p != 0)
        func_00273E48(p, 0, 0, 0);
    s32 same = *(f32*)(self + 0x1A8) == 1250.0f;
    if (same)
        *(f32*)(self + 0x1A8) = func_0022F998(self) + 1250.0f;
}

s32 func_001A1500(u8* self)
{
    func_001C7DC8(self);
    u8* object = *(u8**)(self + 0xD0);
    if (object) func_00273E48(object, 0, 0, 0);
    s32 result = *(f32*)(self + 0xF8) == 1250.0f;
    if (result) *(f32*)(self + 0xF8) = 1250.0f;
    return result;
}

extern void* func_00118BE8(void*);
void* func_001A2C88(u8* self, s32 start, s32 size, s32 value)
{
    func_00118BE8(self);
    s32 aligned = (size + 0x3F) & ~0x3F;
    *(u8**)(self + 0x30) = D_0035B528;
    *(s32*)self = value;
    *(s32*)(self + 0x34) = (size + start - aligned) & ~0x3F;
    *(s32*)(self + 0x50) = -1;
    *(s32*)(self + 0x3C) = -1;
    *(s32*)(self + 0x38) = aligned;
    *(s32*)(self + 0x60) = 0;
    *(s32*)(self + 0x5C) = 0;
    *(s32*)(self + 0x58) = 0;
    *(s32*)(self + 0x54) = 0;
    *(s32*)(self + 0x4C) = 0;
    *(s32*)(self + 0x48) = 0;
    *(s32*)(self + 0x44) = 0;
    *(s32*)(self + 0x40) = 0;
    return self;
}

void* func_001A2A40(u8* self)
{
    if (!self) return 0;
    if (func_0013B500(self, 0x64)) return self + 0x130;
    if (func_0013B500(self, 0x19)) return self + 0x120;
    if (func_0013B500(self, 0x20)) return self + 0xD0;
    if (func_0013B500(self, 0xB)) return self + 0x180;
    if (func_0013B500(self, 0x21)) return self + 0xD0;
    if (func_0013B500(self, 0x26)) return self + 0xEC;
    if (func_0013B500(self, 0xA)) return self + 0x180;
    if (func_0013B500(self, 0xC)) return self + 0x180;
    if (func_0013B500(self, 0x25)) return self + 0xD0;
    if (func_0013B500(self, 0x7A)) return self + 0x130;
    return 0;
}

extern void func_0013BD88(void*, s32);
extern void func_0013BD00(void*, s32);
void func_001A28C8(u8* self, s32 state)
{
    s32 old = *(s32*)(self + 0x178);
    if (state != old && !*(s32*)(self + 0x17C)) {
        *(s32*)(self + 0x17C) = 1;
        typedef void (*Notify)(u8*, s32, u8*);
        typedef void (*Event)(u8*, s32, s32, s32, s32, s32);
        if (old) {
            if (state) {
                u8* table = *(u8**)(self + 0xC);
                ((Notify)*(u32*)(table + 0x24))(self + *(s16*)(table + 0x20), 1, self);
            }
            u8* table = *(u8**)(self + 0xC);
            ((Event)*(u32*)(table + 0x1C))(self + *(s16*)(table + 0x18), 6, 0, 0, 0, 0);
            func_0013BD88(self, *(s32*)(self + 0x178));
        }
        *(s32*)(self + 0x178) = state;
        if (state) {
            u8* table = *(u8**)(self + 0xC);
            ((Event)*(u32*)(table + 0x1C))(self + *(s16*)(table + 0x18), 5, 0, 0, 0, 0);
            func_0013BD00(self, *(s32*)(self + 0x178));
        }
        *(s32*)(self + 0x17C) = 0;
    }
}

typedef unsigned int Quad_1A19A0 __attribute__((mode(TI)));
extern void func_00243738();
extern void func_0011CCF8(void*, s32, void*);
extern void func_0023EFA0(void*, void*, void*, Quad_1A19A0, void*);
extern u8 D_003221A0, D_003221B0;
extern Quad_1A19A0 D_00317560;

void func_001A19A0(u8* self)
{
    func_00243738();
    if (*(s32*)(self + 0x188) && !*(s32*)(self + 0x178)) {
        u32 work[12];
        u8* table = *(u8**)(self + 0xC);
        typedef void* (*GetValue)(void*);
        void* value = ((GetValue)*(void**)(table + 0x124))(self + *(s16*)(table + 0x120));
        func_0011CCF8(value, 0, work);
        func_0023EFA0(self, work, &D_003221A0, D_00317560, &D_003221B0);
    }
}
