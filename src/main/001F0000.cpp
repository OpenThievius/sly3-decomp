// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
void func_001F1180(s32, s32);
void func_001F12D8(s32, s32);
s32 func_001F1430(s32);
void func_001F15E0(s32, s32);
s32 func_001F1F88(s32, s32);
void func_001F2F08(s32, s32);
s32 func_0011AF60(s32 *, s32);
extern s32 D_00479AE4;
s32 func_0011B028(s32 *, s32);
s32 func_0015CE68(s32);
s32 func_0022DCC8();
void func_001F39F8(s32, s32);
s32 func_001C3D18(void *, s32, s32);
s32 func_0024E400();
s32 func_001C8970(void *, s32, s32 *, s32);
s32 func_0023AAE8(s32, void *, s32, s32, void *);
s32 func_0023C580();
extern s32 D_00346F70;
s32 func_001FC090(s32, s32);
s32 func_00119830(s32);
s32 func_0023C0B8();
s32 func_00153D40(void *, void *);
extern f32 D_0036BB98;
s32 func_0013A9E0(void *);
s32 func_001B5910(void *);
s32 func_001B88E0(void *);
s32 func_001C2870(void *);
s32 func_0024E2B8();

extern void func_0011B028(void*,void*);
extern u8 D_00324FE0[];
extern void func_00292034(void*, s32, s32);
extern void* func_001D2538(s32* a);
extern void func_0023C580(void*);
extern void func_001F4E10(void*, void*);
void func_001F3BF8(u8* s) ;
void func_001F3D10(u8* self, u8* p1) ;
void* func_001F0E88();
s32 func_001F0DA8(u8* self)
{
    switch (*(s32*)(self + 0x1470))
    {
    case -1: return -1;
    case 0: return 0;
    case 5: return 1;
    case 6: return 2;
    case 7: return 3;
    case 8: return 9;
    case 3: case 4: return 10;
    case 9: return 5;
    case 10: return 6;
    default: return 11;
    }
}

s32 func_001F0E28(void* p)
{
    s32 v = *(s32*)((char*)p + 0x1470);
    return v == 1;
}

s32 func_001F0F48(char* self)
{
	s32 value = *(s32*)(self + 0x1470);
	if (value < 5) {
		if (value >= 0) {
			return 1;
		}
	}
	return 0;
}

void func_001F1008(char *self, char *other) {
    if (*(s32 *)(self + 0x1470) != 0 && *(s32 *)(self + 0x50C) != 0) {
        *(f32 *)(self + 0x1154) = D_0036BB98;
    }
    func_00153D40(self, other);
    s32 n = *(s32 *)(self + 0x1470);
    if (n < 5) {
        if (n >= 3) {
            *(s32 *)(other + 0x6C) |= 1;
        }
    }
}

void func_001F1080(char *self)
{
    s32 state;
    func_0024E2B8();
    state = *(s32 *)(self + 0x1470);
    switch (state) {
    case 5:
        func_001B88E0(self + 0x320);
        return;
    case 6:
        func_001B5910(self + 0x500);
        return;
    case 7:
        func_001C2870(self + 0xE40);
        return;
    case 8:
        func_0013A9E0(self + 0x10D0);
        break;
    }
}

void func_001F1120(char *obj, s32 a, s32 b)
{
    s32 *table;

    func_0024E400();
    if (*(s32 *)(obj + 0x1470) == 7) {
        func_001C3D18(obj + 0xE40, a, b);
    }
}

void func_001F12B8(void) {
    func_001F1180(1, 0xFFFF);
}

void func_001F1410(void) {
    func_001F12D8(1, 0xFFFF);
}

void func_001F15C0(void) {
    func_001F1430(0);
}

void func_001F1718(void) {
    func_001F15E0(1, 0xFFFF);
}

s32 func_001F1F78(void* p)
{
    return *(s32*)((char*)p + 0x498) < *(s32*)((char*)p + 0x494);
}

void func_001F2390(void) {
    func_001F1F88(1, 0xFFFF);
}

s32 func_001F23B0(char *self)
{
    func_0023C580();
    func_001C8970(self, 1, &D_00346F70, 0);
    return func_0023AAE8(*(s32 *)(self + 0x1A0), self, -1, 0, (void *)(self + 0x1A4));
}

void func_001F2950(char* self)
{
    s32* f = (s32*)self;
    if (*(s32*)(self+0x198) != 0 && *(s32*)(self+0x19C) != 0) {
        func_001FC090(*(s32*)(self+0x198), *(s32*)(self+0x19C));
    }
    *(s32*)(self+0x19C) = 0;
    *(s32*)(self+0x198) = 0;
    *(s32*)(self+0x194) = 0;
}

void func_001F3040(void) {
    func_001F2F08(1, 0xFFFF);
}

void func_001F3160(s32 arg0) {
    func_0011AF60(&D_00479AE4, arg0);
}

void func_001F3188(s32 arg0) {
    func_0011B028(&D_00479AE4, arg0);
}

void func_001F32B8(s32 arg0) {
    func_0022DCC8();
    func_0015CE68(arg0 + 0x1A8);
}

void func_001F39E8(void* self, s32 value)
{
    *(s32*)((char*)self + 0x1A0) = value == 0;
}

void func_001F3B30(void) {
    func_001F39F8(1, 0xFFFF);
}

void func_001F3BC8(s32 arg0, s32 arg1) {
    func_0023C0B8();
    func_00119830(arg1);
}


void* func_001F0E88() { return &D_00324FE0; }
void func_001F3BF8(u8* s) { func_0023C580(s); s32 local[2]; local[0]=0x14; local[1]=0x10; void* p = func_001D2538(local); *(void**)(s+0x140)=p; func_001F4E10(p, s); }
void func_001F3D10(u8* self, u8* p1) { func_0011B028(self + 0x158, p1); func_00292034(p1, 0, 0x70); }

void func_001F1780(u8* self, s32 value)
{
    s32 count = *(s32*)(self + 0x494);
    if (count <= 0 || *(s32*)(self + 0x4A0)) {
        *(s32*)(self + 0x494) = count + 1;
        u8* record = self + 0x414 + count * 16;
        *(s32*)(record + 0x0) = value;
        *(s32*)(record + 0x4) = 0;
        *(s32*)(record + 0x8) = -1;
        *(s32*)(record + 0xC) = 1;
    }
}

extern void func_001FC968(void*);
extern void func_001FCB20(void*);
extern void func_001F4DD8(void*, s32, s32, f32);
void func_001F3C48(void* self)
{
    func_001FC968(self);
    func_001F4DD8(self, 0, -1, 0.0f);
}
void func_001F3C80(void* self)
{
    func_001FCB20(self);
    func_001F4DD8(self, 0, -1, 0.0f);
}

extern s32 func_001530F8(u8*);
s32 func_001F0E38(u8* self) {
    s32 result = func_001530F8(self);
    if (result != -1) return result;
    s32 state = *(s32*)(self + 0x1470);
    if (state == 1 || state == 4) return 1;
    return -1;
}

extern f32 func_0022DFB0(void*); extern f32 func_0022DFD8(void*);
s32 func_001F3990(void* self,f32* output) { if (*(s32*)((u8*)self+0xD4)) { output[0]=func_0022DFB0(self); output[1]=func_0022DFD8(self); return 1; } return 0; }

s32 func_001F1A08(u8* self)
{
    s32 flag = *(s32*)(self + 0x40C);
    if (flag >= -1)
    {
        if (flag <= 0)
            return 0;
    }
    return !*(u32*)(self + 0x4A4);
}

struct Rec_1F1738 { s32 type,zero,sentinel,value; }; struct State_1F1738 { u8 pad[0x414]; Rec_1F1738 records[8]; s32 count; u8 pad2[8]; s32 enabled; };
void func_001F1738(State_1F1738* p,s32 x) { if(p->enabled) { Rec_1F1738* r=p->records+p->count++; r->value=x; r->type=0x30A; r->sentinel=-1; r->zero=0; } }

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
void func_001F1180(s32 arg0, s32 arg1) {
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

void func_001F12D8(s32 arg0, s32 arg1) {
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

void func_001F15E0(s32 arg0, s32 arg1) {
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

void func_001F2F08(s32 arg0, s32 arg1) {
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

void func_001F39F8(s32 arg0, s32 arg1) {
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

extern s32 func_00156998(u8*);
extern s32 func_001A7A80(void*,s32,f32);
extern void func_001BDB50(void*);
extern void func_001BE220(void*);
void func_001F0268(u8* self)
{
    if (!func_00156998(self)) return;
    if (*(s32*)(self+0xf64)==1 && !*(s32*)(self+0xf78))
    {
        if (func_001A7A80(*(void**)(self+0x134),0x4f0,0.25f))
            func_001BDB50(self+0xf60);
    }
    func_001BE220(self+0xf60);
}

void func_001C7DC8(u8*);
f32 func_0022F998(u8*);
void func_001F31B0(u8* self)
{
    func_001C7DC8(self);
    s32 same = *(f32*)(self + 0x1A8) == 1250.0f;
    if (same)
        *(f32*)(self + 0x1A8) = func_0022F998(self) + 1250.0f;
}

// The callback uses a 0x80-byte result area; this wrapper copies its first quad.
typedef unsigned int Quad_1F3CB8 __attribute__((mode(TI)));
s32 func_0011AF60(s32*,void*);
struct Result_1F3CB8 { Quad_1F3CB8 first; u8 rest[0x70]; };
struct Table_1F3CB8 { u8 pad[0x2A8]; s16 offset; u8 padding[2]; void (*call)(u8*,Result_1F3CB8*); };
void func_001F3CB8(u8* self,Quad_1F3CB8* out)
{
    *(u8**)((u8*)out + 0x60) = self;
    func_0011AF60((s32*)(self + 0x158),out);
    Table_1F3CB8* t = *(Table_1F3CB8**)(self + 0xC);
    Result_1F3CB8 value;
    t->call(self + t->offset,&value);
    *out = value.first;
}

void func_0023AE08(void*);
void func_0011AF38(void*,s32);
extern u8 D_0036E6D0[];
void func_001F3B50(u8* self)
{
    func_0023AE08(self);
    *(s32*)(self+0x130) = -1;
    *(void**)(self+0x134) = D_0036E6D0;
    func_0011AF38(self+0x158,100);
    s32 flags = *(s32*)(self+0x3C);
    *(s32*)(self+0x188) = -1;
    if ((flags ^ 1) & 1)
        *(s32*)flags |= 2;
    else
        *(s32*)(self+0x3C) = flags | 2;
}

typedef unsigned int Vec_1F3060 __attribute__((mode(TI)));
extern void func_0022D708(void *);
extern void func_001A0708(void *);
extern void func_001C9118(void *, s32);
extern Vec_1F3060 D_00317530;
struct Table_1F3060 { u8 pad[8]; s16 offset; u16 pad2; u8 *(*call)(void *); };
void func_001F3060(u8 *self) {
    (void)func_0022D708(self);
    u8 *entry = self + 0x1A8;
    func_001A0708(self + 0x180);
    func_001C9118(self, 2);
    *(Vec_1F3060 *)(self + 0x1D0) = D_00317530;
    *(s32 *)(self + 0x1E4) = 9;
    *(f32 *)(self + 0x1E8) = 1.0f;
    *(s32 *)(self + 0x1E0) = 8;
    *(s32 *)(self + 0x1A0) = 1;
    Table_1F3060 *table = *(Table_1F3060 **)(entry + 0x14);
    *(u64 *)(table->call(entry + table->offset) + 0x28) |= 0x8000ULL << 45;
    *(f32 *)entry = 1250.0f;
    *(s32 *)(entry + 0x18) = -1;
    table = *(Table_1F3060 **)(entry + 0x14);
    u8 *result = table->call(entry + table->offset);
    s32 flags = *(s32 *)(result + 0x3C);
    if ((flags ^ 1) & 1)
        *(s32 *)flags &= -0x41;
    else
        *(s32 *)(result + 0x3C) = flags & -0x41;
}

extern s32 func_001B5C78(void*, s32*);
extern s32 func_001C4088(void*, s32*);
extern s32 func_001BD718(void*, s32*);
extern void func_0024DF48(u8*, s32, s32);
void func_001F0E98(u8* self)
{
    s32 value = 0;
    s32 result;
    switch (*(s32*)(self + 0x1470)) {
    case 6: result = func_001B5C78(self + 0x500, &value); break;
    case 7: result = func_001C4088(self + 0xE40, &value); break;
    case 5: result = func_001BD718(self + 0x320, &value); break;
    default: result = 0; break;
    }
    if (!result) result = *(s32*)(self + 0x298);
    func_0024DF48(self, result, value);
}

extern void func_0024AEF8(u8*, u8*, s32, u8*);
u8* func_001F1EF8(u8* self, u8* other)
{
    s32 values[6];
    s32 count = 0;
    s32 start = *(s32*)(other + 0x498);
    s32 end = *(s32*)(other + 0x494);
    for (s32 i = start; i < end; ++i) {
        values[count++] = *(s32*)(other + 0x414 + i * 0x10);
    }
    func_0024AEF8(self, (u8*)count, 6, (u8*)values);
    return self;
}

struct __attribute__((packed)) Pair_1F3218 { u64 value; };
struct __attribute__((packed)) Frame_1F3218 {
    u8* dest;
    Pair_1F3218 first;
    Pair_1F3218 second;
    u8 pad[12];
    Pair_1F3218 third;
};
extern void func_0022D740(u8*, s32);
void func_001F3218(u8* self, s32 value)
{
    Frame_1F3218 frame;
    frame.dest = self + 0x1a8;
    frame.first = *(Pair_1F3218*)(self + 0x1ac);
    frame.second = *(Pair_1F3218*)(frame.dest + 0xC);
    frame.third = *(Pair_1F3218*)(self + 0x1c4);
    func_0022D740(self, value);
    *(Pair_1F3218*)(self + 0x1c4) = frame.third;
    *(Pair_1F3218*)(frame.dest + 4) = frame.first;
    *(Pair_1F3218*)(frame.dest + 0xC) = frame.second;
}

s32 func_00154518(u8*);
bool func_001BD830(s32*, s32);
bool func_001B5D08(s32*, s32);

bool func_001F0F70(u8* self, s32 value)
{
    s32 result;
    bool answer;
    if (!func_00154518(self)) goto no;
    switch (*(s32*)(self + 0x1470)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 8: goto compare;
    case 5: goto first;
    case 6: goto second;
    default: goto no;
    }
first:
    result = func_001BD830((s32*)(self + 0x320), value);
    goto checked;
second:
    result = func_001B5D08((s32*)(self + 0x500), value);
checked:
    if (result) goto compare;
no:
    answer = false;
    goto finish;
compare:
    answer = value == 2;
finish:
    return answer;
}

typedef u32 Quad_1E96E8 __attribute__((mode(TI)));
s32 func_001BADC0(u8*);
void func_001C0F18(void*, void*, Quad_1E96E8);
void func_001B5A90(void*);

void func_001F02D8(u8* self)
{
    if (*(s32*)(self + 0x13E4)) return;
    switch (*(s32*)(self + 0x1470)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 8:
    case 10:
    {
        if (!func_001BADC0(self)) return;
        u8* item = *(u8**)(self + 0x218);
        if (*(u64*)(*(u8**)(item + 0x4C) + 0x120) & 0x2000000000000000ULL) return;
        if (*(s32*)(self + 0x1164)) return;
        func_001C0F18(self + 0xA20, *(void**)(item + 0x40), *(Quad_1E96E8*)(item + 0x60));
        return;
    }
    case 6:
        func_001B5A90(self + 0x500);
        return;
    default:
        return;
    }
}

void func_001F08B8(u8*, s32);

void func_001F0CE0(u8* self, s32 value)
{
    switch (value) {
    case -1: goto blockMinus;
    case 0: goto block0;
    case 1: goto block5;
    case 2: goto block6;
    case 3: goto block7;
    case 9: goto block8;
    case 10: goto block3;
    case 5: goto block9;
    case 6: goto block10;
    case 4:
    case 7:
    case 8:
    default: goto finish;
    }
blockMinus:
    func_001F08B8(self, -1);
    goto finish;
block0:
    func_001F08B8(self, 0);
    goto finish;
block5:
    func_001F08B8(self, 5);
    goto finish;
block6:
    func_001F08B8(self, 6);
    goto finish;
block7:
    func_001F08B8(self, 7);
    goto finish;
block8:
    func_001F08B8(self, 8);
    goto finish;
block3:
    func_001F08B8(self, 3);
    goto finish;
block9:
    func_001F08B8(self, 9);
    goto finish;
block10:
    func_001F08B8(self, 10);
    goto finish;
finish:
    return;
}

s32 func_001C8768(void*, s32);

s32 func_001F4F40(void* self, s32 value)
{
#ifdef SLY3_PAL
    const s32 offset = -5;
#else
    const s32 offset = 0;
#endif
    s32 result;
    if (!func_001C8768(self, 0x7D3)) goto other;
    switch (value) {
    case 0: goto first;
    case 2: goto second;
    case 7: goto third;
    case 4:
    case 8: goto fourth;
    case 12: goto shared;
    default: goto other;
    }
first:
    result = 0x219 + offset;
    goto finish;
second:
    result = 0x217 + offset;
    goto finish;
third:
    result = 0x218 + offset;
    goto finish;
fourth:
    result = 0x216 + offset;
    goto finish;
other:
    if (!func_001C8768(self, 0x7D4)) goto no;
    switch (value) {
    case 0: goto fifth;
    case 2: goto sixth;
    case 1: goto seventh;
    case 7: goto eighth;
    case 12: goto shared;
    default: goto no;
    }
fifth:
    result = 0x221 + offset;
    goto finish;
sixth:
    result = 0x222 + offset;
    goto finish;
seventh:
    result = 0x223 + offset;
    goto finish;
eighth:
    result = 0x224 + offset;
    goto finish;
shared:
    result = 0x204 + offset;
    goto finish;
no:
    result = -1;
finish:
    return result;
}

extern s32 D_0036DBE0;
s32 func_0025E150();

s32 func_001F53A8(void* self, s32 value)
{
#ifdef SLY3_PAL
    const s32 offset = -5;
#else
    const s32 offset = 0;
#endif
    switch (value) {
    case 12: return 0x204 + offset;
    case 0: return 0x20E + offset;
    case 1: return 0x20B + offset;
    case 2: return 0x20D + offset;
    case 3: return 0x20A + offset;
    case 4: return 0x207 + offset;
    case 7: return 0x20C + offset;
    case 8: return 0x208 + offset;
    default: break;
    }
    if ((D_0036DBE0 ^ 2) == 0 && value == 5) return 0x206 + offset;
    if (func_0025E150() == 0x23 && value == 5) return 0x209 + offset;
    return -1;
}

extern s32 D_0036B250;
extern s32 D_00346F80[];
extern s32 func_00140738(s32);
extern s32 func_00154798(s32, s32);
s32 func_001F5720(void*, s32 value)
{
#ifdef SLY3_PAL
    const s32 offset = -5;
#else
    const s32 offset = 0;
#endif
    switch (value) {
    case 12: return 0x204 + offset;
    case 0: return 0x25A + offset;
    case 2: return 0x25B + offset;
    case 4: return 0x25C + offset;
    case 1: return 0x25D + offset;
    case 10: return 0x203 + offset;
    case 8:
        if (!func_00140738(D_0036B250)) goto missing;
        return 0x25E + offset;
    case 5: case 6: case 9:
        if (!(func_00154798(D_0036B250, 13) & D_00346F80[value])) goto missing;
        return 0x25F + offset;
    default: goto missing;
    }
missing:
    return -1;
}

s32 func_001F5550(void*, s32 value)
{
#ifdef SLY3_PAL
    const s32 offset = -5;
#else
    const s32 offset = 0;
#endif
    switch (value) {
    case 12: return 0x204 + offset;
    case 0: return 0x22D + offset;
    case 1: return 0x22B + offset;
    case 4: return 0x229 + offset;
    case 5: return 0x22A + offset;
    case 7: return 0x22C + offset;
    case 8: return 0x227 + offset;
    default: break;
    }
    s32 state = func_0025E150();
    if (state == 0x21) goto first;
    if (state == 0x24) goto second;
    return -1;
first:
    if (value == 2) goto a;
    if (value == 3) goto b;
    return -1;
a: return 0x225 + offset;
b: return 0x228 + offset;
second:
    if (value == 2) goto c;
    if (value == 3) goto d;
    return -1;
c: return 0x226 + offset;
d: return 0x22E + offset;
}
