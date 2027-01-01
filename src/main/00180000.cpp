// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct State_00181888
{
    s32 type;
    u8 pad4[4];
    u8* data;
};
s32 func_0017FFD0(s32, s32);
s32 func_00180460(s32, s32);
s32 func_00238978();
void func_00180630(s32,s32);
void func_00181DD8(s32,s32);
void func_001826B0(s32,s32);
void func_00182A88(s32,s32);
void func_00183C10(s32,s32);
s32 func_00238970();
s32 func_00252E40(s32, s32);
s32 func_00238980();
s32 func_00252FC0(s32, s32);
s32 func_001825C0(void *, s32, s32);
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
s32 func_0018C750(s32 *);
s32 func_0027E190(s32 *);
extern s32 D_0036C2E0;
extern s32 D_0036C308;

extern s32 func_00271B20(s32, s32);
extern void func_00293380(s32, void*, s32);
extern void func_00293DF8(s32);
extern void func_00294260(s32, s32);
extern void func_0018DE80(void);
extern s32 D_0036C684;
extern s32 D_0036C688;
extern s32 D_0036C658;
extern s32 D_0036C668;
extern s32 D_00349F8C;
extern void func_00252E40(void*, s32);
extern void func_00238970(void*);
extern void func_00292034(void*, s32, s32);
extern s32 D_0036C694;
extern s32 D_0036C674;
extern u8 D_0036C698[];
extern void func_001C7340(void*);
extern void func_0011AF38(void*, s32);
extern void func_001C9118(void*, s32);
void func_00183D80(u8* self) ;
void func_00183000() ;
struct P { u32 x; } __attribute__((packed));
void func_00181F30(u8* s);
void func_00182BE0(void);
void func_001813E8(u8* a, u8* b);
void func_00180108(void) {
    func_0017FFD0(1, 0xFFFF);
}

void func_00180128(char* pgoal)
{
    s32 temp_a0;

    func_00238970();
    temp_a0 = *(s32*)(pgoal + 0x10);
    *(s32*)(pgoal + 0x50) = -1;
    func_00252E40(temp_a0, 0x38);
}

void func_00180160(void* pgoal)
{
    func_00238980();
    func_00252FC0(*(s32*)((char*)pgoal + 0x10), 0x38);
}

void func_00180190(s32 arg0) {
    func_00238978();
    func_00180460(arg0, 0);
}

void func_00180630(s32 arg0, s32 arg1) {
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

void func_00180768(void) {
    func_00180630(1, 0xFFFF);
}

void func_00181DD8(s32 arg0, s32 arg1) {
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

void func_00181F10(void) {
    func_00181DD8(1, 0xFFFF);
}

void func_00182028(void *pgoal)
{
    func_00238980();
    func_001825C0(pgoal, -1, 0);
    func_00252FC0(*(s32 *)((char *)pgoal + 0x10), 0x2D);
}

void func_001826B0(s32 arg0, s32 arg1) {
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

void func_001827E8(void) {
    func_001826B0(1, 0xFFFF);
}

void func_00182A88(s32 arg0, s32 arg1) {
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

void func_00182BC0(void) {
    func_00182A88(1, 0xFFFF);
}

void func_00183C10(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        func_0018C750(&D_0036C2E0);
        func_0027E190(&D_0036C308);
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

void func_00183D60(void) {
    func_00183C10(1, 0xFFFF);
}


void func_001813E8(u8* a, u8* b) { *(P*)(a+0x16C) = *(P*)b; *(P*)(a+0x164) = *(P*)(a+0x16C); }
void func_00181888(State_00181888* self, s32 value, s32 offset)
{
    u16 narrowed = (u16)value;
    switch (self->type)
    {
    case 0:
        self->data[offset] = (u8)narrowed;
        break;
    case 1:
        *(u16*)(self->data + offset * 2) = narrowed;
        break;
    }
}
void func_00181F30(u8* s) { func_00238970(s); func_00252E40(*(void**)(s+0x10), 0x2D); *(s32*)(s+0x30) = -1; }
void func_00182BE0(void) { func_00293380(5, (void*)func_0018DE80, 0); func_00293DF8(5); D_0036C684 = func_00271B20(0, 2); D_0036C688 = func_00271B20(2, 2); func_0011AF38(&D_0036C658, 0x444); func_0011AF38(&D_0036C668, 0x1090); func_00294260(D_00349F8C, 0); }
void func_00183000() { func_00292034(D_0036C698, 0, 0x3C); D_0036C694 = 0; D_0036C674 = 0; }
void func_00183D80(u8* self) { func_001C7340(self); *(f32*)(self + 0x50) = 50.0f; *(f32*)(self + 0x58) = 100.0f; *(f32*)(self + 0x60) = 2000.0f; func_001C9118(self, 1); s32 f = *(s32*)(self + 0x3C); if (!(f & 1)) { *(s32*)f |= 0xA; } else { *(s32*)(self + 0x3C) = f | 0xA; } }

void func_00181290(void* self)
{
    extern u8 D_0036C2D0[];
    u32 index = *(u32*)self;
    ((void**)D_0036C2D0)[index] = self;
}

extern s32 func_00180850(s32);
extern u8 D_0036C2D0[];

extern void func_00174708(s32, u32, s32);
void func_00182D60(s32 self, s32 first, s32 last) { func_00174708(self, (u32)(last - first + 15) >> 4, first); }

extern u16 D_00344FB0[];
s32 func_00180850(u16 value)
{
    s32 index = 0;
    while (index < 3)
    {
        if (value == D_00344FB0[index])
            return index;
        ++index;
    }
    return -1;
}

extern u8 D_0036C2D0[];
extern u32 D_0036BF00;
void func_00180788(void)
{
    D_0036BF00 = *(u32*)D_0036C2D0;
}

void* func_00180898(u32 value)
{
    s32 index = func_00180850((u16)value);
    if (index != -1)
        return ((void**)D_0036C2D0)[index];
    return 0;
}

struct Packed_1813
{
    u32 value;
} __attribute__((packed));

struct State_1813
{
    s32 a, b, c, d, e, f;
    u8 pad[0x160 - 24];
    s32 zero;
    Packed_1813 x, y, z;
};

void func_001813B0(State_1813* p)
{
    p->c = p->b;
    p->e = p->f;
    p->y = p->z;
    p->x = p->y;
    p->zero = 0;
}

s32 func_00181800(u8* self, s32 index)
{
    switch (*(s32*)self)
    {
    case 0:
    {
        u32 address = *(u32*)(self + 8) + index;
        if (address >= *(u32*)(self + 4) && address < *(u32*)(self + 12))
            return *(u8*)address;
        break;
    }
    case 1:
    {
        u32 address = *(u32*)(self + 8) + index * 2;
        if (address >= *(u32*)(self + 4) && address < *(u32*)(self + 12))
            return *(u16*)address;
        break;
    }
    }
    return 0;
}

void func_001818C8(u8* self, s32 value)
{
    switch (*(s32*)self)
    {
    case 0:
        *(s32*)(self + 8) += value;
        break;
    case 1:
        *(s32*)(self + 8) += value * 2;
        break;
    }
}

void func_0018CA08(char*,s32,s32,s32);
void func_0018CCC0(u8*,s64,s64);
void func_0018C798(char*);
void func_001748B8(void*);
void func_00174550(void*,u32*,u32*);
void func_00182E68(u8* self,u32* first,u32* second)
{
    func_0018CA08((char*)self,0,1,14);
    func_0018CCC0(self,0x61,0);
    func_0018C798((char*)self);
    func_001748B8(self);
    func_00174550(self,first,second);
}

struct Entry_180A88;
struct Packet_180A88;
extern s32 func_00180A88(Entry_180A88*, Packet_180A88*);
extern void func_0018CD20(char*, s32, u64);
void func_00180D80(u8* self, u8* state)
{
    s32 result = func_00180A88((Entry_180A88*)self, (Packet_180A88*)state);
    func_0018CA08((char*)state, 6, 1, 14);
    if (result) func_0018CCC0(state, 0x3f, 0);
    func_0018CCC0(state, 6, *(s64*)(self + 0x50));
    func_0018CCC0(state, 0, 0x1d6);
    func_0018CD20((char*)state, 5, 0x43431);
}

extern s32 func_002BC640(void*, s32);
extern s32 func_002BC648(void*, s32);
extern s32 D_0036DBE0[];
void func_001808E0(s32 unused, s32 enabled, u8* self)
{
    if (enabled) {
        func_0018CA08((char*)self, 0, 1, 14);
        s32 a = func_002BC640(D_0036DBE0, D_0036DBE0[1]);
        s32 b = func_002BC648(D_0036DBE0, D_0036DBE0[2]);
        u64 packed = ((u64)(a - 1) << 16) | ((u64)(b - 1) << 48);
        func_0018CCC0(self, 0x40, (s64)packed);
    }
}

extern u8* func_001812B0(u8*, u32);
f32 func_00180A30(u8* self, u32 index)
{
    u8* entry = func_001812B0(self, index & 0xFFFF);
    if (entry)
        return (f32)(*(u16*)(entry + 6) + 1) * *(f32*)(self + 0x10);
    return *(f32*)(self + 0x10) * (f32)*(s32*)(self + 8);
}

u8* func_001812B0(u8* self, u32 key)
{
    key &= 0xffff;
    if (key == 0xa0) key = 32;
    s32 low = 0;
    s32 high = *(s32*)(self + 0x138) - 1;
    while (low <= high) {
        s32 mid = (high + low) / 2;
        u8* entry = (u8*)((u32)(mid * 8) + (u32)*(u8**)(self + 0x13c));
        s32 diff = (s32)key - *(u16*)entry;
        if (!diff) return entry;
        if (diff > 0) low = mid + 1;
        else high = mid - 1;
    }
    return 0;
}

extern s32 func_00271700(u16*);
u8* func_00181330(u8* self, u16* text, s32 id)
{
    *(s32*)self = 1;
    *(u16**)(self + 4) = text;
    s32 length = func_00271700(text);
    *(s32*)(self + 0x14) = id;
    *(s32*)(self + 0x170) = 0xff808080;
    *(u8**)(self + 0xC) = (u8*)*(u16**)(self + 4) + length * 2 + 2;
    *(s32*)(self + 0x16C) = 0xff808080;
    *(s32*)(self + 0x168) = 0xff808080;
    *(s32*)(self + 0x164) = 0xff808080;
    func_001813B0((State_1813*)self);
    return self;
}

extern s32 func_00181910(u8*, s32);
f32 func_00181A90(u8* self, s32 index)
{
    u8* data = *(u8**)(self + 0x14);
    f32 scale = (f32)*(s32*)(data + 0xC) * *(f32*)(data + 0x14);
    return scale * (f32)func_00181910(self, index);
}
extern u32 D_0036DBEC;
extern u32 D_0036C690;
s32 func_00182FB8()
{
    if (D_0036DBEC & 3) return 0;
    if (D_0036C690) return 0;
    return ((*(u32*)0x12001000 >> 13) & 1) ^ 1;
}

extern u8 D_0036BF10[], D_0036C2D0[];
extern void* D_00344FA0[];
extern s32 D_0036DBFC;
extern void func_00292034(void*, s32, s32);
extern void func_00196AA8(void*, s32, s32);
extern void func_00181118(void*, void*, void*);
void func_001807A0() {
    u32 scratch[0x630 / 4] __attribute__((aligned(16)));
    func_00292034(D_0036BF10, 0, 0x3C0);
    func_00292034(D_0036C2D0, 0, 0xC);
    func_00196AA8(scratch, D_0036DBFC * 2, D_0036DBFC * 3);
    for (s32 i = 0; i < 3; ++i) {
        void* item = D_00344FA0[i];
        if (item) func_00181118(D_0036BF10 + i * 0x140, item, scratch);
    }
}

extern void func_00238AE8(void*);
extern u8* func_00238690(void*, s32);
extern void func_001D8B40(void*, s32);
void func_001825C0(u8* self, s32 state, s32 value)
{
    if (state == *(s32*)(self + 0x30))
        return;
    func_00238AE8(self + 0x18);
    *(s32*)(self + 0x30) = state;
    if (state != 0) {
        if (state == 1)
            goto active;
        return;
    }
    {
        u8* entry = func_00238690(*(u8**)(self + 0x10) + 0x29c, 0xca);
        *(void**)(entry + 0x38) = *(void**)(*(u8**)(*(u8**)(self + 0x10) + 0x3d8) + 0xc);
        u8* table = *(u8**)(entry + 0xc);
        (*(void (**)(void*))(table + 0x44))(entry + *(s16*)(table + 0x40));
        return;
    }
active:
    {
        u8* entry = func_00238690(*(u8**)(self + 0x10) + 0x29c, 0xf0);
        func_001D8B40(entry, value);
        *(s32*)(entry + 0xb0) = 13;
        *(void**)(entry + 0xb8) = *(void**)(*(u8**)(*(u8**)(self + 0x10) + 0x3d8) + 0xc);
        u8* table = *(u8**)(entry + 0xc);
        (*(void (**)(void*))(table + 0x44))(entry + *(s16*)(table + 0x40));
    }
}

extern void func_00174538(void*, s32, void*);
extern void func_001746C0(void*);
extern void func_0027E290(void*);
extern void func_0027E760(void*, void*);
extern void func_001748F8(void*);
extern void func_00182D60(void*, void*, void*);
extern u8 D_002C4BF0[], D_002C8C08[];
void func_00182D88(void* self, u32* first, u32* second)
{
    struct __attribute__((aligned(16))) Frame { u8 scratch[128], context[48]; } frame;
    func_0018C750((s32*)frame.context);
    func_00174538(frame.context, 8, frame.scratch);
    func_0018CA08((char*)frame.context, 0, 1, 14);
    func_0018CCC0(frame.context, 97, 0);
    func_0018C798((char*)frame.context);
    func_001746C0(self);
    func_0027E290(self);
    func_0027E760(self, frame.context);
    func_001748F8(self);
    func_00182D60(self, D_002C4BF0, D_002C8C08);
    func_001748B8(self);
    func_00174550(self, first, second);
}

struct Entry_180A88 {
    s32 index;
    u8 pad4[0x54];
    s32 a, b;
    u8 pad60[0x60];
    s32 c, d, e, f;
    u8 padD0[0x60];
    s32 g, h;
};
struct Packet_180A88 { u8 pad[0x2C]; u32 mask; };
extern Packet_180A88* D_0036C328;

s32 func_00180A88(Entry_180A88* self, Packet_180A88* state)
{
    s32 changed;
    if ((void*)state == &D_0036C2E0) {
        u32 bit = 1u << self->index;
        u32 old = D_0036C328->mask;
        changed = (old & bit) ? 0 : 1;
        D_0036C328->mask = old | bit;
    } else {
        changed = 1;
    }
    if (changed) {
        func_001748F8(state);
        func_00174708((s32)state, self->a, self->b);
        func_00174708((s32)state, self->c, self->d);
        if (self->e) {
            func_00174708((s32)state, self->e, self->f);
            func_00174708((s32)state, self->g, self->h);
        }
        func_001746C0(state);
    }
    return changed;
}
