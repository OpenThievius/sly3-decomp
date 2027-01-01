// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_001EBD40(u8* self, s32 value)
{
    s32 result = *(s32*)(self + 4);
    result = value - result;
    return result >> 5;
}
s32 func_00165DF0();
extern s32 D_0047937C;
s32 func_00165FC0();
s32 func_00168CC0();
void func_001E8B18(s32,s32);
s32 func_001F3BF8();
s32 func_001F4670(s32, s32);
s32 func_001E8E60(s32, s32);
s32 func_001F3C48();
s32 func_001F3C80();
void func_001E91D8(s32,s32);
s32 func_00152448();
s32 func_001C8970(s32, s32, s32 *, s32);
extern s32 D_00346650;
void func_001EB370(s32,s32);
s32 func_00169BF8(s32);
s32 func_00169C90(s32, s32, s32);
s32 func_00152488();
s32 func_00155190(void *, s32);
s32 func_0023DDA0(void *, s32, s32);
s32 func_00258958(s32);
s32 func_00155CE0();
s32 func_001EA4B0(s32, s32);
s32 func_001EA940(s32);
s32 func_001C3D18(void *, s32, s32);
s32 func_0024E400();
s32 func_00261528(s32, s32, f32, f32);
s32 func_00261580(s32, s32, f32);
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

extern s32 func_001530F8(u8*);
extern void func_001E8E60(void*, s32);
extern void func_00152720();
extern u8 D_00324D48[];
void* func_001EA0B8();
void func_001E94D8(s32 p0);
void func_001EB030(s32 a0);
void func_001E8E40(u8* a, s32 v);
void func_001EA9B8(s32 a0);
s32 func_001EA070(u8* s);
void func_001E82E0(s32 arg0, s32 arg1) {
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

void func_001E8418(void) {
    func_001E82E0(1, 0xFFFF);
}

void func_001E84B8(void) {
    func_00165DF0();
    D_0047937C = 1;
}

void func_001E84E0(void) {
    func_00165FC0();
    D_0047937C = 1;
}

void func_001E8A18(void) {
    func_00168CC0();
}

void func_001E8B18(s32 arg0, s32 arg1) {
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

void func_001E8C50(void) {
    func_001E8B18(1, 0xFFFF);
}

void func_001E8CF0(s32 arg0) {
    func_001F3BF8();
    func_001F4670(arg0, 1);
}

void func_001E8D20(s32 arg0) {
    func_001F3C48();
    func_001E8E60(arg0, 1);
}

void func_001E8D50(s32 arg0) {
    func_001F3C80();
    func_001E8E60(arg0, -1);
}

void func_001E8E08(s32 arg0, s32 arg1) {
    func_00169C90(func_00169BF8(0x20), arg1, 1);
}

void func_001E91D8(s32 arg0, s32 arg1) {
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

void func_001E9310(void) {
    func_001E91D8(1, 0xFFFF);
}

void func_001E9438(s32 arg0) {
    func_00152448();
    func_001C8970(arg0, 0x31, &D_00346650, 0);
}

void func_001E9478(char *self)
{
    func_00152488();
    func_00258958((s32)(self + 0x1480));
    func_00258958((s32)(self + 0x1530));
    func_00258958((s32)(self + 0x15E0));
    func_00155190(self, 0x2E);
    *(s32 *)(self + 0x1190) = func_0023DDA0(self, 0x22, 1);
}

s32 func_001EA060(void* p)
{
	return *(s32*)((char*)p + 0x1470) == 1;
}

void func_001EA178(s32 arg0) {
    func_00155CE0();
    s32 r = func_001EA940(arg0);
    func_001EA4B0(arg0, r != 0 ? 2 : -1);
}

s32 func_001EA1B8(char* self)
{
    s32 value = *(s32*)(self + 0x1470);
    if (value < 4) {
        if (value >= 0) return 1;
    }
    return 0;
}

void func_001EA398(char *self, s32 b, s32 c)
{
    func_0024E400();
    if (*(s32 *)(self + 0x1470) == 6) {
        func_001C3D18(self + 0xE40, b, c);
    }
}

void func_001EA9A8(void* self)
{
    *(int*)((char*)self + 0x16EC) = 1;
}

void func_001EB300(char* self)
{
    s32 a = *(s32*)(self + 0x16f8);
    if (a != 0) {
        func_00261528(a, 0x3CA, (f32) *(s32*)(self + 0x16e4), (f32) *(s32*)(self + 0x16e8));
    }
}

void func_001EB340(char* self)
{
    s32 v = *(s32*)(self + 0x16FC);
    if (v != 0) {
        func_00261580(v, 0x37C, *(f32*)(self + 0x1700));
    }
}

void func_001EB370(s32 arg0, s32 arg1) {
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

void func_001EB4A8(void) {
    func_001EB370(1, 0xFFFF);
}


void func_001E8E40(u8* a, s32 v) { *(s32*)(a+0x190)=v; func_001E8E60(a, 0); }
void func_001E94D8(s32 p0) { func_00152720(); *(s32*)((u8*)(p0) + 0x16EC) = 0; }
s32 func_001EA070(u8* s) { s32 r = func_001530F8(s); if (r == -1) return *(s32*)(s+0x1470) == 1 ? 1 : r; return r; }
void* func_001EA0B8() { return &D_00324D48; }
void func_001EA9B8(s32 a0) { *(s32*)(a0 + 0x16EC) = 0; switch (*(s32*)(a0 + 0x16A8)) { case 0: case 1: if (*(s32*)(a0 + 0x16E4) > 0) func_001EA4B0(a0, 2); break; } }
void func_001EB030(s32 a0) { *(s32*)(a0 + 0x16A8) = 4; func_001EA4B0(a0, -1); }

extern s32 func_00155B88(u8*);
s32 func_001EA478(u8* self)
{
    if (*(s32*)(self + 0x16A8) != -1)
        return 0x2000;
    return func_00155B88(self);
}
s32 func_001EB750(f32 value)
{
    if (0.01f < value) return 0;
    if (value < -0.01f) return 1;
    return 2;
}

extern void func_0024E2B8(u8*);
extern void func_001B88E0(u8*);
extern void func_001B5910(u8*);
extern void func_001C2870(u8*);
extern void func_0013A9E0(u8*);
void func_001EA2F8(u8* self)
{
    func_0024E2B8(self);
    s32 mode=*(s32*)(self+0x1470);
    switch (mode)
    {
        case 4: func_001B88E0(self+0x320); break;
        case 5: func_001B5910(self+0x500); break;
        case 6: func_001C2870(self+0xe40); break;
        case 7: func_0013A9E0(self+0x10d0); break;
    }
}

void func_00153738(u8*,s32,u8*);
void func_001EA3F8(u8* self, s32 mode, u8* data)
{
    func_00153738(self,mode,data);
    if (mode == 0xA && *(s32*)data == *(s32*)(self + 0x16A4) && *(s32*)(data + 8) == 0x704)
    {
        s32 next = *(s32*)(self + 0x16E4) + 1;
        s32 limit = *(s32*)(self + 0x16E8);
        if (next >= limit) next = limit;
        *(s32*)(self + 0x16E4) = next;
    }
}

extern u8 D_0047A26C[];
s32 func_0011B0F0(s32*);
void func_0011B028(void*,void*);
void func_001E7228(void*);
void func_001E8288()
{
    while (!func_0011B0F0((s32*)D_0047A26C))
    {
        void* node = *(void**)D_0047A26C;
        func_0011B028(D_0047A26C,node);
        func_001E7228(node);
    }
}

extern void func_0024AEF8(u8*, u8*, s32, u8*);

u8* func_001EB288(u8* self, u8* source)
{
    s32 values[4];
    s32 count = *(s32*)(source + 0x16E0);
    for (s32 i = 0; i < count; ++i)
        values[i] = *(s32*)(source + 0x16B0 + i * 0xC);
    func_0024AEF8(self, (u8*)*(s32*)(source + 0x16E0), 0x2002, (u8*)values);
    return self;
}

extern s32 func_001B5C78(void*, s32*);
extern s32 func_001C4088(void*, s32*);
extern s32 func_001BD718(void*, s32*);
extern void func_0024DF48(u8*, s32, s32);
void func_001EA0C8(u8* self)
{
    s32 value = 0;
    s32 result;
    switch (*(s32*)(self + 0x1470)) {
    case 5: result = func_001B5C78(self + 0x500, &value); break;
    case 6: result = func_001C4088(self + 0xE40, &value); break;
    case 4: result = func_001BD718(self + 0x320, &value); break;
    default: result = 0; break;
    }
    if (!result) result = *(s32*)(self + 0x298);
    func_0024DF48(self, result, value);
}

extern f32 D_0036BB98;
extern u8 D_00475480[];
extern void func_001F4B00(void*, s32, void*);
void func_001E8E60(void* ptr, s32 state)
{
    u8* self = (u8*)ptr;
    s32 previous = *(s32*)(self + 0x194);
    if (previous == state) return;
    if (!previous) {
        s32 index = *(s32*)(self + 0x130);
        if (index != -1) func_001F4B00(D_00475480, index, *(void**)(self + 0x190));
        u8* owner = *(u8**)(self + 0x1BC);
        if (owner) {
            u8* table = *(u8**)(owner + 0xC);
            typedef void (*Call)(void*);
            (*(Call*)(table + 0x1B4))(owner + *(s16*)(table + 0x1B0));
        }
    }
    *(s32*)(self + 0x194) = state;
    *(f32*)(self + 0x198) = D_0036BB98;
    if (!state) {
        u8* index = *(u8**)(self + 0x190);
        func_001F4B00(D_00475480, *(s32*)(index + 0x130), self);
        u8* owner = *(u8**)(self + 0x1BC);
        *(s32*)(self + 0x19C) = 0;
        *(s32*)(self + 0x1A0) = 0;
        *(s32*)(self + 0x1C0) = 0;
        *(s32*)(self + 0x1B4) = 0;
        if (owner) {
            u8* table = *(u8**)(owner + 0xC);
            typedef void (*Call)(void*);
            (*(Call*)(table + 0x1C4))(owner + *(s16*)(table + 0x1C0));
        }
    }
}

extern s32 func_00156998(u8*);
extern s32 func_001A7A80(void*,s32,f32);
extern void func_001BDB50(void*);
extern void func_001BE220(void*);
void func_001E9678(u8* self)
{
    if (!func_00156998(self)) return;
    if (*(s32*)(self+0xf64)==1 && !*(s32*)(self+0xf78))
    {
        if (func_001A7A80(*(void**)(self+0x134),0x4f0,0.25f))
            func_001BDB50(self+0xf60);
    }
    func_001BE220(self+0xf60);
}

struct State_001679E0;
extern void func_00165938(void*);
extern void func_00167AB0(void*, s32, s32, s32, s32);
extern s32 func_001679E0(State_001679E0*, float);
extern void func_00167A50(u8*, float);
void func_001E8438(u8* self)
{
    func_00165938(self);
    *(s32*)(self + 0x14C) = -1;
    func_00167AB0(self, 0, 0, 128, 128);
    func_001679E0((State_001679E0*)self, 4.0f);
    func_00167A50(self, 1000.0f);
    *(s32*)(self + 0xD0) = -1;
    *(s32*)(self + 0x30C) = 1;
    *(s32*)(self + 0x338) = 1;
}

extern void func_0023C660(void*);
extern s32 func_001A7A80(void*, s32, f32);
extern void func_001E8E60(void*, s32);
extern void func_001E8F38(void*);
void func_001E8D80(u8* self)
{
    func_0023C660(self);
    s32 state;
    do {
        state = *(s32*)(self + 0x194);
        if (!state) {
            s32 result = func_001A7A80(*(void**)(self + 0x134), 0x30, 0.15f);
            if (result) {
                *(s32*)(self + 0x1C0) = result & 0x10;
                func_001E8E60(self, 1);
            }
        }
    } while (*(s32*)(self + 0x194) != state);
    if (!*(s32*)(self + 0x194)) func_001E8F38(self);
}

extern void func_001F3B50(u8*);

void func_001E8C70(u8* self)
{
    func_001F3B50(self);
    s32 flags = *(s32*)(self + 0x3C);
    *(f32*)(self + 0x1A4) = -1.0f;
    *(f32*)(self + 0x1A8) = 1.0f;
    *(f32*)(self + 0x1AC) = -1.0f;
    *(f32*)(self + 0x1B0) = 1.0f;
    *(f32*)(self + 0x1B8) = 2.5f;
    *(s32*)(self + 0x194) = -1;
    if (!(flags & 1)) *(s32*)flags |= 2;
    else *(s32*)(self + 0x3C) = flags | 2;
}

extern void* func_001FBE30(void*, s32);
extern void func_001C7A00(void*, s32, s32);
typedef unsigned int Quad_1EB058 __attribute__((mode(TI)));
extern u8 D_00317490[];
extern Quad_1EB058 D_00317560;
void* func_001EB058(s32 enabled)
{
    if (!enabled) return 0;
    u8* object = (u8*)func_001FBE30((void*)enabled, 0);
    if (object) {
        func_001C7A00(object, 0, 0);
        u8* table = *(u8**)(object + 0xC);
        typedef void (*Call)(void*);
        ((Call)*(void**)(table + 0x44))(object + *(s16*)(table + 0x40));
        table = *(u8**)(object + 0xC);
        typedef void (*Set)(void*, void*);
        ((Set)*(void**)(table + 0x11C))(object + *(s16*)(table + 0x118), D_00317490);
        table = *(u8**)(object + 0xC);
        typedef void (*SetQuad)(void*, Quad_1EB058);
        ((SetQuad)*(void**)(table + 0x144))(object + *(s16*)(table + 0x140), D_00317560);
        table = *(u8**)(object + 0xC);
        ((SetQuad)*(void**)(table + 0x14C))(object + *(s16*)(table + 0x148), D_00317560);
    }
    return object;
}

extern void func_001E9BC8(void*, s32);

void func_001E9F48(void* self, s32 mode)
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
empty: func_001E9BC8(self, -1); return;
zero: func_001E9BC8(self, 0); return;
one: func_001E9BC8(self, 4); return;
two: func_001E9BC8(self, 5); return;
three: func_001E9BC8(self, 6); return;
nine: func_001E9BC8(self, 7); return;
five: func_001E9BC8(self, 8);
}

typedef u32 Quad_1E96E8 __attribute__((mode(TI)));
s32 func_001BADC0(u8*);
void func_001C0F18(void*, void*, Quad_1E96E8);
void func_001B5A90(void*);

void func_001E96E8(u8* self)
{
    if (*(s32*)(self + 0x13E4)) return;
    switch (*(s32*)(self + 0x1470)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 7:
    {
        if (!func_001BADC0(self)) return;
        u8* item = *(u8**)(self + 0x218);
        if (*(u64*)(*(u8**)(item + 0x4C) + 0x120) & 0x2000000000000000ULL) return;
        if (*(s32*)(self + 0x1164)) return;
        func_001C0F18(self + 0xA20, *(void**)(item + 0x40), *(Quad_1E96E8*)(item + 0x60));
        return;
    }
    case 5:
        func_001B5A90(self + 0x500);
        return;
    case 4:
    case 6:
    case 8:
        break;
    default:
        return;
    }
}

s32 func_001E9FF0(u8* self)
{
    switch (*(s32*)(self + 0x1470)) {
    case -1: return -1;
    case 0: return 0;
    case 4: return 1;
    case 5: return 2;
    case 6: return 3;
    case 7: return 9;
    case 8: return 5;
    default: return 11;
    }
}

extern s32 func_00153D40(void*, void*);
void func_001EA298(u8* self, u8* other)
{
    if (*(s32*)(self + 0x1470) && *(s32*)(self + 0x50C))
        *(f32*)(self + 0x1154) = D_0036BB98;
    func_00153D40(self, other);
    *(f32*)(other + 0x30) = 0.22f;
    *(f32*)(other + 0x34) = 100.0f;
}
