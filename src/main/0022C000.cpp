// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

void func_0022D5B0(s32,s32);
f32 func_0022DE50();
s32 func_0022E148(s32, s32, s32, f32);
s32 func_0022E380(s32, s32, s32, f32);
u8* func_0022F380(u8*, f32);
s32 func_00152488();
s32 func_00155190(void *, s32);
s32 func_0023DDA0(void *, s32, s32);
s32 func_00258958(s32);
s32 func_001C3D18(void *, s32, s32);
s32 func_0024E400();
s32 func_0028FD70();
s32 func_0022E5B0();
s32 func_0022E938();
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

void func_0022C030(s32 arg0, s32 arg1) {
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

void func_0022C168(void) {
    func_0022C030(1, 0xFFFF);
}

void func_0022C2B0(void *self)
{
    func_00152488();
    func_00258958((s32)self + 0x1480);
    func_00258958((s32)self + 0x1530);
    func_00155190(self, 0x2E);
    *(s32 *)((char *)self + 0x1190) = func_0023DDA0(self, 0x22, 1);
}

s32 func_0022D018(void* p)
{
    s32 v = *(s32*)((char*)p + 0x1470);
    return (v == 1);
}

s32 func_0022D1D0(char* self)
{
	s32 v = *(s32*)(self + 0x1470);
	if (v < 3) {
		if (v >= 0) {
			return 1;
		}
	}
	return 0;
}

void func_0022D488(char *arg0, s32 arg1, s32 arg2) {
    s32 temp_v1;

    func_0024E400();
    temp_v1 = *(s32 *)(arg0 + 0x1470);
    if (temp_v1 == 5) {
        func_001C3D18(arg0 + 0xE40, arg1, arg2);
    }
}

void func_0022D5B0(s32 arg0, s32 arg1) {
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

void func_0022D6E8(void) {
    func_0022D5B0(1, 0xFFFF);
}

void func_0022D708(char* self)
{
    func_0028FD70();
    *(s32*)(self+0x138)=-1;
    *(s32*)(self+0x168)=1;
}

void func_0022DCB8(void* self)
{
    *(int*)((char*)self + 0x138) = -1;
    *(int*)((char*)self + 0x168) = 0;
}

f32 func_0022DFA0(void* p)
{
    f32* s = *(f32**)((char*)p + 0xDC);
    return *s;
}

f32 func_0022DFB0(void* p)
{
    f32* q = *(f32**)((char*)p + 0xE0);
    return *q;
}

f32 func_0022DFC0(void* self)
{
    u8* bytes = (u8*)self;
    s32 index = *(s32*)(bytes + 0xD8);
    f32* values = (f32*)*(u8**)(bytes + 0xDC);
    return values[index - 1];
}

f32 func_0022DFD8(void* self)
{
    u8* bytes = (u8*)self;
    s32 index = *(s32*)(bytes + 0xD8);
    f32* values = (f32*)*(u8**)(bytes + 0xE0);
    return values[index - 1];
}

void func_0022E330(s32 arg0, s32 arg1, s32 arg2) {
    func_0022E148(arg0, arg1, arg2, func_0022DE50());
}

void func_0022E4D0(s32 arg0, s32 arg1, s32 arg2) {
    func_0022E380(arg0, arg1, arg2, func_0022DE50());
}

s32 func_0022EA50(void* pgoal)
{
    if (*(s32*)((char*)pgoal + 0xd0) != 0) {
        return func_0022E938();
    }
    return func_0022E5B0();
}

void func_0022F350(s32 arg0) {
    func_0022F380((u8*)arg0, func_0022DE50());
}

s32 func_0022FC08(char* self) { s32 value = -1; char* p = *(char**)(self + 0x16C); if (p != 0) { value = *(s32*)(p + 0x4C); } return value; }

struct Quad_22F638 { s32 a, b, c, d; } __attribute__((aligned(16)));

extern f32 func_00231240(s32, f32);

extern s32 func_0022F450(s32, s32);

extern void func_00231078(s32, s32, s32);

extern void func_0028FE20();

struct Self_22D740 { u8 pad0[0x16C]; s32 x16C; };

extern void func_0022C030(s32, s32);

extern f32 D_003212DC;


extern u8 D_00326DA8[];

void* func_0022D070() { return &D_00326DA8; }

void func_0022D740(Self_22D740* self) { func_0028FE20(); if (self->x16C) { self->x16C = 0; func_0022F450((s32)self, 0); } }

void func_0022F540(s32 a0, s32 a1) { func_00231078(func_0022F450(a0, 1), 0, a1); }

void func_0022F578(s32 a0, s32 a1) { func_00231078(func_0022F450(a0, 1), 1, a1); }

f32 func_0022F600(s32 a0, f32 f) { return func_00231240(func_0022F450(a0, 1), f); }

void func_0022F638(s32 a0, Quad_22F638* src) { Quad_22F638 tmp = *src; *(Quad_22F638*)func_0022F450(a0, 1) = tmp; }


extern s32 func_001530F8(void*);
s32 func_0022D028(u8* self)
{
    s32 result = func_001530F8(self);
    if (result != -1) return result;
    if (*(s32*)(self + 0x1470) != 1) return -1;
    return 1;
}

extern void func_00152448(s32);
extern s32 func_001C8970(void*, s32, s32*, s32);
extern s32 D_00349460[];

s32 func_0022C260(u8* self)
{
    func_00152448((s32)self);
    func_001C8970(self, 0x2B, D_00349460, 0);
    s32* current = (s32*)(self + 0x15EC);
    s32 value = *current;
    if (!value)
    {
        value = *(s32*)(self + 0x1134);
        *current = value;
    }
    return value;
}

extern s32 func_0022F450(s32, s32);

f32 func_0022F5B0(u8* p)
{
    if (*(s32*)(p+0xd8)<=0) return 0.0f;
    u8* q=(u8*)func_0022F450((s32)p,0);
    f32* values=*(f32**)(q+0x5c);
    return values[*(s32*)(p+0xd8)-1];
}

typedef unsigned int Quad_00250600 __attribute__((mode(TI)));
extern Quad_00250600 func_00250600(u8*);
extern void func_001B7268(u8*,s32,s32,s32,f32);

extern s32 func_0013B500(u8*, s32);
extern void* func_002387A8(u8*, s32);
extern void func_001F5CF0(u8*);
void func_0022D2B0(u8* self)
{
    u8* state = *(u8**)(self + 0x15E0);
    if (state && func_0013B500(*(u8**)(*(u8**)(state + 0x14)), 0x32)) {
        state = *(u8**)(self + 0x15E0);
        u8* object = *(u8**)(*(u8**)(state + 0x14));
        void* result = func_002387A8(object + 0x29C, 0xE8);
        if (result)
            func_001F5CF0((u8*)result);
    }
}


void func_0022D318(u8* self)
{
    if (*(u32*)(self+0x15e0)) {
        *(Quad_00250600*)(self+0x240)=func_00250600(self);
        func_001B7268(self+0x320,1,0,0,1.0f);
    }
}
f32 func_0022F3F8(u8* self)
{
    f32 first=func_0022DFC0(self);
    f32 second=func_0022DFA0(self);
    return (first-second)/((f32)*(s32*)(self+0xd8)*10.0f);
}

extern f32 func_0011EDB8(f32,f32);
f32 func_0022E058(u8* self,f32 value)
{
    if (!*(s32*)(self+0xd4)) return value;
    f32 last=(*(f32**)(self+0xe0))[*(s32*)(self+0xd8)-1];
    if (0.0f<=value && value<=last) return value;
    return func_0011EDB8(value,last);
}

extern void func_00153738(u8*,s32,s32);
void func_0022D538(u8* self,s32 mode,s32 value)
{
    func_00153738(self,mode,value);
    if ((mode==1 || mode==3) && *(u8**)(self+0x15e0))
    {
        u8* state=*(u8**)(self+0x15e0);
        if (**(s32**)(state+0x14)==value)
            func_0022D318(self);
    }
}

f32 func_0022DFF0(u8* self,f32 value)
{
    if (!*(s32*)(self+0xd4)) return value;
    f32* values=*(f32**)(self+0xdc);
    f32 first=values[0];
    f32 last=values[*(s32*)(self+0xd8)-1];
    if (first<=value && value<=last) return value;
    return first+func_0011EDB8(value-first,last-first);
}

extern void* func_001C9A50(s32);
extern u8* func_002BF168(void*);
extern f32 func_0022DD48(u8*,f32);
u8* func_0022F380(u8* self,f32 value)
{
    u8* result=func_002BF168(func_001C9A50(0x50));
    func_0022E148((s32)self,(s32)(result+0x20),(s32)(result+0x30),value);
    *(f32*)(result+0x44)=value;
    f32 computed=func_0022DD48(self,value);
    *(u8**)(result+0x48)=self;
    *(f32*)(result+0x40)=computed;
    return result;
}

extern s32 func_00156948(u8*);
extern s32 func_001C8F20(s32,s32);
extern s32 func_0013CD00(s32,s32);
s32 func_0022D130(u8* self,s32 arg)
{
    s32 result=func_00156948(self);
    if (*(u8**)(self+0x15e0))
    {
        u8* state=*(u8**)(self+0x15e0);
        if (func_001C8F20(arg,**(s32**)(state+0x14)))
            result=func_0013CD00(result,3);
    }
    if (*(u8**)(self+0x15f0))
    {
        u8* state=*(u8**)(self+0x15f0);
        if (func_001C8F20(arg,**(s32**)(state+0x14)))
            result=func_0013CD00(result,3);
    }
    return result;
}
extern s32 func_00156998(u8*);
extern s32 func_001A7A80(void*,s32,f32);
extern void func_001BDB50(void*);
extern void func_001BE220(void*);
void func_0022C500(u8* self)
{
    if (!func_00156998(self)) return;
    if (*(s32*)(self+0xf64)==1 && !*(s32*)(self+0xf78))
    {
        if (func_001A7A80(*(void**)(self+0x134),0x4f0,0.25f))
            func_001BDB50(self+0xf60);
    }
    func_001BE220(self+0xf60);
}

extern void func_0024E2B8(u8*);
extern void func_001B88E0(u8*);
extern void func_001B5910(u8*);
extern void func_001C2870(u8*);
extern void func_0013A9E0(u8*);
void func_0022D3E8(u8* self)
{
    func_0024E2B8(self);
    s32 mode=*(s32*)(self+0x1470);
    switch (mode)
    {
        case 3: func_001B88E0(self+0x320); break;
        case 4: func_001B5910(self+0x500); break;
        case 5: func_001C2870(self+0xe40); break;
        case 7: func_0013A9E0(self+0x10d0); break;
    }
}

typedef unsigned int Value_22F2E0 __attribute__((mode(TI)));
extern void* func_001C9A50(s32);
extern u8* func_002BF168(void*);
extern void func_0022EA88(void*, Value_22F2E0, void*, void*, void*, void*, void*);

u8* func_0022F2E0(void* owner, Value_22F2E0 value)
{
    u8* result = func_002BF168(func_001C9A50(0x50));
    func_0022EA88(owner, value, 0, result + 0x20, result + 0x30,
                  result + 0x44, result + 0x40);
    *(void**)(result + 0x48) = owner;
    return result;
}

extern s32 func_001B5C78(void*, s32*);
extern s32 func_001C4088(void*, s32*);
extern s32 func_001BD718(void*, s32*);
extern void func_0024DF48(u8*, s32, s32);
void func_0022D080(u8* self)
{
    s32 value = 0;
    s32 result;
    switch (*(s32*)(self + 0x1470)) {
    case 4: result = func_001B5C78(self + 0x500, &value); break;
    case 5: result = func_001C4088(self + 0xE40, &value); break;
    case 3: result = func_001BD718(self + 0x320, &value); break;
    default: result = 0; break;
    }
    if (!result) result = *(s32*)(self + 0x298);
    func_0024DF48(self, result, value);
}

extern s32 func_00156B98(u8*, s32);
s32 func_0022D4E8(u8* self, s32 value)
{
    if (*(s32*)(self+0x1470)==6) return 1;
    if (*(s32*)(self+0x33c)==0x11) return 1;
    if (*(s32*)(self+0x15f8)) return 1;
    return func_00156B98(self, value);
}

extern f32 D_0036BB98;
extern u8 D_00349670;
extern void func_00153D40(u8*, u8*);

void func_0022D370(u8* self, u8* out)
{
    if (*(s32*)(self + 0x1470) && *(s32*)(self + 0x50C))
        *(f32*)(self + 0x1154) = D_0036BB98;
    func_00153D40(self, out);
    *(s32*)(out + 0x70) = 4;
    *(u8**)(out + 0x74) = &D_00349670;
    *(f32*)(out + 0x30) = -0.1f;
    *(f32*)(out + 0x34) = -120.0f;
}

extern f32 func_0022E058(void*, f32);
extern f32 func_0022DFB0(void*);
extern f32 func_0022DFD8(void*);
f32 func_0022E0B8(u8* self, f32 value)
{
    if (*(s32*)(self + 0xD4)) return func_0022E058(self, value);
    f32 low = func_0022DFB0(self);
    f32 high = func_0022DFD8(self);
    if (value < low) return low;
    return high < value ? high : value;
}

s32 func_001D27F0(s32);
s32 func_0022FDE0(s32, u8*);
void func_0022DB08(u8*);
void func_001C9118(u8*, s32);
s32 func_0022F450(s32 address, s32 mode)
{
    u8* self = (u8*)address;
    if (*(s32*)(self + 0x16C) == 0) {
        *(s32*)(self + 0x16C) = func_0022FDE0(func_001D27F0(0x90), self);
        func_0022DB08(self);
        func_001C9118(self, 0);
        s32 flags = *(s32*)(self + 0x3C);
        if ((flags ^ 1) & 1) *(s32*)flags &= ~0x40;
        else *(s32*)(self + 0x3C) = flags & ~0x40;
        s32* slot = (s32*)(self + 0x3C);
        s32 second = *slot;
        if ((second ^ 1) & 1) *(s32*)second |= 0xC;
        else *slot = second | 0xC;
    } else if (mode == 1) {
        func_001C9118(self, 0);
        s32 flags = *(s32*)(self + 0x3C);
        if ((flags ^ 1) & 1) *(s32*)flags |= 4;
        else *(s32*)(self + 0x3C) = flags | 4;
    }
    return *(s32*)(self + 0x16C);
}

extern void func_0022CA70(void*, s32);

void func_0022CF00(void* self, s32 mode)
{
    switch (mode) {
    case -1: goto empty;
    case 0: goto zero;
    case 1: goto one;
    case 2: goto two;
    case 3: goto three;
    case 9: goto nine;
    case 5: goto five;
    default: return;
    }
empty: func_0022CA70(self, -1); return;
zero: func_0022CA70(self, 0); return;
one: func_0022CA70(self, 3); return;
two: func_0022CA70(self, 4); return;
three: func_0022CA70(self, 5); return;
nine: func_0022CA70(self, 7); return;
five: func_0022CA70(self, 8);
}

typedef u32 Quad_22C570 __attribute__((mode(TI)));
extern s32 func_001BADC0(u8*);
extern void func_001C0F18(void*, void*, Quad_22C570);
extern void func_001B5A90(void*);
extern s32 func_0013B500(void*, s32);

void func_0022C570(u8* self)
{
    if (*(s32*)(self + 0x13E4)) return;
    switch (*(s32*)(self + 0x1470)) {
    case 0:
    case 1:
    case 2:
    case 7: goto first;
    case 4: goto second;
    case 6: goto third;
    case 3:
    case 5:
    case 8:
    default: goto finish;
    }
first: {
    if (!func_001BADC0(self)) goto finish;
    u8* item = *(u8**)(self + 0x218);
    if (*(u64*)(*(u8**)(item + 0x4C) + 0x120) & 0x2000000000000000ULL) goto finish;
    if (*(s32*)(self + 0x1164)) goto finish;
    func_001C0F18(self + 0xA20, *(void**)(item + 0x40), *(Quad_22C570*)(item + 0x60));
    goto finish;
}
second:
    func_001B5A90(self + 0x500);
    goto finish;
third: {
    if (!func_0013B500(**(u8***)(*(u8**)(self + 0x15E0) + 0x14), 0x32)) goto finish;
    u8* owner = **(u8***)(*(u8**)(self + 0x15E0) + 0x14);
    if (!func_001BADC0(owner)) goto finish;
    u8* item = *(u8**)(owner + 0x218);
    if (*(u64*)(*(u8**)(item + 0x4C) + 0x120) & 0x2000000000000000ULL) goto finish;
    func_001C0F18(self + 0xA20, *(void**)(item + 0x40), *(Quad_22C570*)(item + 0x60));
}
finish:
    return;
}

s32 func_0022CFA8(u8* self)
{
    switch (*(s32*)(self + 0x1470)) {
    case -1: return -1;
    case 0: return 0;
    case 3: return 1;
    case 4: return 2;
    case 5: return 3;
    case 7: return 9;
    case 8: return 5;
    default: return 11;
    }
}

extern void func_00152218(u8*);
extern void func_00258930(void*, void*, s32);
extern s32 D_0046FF30;
void func_0022C188(u8* self) {
    func_00152218(self);
    *(s32*)(self + 0x1470) = -1;
    *(s32*)(self + 0x1114) = 0x93;
    func_00258930(self + 0x1480, self, 0x93);
    func_00258930(self + 0x1530, self, *(s32*)(self + 0x1114));
    *(f32*)(self + 0x1158) = 90.0f;
    *(f32*)(self + 0x1170) = -100.0f;
    *(f32*)(self + 0x1174) = 100.0f;
    *(f32*)(self + 0x1178) = 50.0f;
    *(f32*)(self + 0x117C) = -10.0f;
    *(f32*)(self + 0x1180) = 250.0f;
    u8* p = self + 0x1180;
    *(s32*)(p + 0x4) = 0;
    *(f32*)(p + 0x8) = 1.0f;
    *(f32*)(p + 0xC) = 4500.0f;
    *(s32*)(self + 0x164) = 8;
    *(s32*)(self + 0x1110) = 0x3080;
    D_0046FF30 = (s32)self;
}
