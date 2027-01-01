// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct State_001DA768 { u8 pad0[0x10]; u8* object; u8 pad14[0x28]; f32 value; };
s32 func_001DA768(State_001DA768* self)
{
    f32 difference = *(f32*)(self->object + 0x10F8) - self->value;
    return __builtin_fabsf(difference) < 50.0f;
}

s32 func_001D8B40(s32, s32);
s32 func_00238980();
s32 func_001D9940(s32);
s32 func_00238978();
s32 func_002389C0(s32);
s32 func_001D9E70(s32);
s32 func_001DA2C8(s32, s32);
s32 func_001DA630(s32, s32);
void func_001DA8A8(s32, s32);
extern f32 D_0036BB98;
s32 func_001D8008();
s32 func_00238970();
s32 func_00252E40(s32, s32);
s32 func_00252FC0(s32, s32);
s32 func_001D7F90(s32);
s32 func_001D96F8();
s32 func_001D9A88(void *, s32);
s32 func_00238A38(void *);
s32 func_0014F1C8(void *, u32, s32);
s32 func_001DB3B8(s32, s32, s32);
s32 func_001DB490(s32);
s32 func_001DC430(s32, s32);

struct S_001D8BA8 { u8 pad0[0xB0]; s32 xB0; f32 xB4; u8 padB8[0x18]; f32 xD0; };
extern void func_001D8008(void* a0);
struct T_001DA860 { u8 pad0[0x10F4]; s32 x10F4; };
struct S_001DA860 { u8 pad0[0x10]; void* x10; };
extern s32 func_00238AD8(s32 a0);
extern void func_00256DF0(void* a0);
extern void func_001EE878(u32,u8*,f32);
extern void func_00252E40(void*,s32);
extern void func_00238970(void*);
void func_001D8BA8(S_001D8BA8* a0);
void func_001D99B0(u8* s);
void func_001D8008(u8* s);
void func_001D9CA8(u8* s);
void func_001DA438(u8* s);
s32 func_001DA860(S_001DA860* a0, s32 a1, s32 a2);
void func_001D8110(s32 arg0) {
    func_00238980();
    func_001D8B40(arg0, 0);
}

void func_001D8AA0(char* self, s32 value)
{
    if (value != *(s32*)(self + 0x3C)) {
        *(s32*)(self + 0x3C) = value;
        *(f32*)(self + 0x40) = D_0036BB98;
    }
}

void func_001D9010(void* self)
{
    func_001D8008();
    *(float*)((char*)self + 0xC0) = 1.0f;
}

void func_001D9340(char* self)
{
    func_00238970();
    *(float*)(self + 0x38) = -1.0f;
    func_00252E40(*(s32*)(self + 0x10), 0x3F);
}

void func_001D9490(char* pgoal)
{
    func_00238980();
    func_00252FC0(*(s32*)(pgoal + 0x10), 0x3F);
}

s32 func_001D96B8(char* self)
{
    if (func_001D96F8() == 0) return 0;
    return func_001D7F90(*(s32*)(self + 0x18));
}

void func_001D9778(char* self)
{
    func_00238970();
    *(s32*)(self + 0x38) = -1;
    func_00252E40(*(s32*)(self + 0x10), 0x3D);
}

void func_001D97B0(s32 arg0) {
    func_00238978();
    func_002389C0(arg0);
    func_001D9940(arg0);
}

s32 func_001D97E8(void *pgoal)
{
    func_00238980();
    func_001D9A88(pgoal, -1);
    func_00238A38(pgoal);
    return func_00252FC0(*(s32 *)((char *)pgoal + 0x10), 0x3D);
}

void func_001D9CE0(s32 arg0) {
    func_00238978();
    func_001D9E70(arg0);
}

void func_001DA100(char* self) {
    s32 a0 = func_00238970();
    *(s32*)(self + 0x30) = -1;
    func_00252E40(*(s32*)(self + 0x10), 0x39);
}

void func_001DA138(s32 arg0) {
    func_00238978();
    func_001DA2C8(arg0, 0);
}

s32 func_001DA400(char *self)
{
    float value = *(float *)(*(char **)(self + 0x10) + 0x10F8) - *(float *)(self + 0x38);
    int result = (__builtin_fabsf(value) < 50.0f);
    return result != 0;
}

void func_001DA480(s32 arg0) {
    func_00238978();
    func_001DA630(arg0, 0);
}

s32 func_001DA7A0(void) {
    return 4;
}

void func_001DA7A8(char* self)
{
    func_00238970();
    func_00252E40(*(s32*)(self + 0x10), 0x3A);
}

void func_001DA828(void* pgoal)
{
	func_00238980();
	func_00252FC0(*(s32*)((char*)pgoal + 0x10), 0x3A);
}

s32 func_001DA858(void) {
    return 4;
}

void func_001DA9E0(void) {
    func_001DA8A8(1, 0xFFFF);
}

#ifdef SLY3_PAL
extern u32 pal_D_0036BBA0;
extern u8 pal_D_00346940[];
#endif
u8* func_001DAA00(u8* item)
{
#ifdef SLY3_PAL
    if (pal_D_0036BBA0 < 2) return 0;
    for (u32 i = 0; i < 11; ++i) {
        u8* slot = pal_D_00346940 + i * 16;
        u8* entry = *(u8**)slot;
        s32 found;
        if (item == entry) found = 1;
        else if (!item || !entry) found = 0;
        else {
            u32 a = *(u32*)(item + 8) ^ *(u32*)(item + 0x38);
            u32 b = *(u32*)(entry + 8) ^ *(u32*)(entry + 0x38);
            found = a == b;
        }
        if (found) return slot;
    }
    return 0;
#else
    return 0;
#endif
}

void func_001DAC88(void* p)
{
    s32 v = *(s32*)((char*)p + 0x18);
    *(s32*)((char*)p + 0x24) = v;
    *(s32*)((char*)p + 0x28) = 0;
    *(s32*)((char*)p + 0x20) = 0;
    *(s32*)((char*)p + 0x1C) = 0;
    *(s32*)((char*)p + 0x2C) = 0;
}

s32 func_001DB1B0(void) {
    return 0;
}

s32 func_001DB218(void) {
    return 1;
}

s32 func_001DB560(void *unused, void *pvec, void *pmat)
{
    u32 n = *(u32 *)((char *)pvec + 0xC);
    if (*(u32 *)((char *)pmat + 0x170) < n) {
        return 0;
    }
    func_0014F1C8((char *)pmat + 0x160, n, *(s32 *)((char *)pvec + 0x8));
    return 1;
}

void func_001DB5A0(void* a0, void* a1, s32 a2)
{
    func_001DB3B8((s32)((char*)a2 + 0x180), *(s32*)((char*)a1 + 0xC), *(s32*)((char*)a1 + 0x8));
}

s32 func_001DB698(s32 a0, s32 a1, s32 a2)
{
    func_001DC430(a2, 0);
    func_001DB490(a2 + 0x180);
    return 1;
}

s32 func_001DB6D0(void) {
    return 1;
}


void func_001D8008(u8* s) { func_00238970(s); *(f32*)(s+0x34) = -1.0f; *(f32*)(s+0x44) = 100.0f; *(f32*)(s+0x48) = 25.0f; *(f32*)(s+0x4C) = 60.0f; *(s32*)(s+0x3C) = -1; *(s32*)(s+0x80) = 1; }
void func_001D8BA8(S_001D8BA8* a0) { func_001D8008(a0); a0->xB0 = 0xE; a0->xB4 = 1.0f; a0->xD0 = 1.5f; }
void func_001D99B0(u8* s) { u32 x = (*(u32*)(s+0x34)<<5) + 0x50; func_001EE878(*(u32*)(s+0x30) + x, *(u8**)(s+0x10), 25.0f); }
void func_001D9CA8(u8* s) { func_00238970(s); func_00252E40(*(void**)(s+0x10), 0x3E); *(s32*)(s+0x50) = -1; }
void func_001DA438(u8* s) { func_00238970(s); *(s32*)(s+0x30) = -1; *(f32*)(s+0x38) = 1.0f; func_00252E40(*(void**)(s+0x10), 0x2F); }
s32 func_001DA860(S_001DA860* a0, s32 a1, s32 a2) { if (a1 == 1) { T_001DA860* p = (T_001DA860*)a0->x10; if (p->x10F4 == a2) { func_00256DF0(p); return 1; } } return func_00238AD8((s32)a0); }

extern void func_002389A0();
extern s32 func_001D7F90(s32);
extern void func_001D9500(void*, s32);
void func_001D94C0(u8* self)
{
    func_002389A0();
    if (func_001D7F90(*(s32*)(self + 0x18)))
        func_001D9500(self, 0);
}

typedef unsigned int Quad_001D9080 __attribute__((mode(TI)));
extern void func_001D89B0(void*);
extern void func_001572A0(void*, Quad_001D9080);
void func_001D9080(u8* self)
{
    func_001D89B0(self);
    func_001572A0(*(u8**)(self + 0x10) + 0x10A0, *(Quad_001D9080*)(self + 0x60));
}

extern void func_00238980(void*);
extern void func_001DA2C8(void*,s32);
extern void func_00252FC0(void*,s32);
void func_001DA168(u8* p) { func_00238980(p); func_001DA2C8(p,-1); func_00252FC0(*(void**)(p+0x10),0x39); }

extern void func_00238980(void*);
extern void func_001DA630(void*,s32);
extern void func_00252FC0(void*,s32);
void func_001DA4B0(u8* p) { func_00238980(p); func_001DA630(p,-1); func_00252FC0(*(void**)(p+0x10),0x2F); }

extern void func_00291BC0(void*);
extern void func_00290E98(s32,s32);
extern void func_00291118(u32);
void func_001DB368(u8* p) { *(s32*)p=0; func_00291BC0(p); func_00290E98(2,*(s32*)(p+0xA0)); func_00290E98(0x10,*(s32*)(p+0xA4)); func_00291118(0xFFFFFFFF); }

extern void func_001D8070(void*);
extern void func_001573A0(void*);
extern void func_001572A0(void*,Quad_001D9080);
void func_001D9040(u8* p) { func_001D8070(p); func_001573A0(*(u8**)(p+0x10)+0x10A0); func_001572A0(*(u8**)(p+0x10)+0x10A0,*(Quad_001D9080*)(p+0x60)); }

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
void func_001DA8A8(s32 arg0, s32 arg1) {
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

s32 func_001D8FD8(void* self)
{
    u8* p = (u8*)self;
    s32 result = 0;
    if (*(s32*)(p + 0x3c) == 0) {
        result = 1;
        if (!(*(f32*)(p + 0xd0) < 0.0f))
            result = 0;
    }
    return result;
}

extern void func_00291B88(void);
extern void func_0014EF78(void*);
extern void func_001DAC88(void*);
void func_001DB308(s32* self)
{
    if (*self != 0) {
        func_00291B88();
        *self = 1;
        self[1] = -1;
        func_0014EF78(self + 0xc);
        func_0014EF78(self + 0x14);
        func_001DAC88(self + 0x1c);
    }
}

extern s32 func_001D9A88(void*, s32);
extern s32 func_00238A38(void*);
void func_001D9940(void* pointer)
{
    u8* self = (u8*)pointer;
    u8* object = *(u8**)(self + 0x30);
    s32 index = *(s32*)(self + 0x34) + 1;
    *(s32*)(self + 0x34) = index;
    if (index < *(s32*)(object + 0x40)) {
        func_001D9A88(self, -1);
        func_001D9A88(self, 0);
    } else {
        func_001D9A88(self, -1);
        func_00238A38(self);
    }
}

extern s32 func_00238978();
extern u8* func_00238690(void*, s32);
void func_001DA7D8(void* self)
{
    func_00238978();
    u8* entry = func_00238690(*(u8**)((u8*)self + 0x10) + 0x29c, 0xc9);
    *(s32*)(entry + 0x3c) = 2;
    u8* table = *(u8**)(entry + 0xc);
    typedef void (*Callback)(void*);
    Callback call = *(Callback*)(table + 0x44);
    call(entry + *(s16*)(table + 0x40));
}

extern f32 func_0022DFB0(void*);
extern f32 func_0022DFD8(void*);
s32 func_001D96F8(void* self)
{
    u8* p = (u8*)self;
    u8* object = *(u8**)(p + 0x30);
    if (*(s32*)(object + 0xd4) != 0)
        return 0;
    f32 value;
    if (*(s32*)(p + 0x34) != 0)
        value = func_0022DFD8(object);
    else
        value = func_0022DFB0(object);
    if (10.0f < __builtin_fabsf(*(f32*)(p + 0x38) - value))
        return 0;
    return 1;
}

extern void func_001EF5B0(u8*);
extern s32 func_001EF5A0(void*);
struct Quad_1D8B40 { u32 words[4]; } __attribute__((aligned(16)));
void func_001D8B40(void* pointer, u8* value)
{
    u8* self = (u8*)pointer;
    u8* previous = *(u8**)(self + 0x30);
    if (previous != 0)
        func_001EF5B0(previous);
    *(u8**)(self + 0x30) = value;
    if (value != 0) {
        func_001EF5A0(value);
        u8* object = *(u8**)(self + 0x30);
        *(s32*)(self + 0x34) = 0;
        u32 offset = *(u32*)(object + 0x30) * 0x10;
        *(Quad_1D8B40*)(self + 0x90) = *(Quad_1D8B40*)(object + 0x30 + offset);
    }
}

extern void func_001DA2C8(void*, s32);
void func_001DA388(void* self, s32 index)
{
    u8* p = (u8*)self;
    u8* object = *(u8**)(p + 0x10);
    void* node = *(void**)(object + 0x10f4);
    if (index != 0)
        *(f32*)(p + 0x38) = func_0022DFD8(node);
    else
        *(f32*)(p + 0x38) = func_0022DFB0(node);
    s32 direction = *(f32*)(*(u8**)(p + 0x10) + 0x10f8) < *(f32*)(p + 0x38);
    *(s32*)(*(u8**)(p + 0x10) + 0x10fc) = direction;
    func_001DA2C8(self, 0);
}

extern void func_001DA630(void*, s32);
void func_001DA6F0(void* self, s32 index)
{
    u8* p = (u8*)self;
    u8* object = *(u8**)(p + 0x10);
    void* node = *(void**)(object + 0x10f4);
    if (index != 0)
        *(f32*)(p + 0x3c) = func_0022DFD8(node);
    else
        *(f32*)(p + 0x3c) = func_0022DFB0(node);
    s32 direction = *(f32*)(*(u8**)(p + 0x10) + 0x10f8) < *(f32*)(p + 0x3c);
    *(s32*)(*(u8**)(p + 0x10) + 0x10fc) = direction;
    func_001DA630(self, 0);
}

extern void func_00238AE8(void*);
extern u8* func_00238690(void*, s32);
extern f32 D_0036BB98;
void func_001DA630(void* self, s32 index)
{
    u8* p = (u8*)self;
    if (index != *(s32*)(p + 0x30)) {
        func_00238AE8(p + 0x18);
        *(s32*)(p + 0x30) = index;
        *(f32*)(p + 0x34) = D_0036BB98;
        if (index != 0) {
            if (index != 1) return;
            u8* entry = func_00238690(*(u8**)(p + 0x10) + 0x29c, 0xc9);
            *(s32*)(entry + 0x3c) = 2;
            u8* table = *(u8**)(entry + 0xc);
            typedef void (*Callback)(void*);
            (*(Callback*)(table + 0x44))(entry + *(s16*)(table + 0x40));
        } else {
            u8* entry = func_00238690(*(u8**)(p + 0x10) + 0x29c, 0xc9);
            *(s32*)(entry + 0x3c) = 0xe;
            u8* table = *(u8**)(entry + 0xc);
            typedef void (*Callback)(void*);
            (*(Callback*)(table + 0x44))(entry + *(s16*)(table + 0x40));
        }
    }
}

void func_001DA2C8(void* self, s32 index)
{
    u8* p = (u8*)self;
    if (index != *(s32*)(p + 0x30)) {
        func_00238AE8(p + 0x18);
        *(s32*)(p + 0x30) = index;
        *(f32*)(p + 0x34) = D_0036BB98;
        if (index != 0) {
            if (index != 1) return;
            u8* entry = func_00238690(*(u8**)(p + 0x10) + 0x29c, 0xc9);
            *(s32*)(entry + 0x3c) = 2;
            u8* table = *(u8**)(entry + 0xc);
            typedef void (*Callback)(void*);
            (*(Callback*)(table + 0x44))(entry + *(s16*)(table + 0x40));
            *(s32*)(p + 0x3c) = 0;
        } else {
            u8* entry = func_00238690(*(u8**)(p + 0x10) + 0x29c, 0xc9);
            *(s32*)(entry + 0x3c) = 0xe;
            u8* table = *(u8**)(entry + 0xc);
            typedef void (*Callback)(void*);
            (*(Callback*)(table + 0x44))(entry + *(s16*)(table + 0x40));
        }
    }
}

typedef long long v2l __attribute__((vector_size(16)));
extern v2l D_00317560;
extern s32 func_00238980();
extern void func_001D9EF0(void*, s32, v2l);
extern s32 func_00252FC0(s32, s32);
void func_001D9D10(void* self)
{
    func_00238980();
    func_001D9EF0(self, -1, D_00317560);
    func_00252FC0(*(s32*)((u8*)self + 0x10), 0x3e);
}

struct Record_001DBD08 { u32 words[16]; };
void func_001DBD08(u8* self, Record_001DBD08* record)
{
    if (record) {
        u32 count = *(u32*)self;
        if (count < 4) {
            *(Record_001DBD08*)(self + 4 + count * 0x40) = *record;
            *(u32*)self = count + 1;
        }
    }
}

extern void func_0014F0A0(void*, s32, void*);
extern void func_001DB098(void*);
extern void func_00291BE8(s32, s32, s32, s32, s32);
void func_001DB490(u8* self)
{
    switch (*(s32*)self) {
    case 2:
        func_0014F0A0(self + 0x50, *(s32*)(self + 0x94), self + 0x70);
        if (!*(s32*)(self + 0x94)) {
            if (*(s32*)(self + 0x74) == 0x10)
                func_00291BE8(*(s32*)(self + 0x84), 0x1000, 0, *(s32*)(self + 0x78), *(s32*)(self + 0x7C));
            else
                func_00291BE8(*(s32*)(self + 0x84), *(s32*)(self + 0x88), *(s32*)(self + 0x84), 0, 0);
            *(s32*)self = 3;
        }
        break;
    case 3:
        func_001DB098(self + 0x70);
        func_0014F0A0(self + 0x50, *(s32*)(self + 0x94), self + 0x70);
        break;
    }
}

void func_00243738();
void func_0024E2B8(u8*);
void func_001B88E0(u8*);
void func_001DF518(u8*);
void func_001B5910(u8*);
void func_001C2870(u8*);
void func_001BEF88(u8*);
void func_001E4250(u8*);

void func_001DEF10(u8* self)
{
    s32 state = *(s32*)(self + 0x1520);
    if (state >= 23) goto normal;
    if (state < 21) goto normal;
    func_00243738();
    goto dispatch;
normal:
    func_0024E2B8(self);
dispatch:
    switch (*(s32*)(self + 0x1520)) {
    case 2: goto first;
    case 3: goto fourth;
    case 14: goto second;
    case 15: goto third;
    case 21: goto fifth;
    case 22: goto sixth;
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    default: goto finish;
    }
first:
    func_001B88E0(self + 0x320);
    goto finish;
second:
    func_001B5910(self + 0x500);
    goto finish;
third:
    func_001C2870(self + 0xE40);
    goto finish;
fourth:
    func_001DF518(self);
    goto finish;
fifth:
    func_001BEF88(self + 0x1010);
    goto finish;
sixth:
    func_001E4250(self);
finish:
    return;
}
