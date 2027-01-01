// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern u8 D_00321240[];

void* func_00175240(s32 index)
{
    if (index == -1)
        return 0;
    return D_00321240 + (index << 3);
}

void func_001742B0(s32, s32);
void func_001749A8(s32, s32);
void func_00174B00(s32, s32);
void func_00175678(s32, s32);
void func_00176210(s32, s32);
void func_00177098(s32, s32);
s32 func_001C7340();
void func_001C9118(void*, s32);
s32 func_0011AF60(s32 *, s32);
s32 func_001C78A0();
extern s32 D_00479B98;
s32 func_0011B028(s32 *, s32);
s32 func_001C7938();
void func_00177330(s32, s32);
s32 func_001F4950(s32 *, s32);
extern s32 D_00475480;
s32 func_00168AB0(void *, s32, s32, s32);
void *func_001750B0(s32 id);
s32 func_0013BD88(s32, void *);
s32 func_0029F158();
s32 func_0029FA38(s32);
s32 func_0029FA60(s32);
extern s32 D_0036BD38;
extern s32 D_0036BD3C;
extern s32 D_0036BD40;
extern s32 D_0036BD44;
extern s32 D_0036BD48;

void func_001743E8(void) {
    func_001742B0(1, 0xFFFF);
}

void func_00174408(void) {
    func_0029FA60(1);
    func_0029F158();
    D_0036BD38 = func_0029FA38(0);
    D_0036BD3C = func_0029FA38(1);
    D_0036BD40 = func_0029FA38(2);
    D_0036BD44 = func_0029FA38(8);
    D_0036BD48 = func_0029FA38(9);
}

void func_001744C0(int* self)
{
	self[0] = 0;
	self[1] = 0;
	self[2] = 0;
	self[3] = 0;
}

void func_001744D8(void* p)
{
    s32 v = *(s32*)((char*)p + 4);
    *(s32*)((char*)p + 8) = 0;
    *(s32*)((char*)p + 0xC) = v;
}

void func_001746A8(void) {

}

void func_001749A0(void) {

}

void func_00174AE0(void) {
    func_001749A8(1, 0xFFFF);
}

void func_00174C38(void) {
    func_00174B00(1, 0xFFFF);
}

s32 func_00174FF0(s32 arg0, s32 arg1) {
    return arg0 + arg1;
}

s32 func_00174FF8(s32 arg0, s32 arg1) {
    return arg0 + (arg1 * 0x10);
}

s32 func_001751C0(void *self, void * unused, s32 value)
{
    s32 result;
    void *object = func_001750B0((s32)self);
    s32 kind = *(s32 *)((char *)object + 0x448);
    result = func_00168AB0(object, 1, (kind == 0 ? 3 : 2), value);
    return result;
}

void func_00175208(s32 arg0, s32 arg1, s32 arg2) {
    func_00168AB0(func_001750B0(arg0), 2, 2, arg2);
}

void func_001757B0(void) {
    func_00175678(1, 0xFFFF);
}

s32 func_00175BA8(char* p, s32 v)
{
	return *(s32*)(p + 0x60) + (((s32)((v - *(s32*)(p + 0x8)) * 0xCCCCCCCD) >> 3) * 0x60);
}

void func_00176348(void) {
    func_00176210(1, 0xFFFF);
}

void func_001771D0(void) {
    func_00177098(1, 0xFFFF);
}

void func_001771F0(s32 arg0) {
    func_001C7340();
    func_001C9118((void*)arg0, 1);
}

void func_00177220(s32 arg0) {
    func_001C78A0();
    func_0011AF60(&D_00479B98, arg0);
}

void func_00177258(s32 arg0) {
    func_001C7938();
    func_0011B028(&D_00479B98, arg0);
}

void func_00177468(void) {
    func_00177330(1, 0xFFFF);
}

void func_00177838(s32 arg0) {
    func_001F4950(&D_00475480, arg0);
}

void func_00177B78(char *self, s32 mode, s32 value) {
    if (mode == 1) {
        if (value == *(s32 *)(self + 0x128)) {
            func_0013BD88(value, self);
            *(s32 *)(self + 0x128) = 0;
        } else if (value == *(s32 *)(self + 0x12C)) {
            func_0013BD88(value, self);
            *(s32 *)(self + 0x12C) = 0;
        }
    }
}

void* func_00177BD8(void* self, s32 value)
{
    if (value == 1) {
        *(s32*)((char*)self + 0xD0) = value;
    }
    return self;
}

struct S_174828 { u8 pad[0xC]; u8* cur; };

struct S_174000 { u8 pad0[0x4]; u32 f4; u8* begin; u8* cur; };

struct S_00119A38 { u8 pad0[0x30]; u8* ptr30; };

struct S_00175870 { u8 pad0[0x64]; u32 field64; };

struct S_001A2D30 { u8 pad0[0x30]; u8* ptr30; };

extern s32 D_00321188[];

extern u8 D_00350ED0[];

extern u32 D_0036AEAC;

extern u8 D_0035B528[];

extern void func_001D2818(void* self);

extern void func_0013B078(void* self, s32 arg);

extern void* func_001A30A8(void);

extern void func_001D2720(void* self);

extern void func_001748F8(void* self);

extern void func_001746A8(void* self);

extern void func_001744C0(void* self);

extern u32 func_00117BF0(void* a0, u32 a1, u32 a2, u32 a3);

void func_00174600(S_174000* self, void* a1, u32* out1, u32* out2, u32* out3) ;

void func_00174828(S_174828* self) ;

void func_001748B8(S_174828* self) ;

void func_00174550(S_174000* self, u32* out1, u32* out2) ;

extern u8 D_0036B118[];

extern void* func_001D25B0(void*);

void func_001744E8(void* self, s32 arg1)
{
    s32 local[2];
    s32 shifted = arg1 << 4;
    local[0] = shifted;
    local[1] = 0x10;
    void* result = func_001D25B0(local);
    *(s32*)((u8*)self + 0xC) = (s32)result;
    *(s32*)self = (s32)result + shifted;
    *(s32*)((u8*)self + 4) = (s32)result;
}

void func_00174538(s32 p0, s32 p1, s32 p2) { *(s32*)((u8*)(p0) + 0x4) = p2; *(s32*)((u8*)(p0) + 0xC) = p2; *(s32*)((u8*)(p0) + 0x0) = (p2 + (p1 << 4)); }

void func_00174550(S_174000* self, u32* out1, u32* out2) { func_001748F8(self); func_001746A8(self); if (out1) *out1 = ((u32)(self->cur - (u8*)self->f4)) >> 4; if (out2) *out2 = self->f4; func_001744C0(self); }

void func_001745C8(S_174000* self, u32* arg1, u32* out1, u32* out2)
{
    func_00174600(self, D_0036B118, arg1, out1, out2);
}

void func_00174600(S_174000* self, void* a1, u32* out1, u32* out2, u32* out3) { func_001748F8(self); func_001746A8(self); u32 n = ((u32)(self->cur - (u8*)self->f4)) >> 4; if (out1) *out1 = n; if (out2) *out2 = self->f4; if (out3) *out3 = func_00117BF0(a1, n << 4, self->f4, 4); func_001744C0(self); }

void func_00174828(S_174828* self) { func_001748F8(self); u8* p = self->cur; self->cur = p + 0x10; *(u64*)p = 0x60000000ULL; *(u64*)(p + 8) = 0; }

void func_001748B8(S_174828* self) { func_001748F8(self); u8* p = self->cur; self->cur = p + 0x10; *(u64*)p = 0x70000000ULL; *(u64*)(p + 8) = 0; }

s32 func_00175098(s32 i) { return *(s32*)((u8*)D_00321188 + (i << 2)); }

extern s32 func_00175070(s32);
struct Table_001750B0 { u8 pad0[0x3EBC]; void* values[1]; };
void* func_001750B0(s32 id)
{
    s32 index = func_00175098(func_00175070(id));
    return ((Table_001750B0*)&D_00475480)->values[index];
}

void* func_001750E8(s32 i) { extern u8 D_003211C0[]; if (i == -1) return 0; return D_003211C0 + (i<<3); }

void func_00175870(S_00175870* self, s32 arg) { D_0036AEAC = self->field64; if (arg & 1) func_001D2818(self); }

struct __attribute__((packed)) Unaligned_00174000
{
    u64 value;
};
extern void func_0028FE20(void*);
void func_00174000(void* self)
{
    Unaligned_00174000 value = *(Unaligned_00174000*)((u8*)self + 0xF4);
    func_0028FE20(self);
    *(Unaligned_00174000*)((u8*)self + 0xF4) = value;
}

extern void func_001D2820(void*, s32, s32);
void func_00174868(void* self, s32 index, s32 arg2)
{
    u8** cursor = (u8**)((u8*)self + 0xC);
    func_001D2820(*cursor, arg2, index);
    *cursor += index * 0x10;
}

struct __attribute__((packed)) Unaligned_00177290
{
    u64 value;
};
extern void func_001C8BF0(void*);
void func_00177290(void* self)
{
    Unaligned_00177290 value = *(Unaligned_00177290*)((u8*)self + 0x40);
    func_001C8BF0(self);
    *(Unaligned_00177290*)((u8*)self + 0x40) = value;
}

s32 func_00175070(s32 n) { if(n==-1) return -1; s32 q=n/16; return q; }


extern s32 func_001C7D60(void*);
extern void func_001C7A00(void*, s32, s32);

void func_00177B38(void* self)
{
    s32 result = func_001C7D60(*(void**)(*(u8**)(*(u8**)((u8*)self + 0xD4) + 0x8)));
    func_001C7A00(self, result, 0);
}

extern void func_001748F8(void*);
void func_001746C0(u8* p)
{
    func_001748F8(p);
    u8* node=*(u8**)(p+12);
    *(u8**)(p+8)=node;
    *(u8**)(p+12)=node+16;
    *(u64*)node=0x10000000;
    *(u64*)(*(u8**)(p+8)+8)=0;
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
void func_001742B0(s32 arg0, s32 arg1) {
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

void func_001749A8(s32 arg0, s32 arg1) {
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

void func_00174B00(s32 arg0, s32 arg1) {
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

void func_00175678(s32 arg0, s32 arg1) {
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

void func_00176210(s32 arg0, s32 arg1) {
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

void func_00177098(s32 arg0, s32 arg1) {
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

void func_00177330(s32 arg0, s32 arg1) {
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

s32 func_00174C58(s32* a, s32* b)
{
    f32 x = *(f32*)(*a + 4);
    f32 y = *(f32*)(*b + 4);
    if (y < x)
        return -1;
    if (x < y)
        return 1;
    return (*a - *b) >> 4;
}

s32 func_00174CA0(s32* a, s32* b)
{
    f32 x = *(f32*)(*a + 4);
    f32 y = *(f32*)(*b + 4);
    if (y < x)
        return 1;
    if (x < y)
        return -1;
    return (*b - *a) >> 4;
}

s32 func_00175070(s32);
s32 func_00175008(s32 value)
{
    if (value == -1)
        return -1;
    s32 state = func_00175070(value);
    if (state == 0 || state == 9)
        return -1;
    return value % 16;
}

struct PacketState { u32 unused[2]; void* start; u8* cursor; };
void func_001747A0(PacketState* self, u32 value)
{
    s32 reset = 0;
    if (self->start) {
        func_001748F8(self);
        reset = 1;
    }
    u8* cursor = self->cursor;
    self->cursor = cursor + 0x10;
    *(u64*)cursor = ((u64)value << 32) | 0x50000000;
    *(u64*)(cursor + 8) = 0;
    if (reset) {
        self->start = self->cursor;
        self->cursor += 0x10;
        *(u64*)self->start = 0x10000000;
        *(u64*)((u8*)self->start + 8) = 0;
    }
}

void func_00174708(PacketState* self, s32 low, u32 high)
{
    s32 reset = 0;
    if (self->start) {
        func_001748F8(self);
        reset = 1;
    }
    u8* cursor = self->cursor;
    self->cursor = cursor + 0x10;
    *(u64*)cursor = ((u64)high << 32) | ((s64)low | 0x40000000);
    *(u64*)(cursor + 8) = 0;
    if (reset) {
        self->start = self->cursor;
        self->cursor += 0x10;
        *(u64*)self->start = 0x10000000;
        *(u64*)((u8*)self->start + 8) = 0;
    }
}

extern s32 func_0028FD70(u8*);
extern void func_0011AF38(void*, s32);

void func_00177520(u8* self)
{
    (void)func_0028FD70(self);
    *(s32*)(self + 0xE0) = 1;
    *(s32*)(self + 0xE4) = -1;
    *(s32*)(self + 0xF8) = -1;
    *(f32*)(self + 0xEC) = 10.0f;
    *(f32*)(self + 0xE8) = 10.0f;
    *(f32*)(self + 0x124) = -1.0f;
    func_0011AF38(self + 0xFC, 0x108);
    func_001C9118(self, 0);
    s32 flags = *(s32*)(self + 0x3C);
    if ((flags ^ 1) & 1) {
        *(s32*)flags |= 2;
    } else {
        *(s32*)(self + 0x3C) = flags | 2;
    }
}

typedef long long Vector_174238 __attribute__((vector_size(16)));
extern s32 func_00173B70(void*, Vector_174238);
s32 func_00174238(u8* self, void* arg)
{
    s64 flags = self[0x2F];
    if ((s32)flags & 1) {
        u8* state = *(u8**)((u8*)arg + 0x14);
        if (!*(s32*)(state + 0x40)) {
            u8* table = *(u8**)(self + 0xC);
            typedef u8* (*Call)(void*);
            u8* result = (*(Call*)(table + 0x124))(self + *(s16*)(table + 0x120));
            return func_00173B70(arg, *(Vector_174238*)(result + 0x30));
        }
    }
    return 0;
}

extern s32 D_00474F50;
extern s32 D_00474F58[];
extern s32 func_00175070(s32);
extern void* func_001750B0(s32);
extern void func_001747A0(void*, s32);
extern s32 func_00168AB0(void*, s32, s32, void*);
void func_00175110(s32 id, s32 group, void* value)
{
    if (func_00175070(group) <= 0) {
        for (s32 i = 0; i < D_00474F50; ++i)
            func_001747A0(value, D_00474F58[i]);
    }
    u8* object = (u8*)func_001750B0(id);
    func_00168AB0(object, 0, 0, value);
    *(s32*)(object + 0x448) = 1;
}

struct Table_1772D8 { u8 pad[0x18]; s16 offset; u8 pad2[2]; void (*call)(u8*, s32, s32, s32, void*, s32); };
void func_001772D8(u8* self, s32 first, s32 second)
{
    struct Payload { s32* first; s32* second; } payload;
    payload.first = &first;
    payload.second = &second;
    Table_1772D8* table = *(Table_1772D8**)(self + 0xC);
    table->call(self + table->offset, 0x14, 0, 2, &payload, 0);
}

struct State_1757D0 {
    s32 count;
    u8 pad[0x4C];
    s32 a, b, c, d;
    void* allocation;
    State_1757D0* previous;
};
extern void func_0011B290(void*, s32);
extern void* func_001D2670(void*);
State_1757D0* func_001757D0(State_1757D0* self, s32 a, s32 b, s32 c, s32 d)
{
    func_0011B290(self, a * 2);
    self->a = a;
    self->b = b;
    self->c = c;
    self->d = d;
    struct Request { s32 size, align; } req;
    req.size = self->count * 0x60;
    req.align = 16;
    void* allocation = func_001D2670(&req);
    self->allocation = allocation;
    self->previous = (State_1757D0*)D_0036AEAC;
    D_0036AEAC = (u32)self;
    return self;
}
