// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_00284DC8(void*, s32);
s32 func_0025D350(s32 *, s32, s32, s32, s32, s32, s32, s32);
extern s32 D_00475480;
s32 func_001858D0(s32 *, s32, s32, s32, s32, s32);
extern s32 D_0036C700;
void func_002802D8(s32,s32);
s32 func_0013BEC0();
s32 func_0023E290();
s32 func_0011E118(s32);
s32 func_00240850();
void func_00281978(s32,s32);
void func_00282F78(s32,s32);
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
s32 func_0023AE08();

struct State_283620 { u8 pad[0x9C]; f32 x9C; f32 xA0; };
extern void func_00271448(u8*, u8*, s32);
extern void func_00271448(u8*, u8*, u8*, u8*, s32);
extern void func_00271448(u8*, u8*, s32, s32);
extern void func_00271448(u8*, u8*, void*);
extern f32 func_002A4188(f32, f32);
extern void func_00271448(u8*, u8*, u8*, u8*);
extern void func_00271448(u8*, u8*, s32, s32, s32);
extern u8 D_003295C0[];
extern u8 D_003295C8[];
extern f32 func_0011ED10(f32);
extern void* func_0017E1B8(void*, s32, s32, u8*);
extern void func_001C7DC8(void*);
extern void func_0011AD80(void*, u8*);
extern void func_00283278(s32, s32, s32, s32, s32, s32, f32);
extern void func_00280270(s32, s32);
extern void func_002B8670(void*);
extern u8 D_00350960[];
void func_002832C0(s32 p0, s32 p1, s32 p2, s32 p3);
void func_00283228(u8* a);
void func_002832E8(s32 p0, s32 p1, s32 p2, s32 p3, s32 p4);
void func_002802B8(s32 p0);
void func_00283310(s32 p0, s32 p1, s32 p2, s32 p3, s32 p4);
u8* func_00283740(u8* a);
void func_00280298(s32 p0);
void func_00283620(State_283620* a0, u8* a1, f32 f);
void func_002801C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg1 != 0) {
        func_0025D350(&D_00475480, arg0 + 0xD4, 4, arg0 + 0xD0, arg1, arg2, arg3, arg4);
    }
}

void func_00280208(s32 arg0, s32 arg1, s32 arg2) {
    func_001858D0(&D_0036C700, arg0 + 0x118, 4, arg0 + 0x114, arg1, arg2);
}

void func_00280240(void* p, s32 a, s32 b)
{
    u32 n = *(u32*)((char*)p + 0x138);
    if (n < 4U) {
        *(u32*)((char*)p + 0x138) = n + 1;
        u32* p32 = (u32*)((char*)p + ((n * 8) + 0x13C));
        p32[0] = a;
        p32[1] = b;
    }
}

void func_00280270(char *self, s32 value) { u32 count = *(u32 *)(self + 0x15C); if (count < 4) { *(u32 *)(self + (count << 2) + 0x160) = value; *(u32 *)(self + 0x15C) = count + 1; } }

void func_002802D8(s32 arg0, s32 arg1) {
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

void func_00280410(void) {
    func_002802D8(1, 0xFFFF);
}

void func_00280430(char *self)
{
    s32 flags = func_0023AE08();
    s32 a3 = *(s32 *)(self + 0x3C);
    *(s32 *)(self + 0x15C) = 1;
    *(s32 *)(self + 0x160) = 0x2000;
    *(s32 *)(self + 0x164) = 10;
    *(s32 *)(self + 0x16C) = 0x13;
    if ((a3 ^ 1) & 1) {
        *(s32 *)a3 |= 2;
    } else {
        *(s32 *)(self + 0x3C) = a3 | 2;
    }
}

void func_00280E88(void) {
    func_0013BEC0();
}

void func_00281138(void) {
    func_0023E290();
}

void func_00281158(s32 arg0) {
    func_0011E118(arg0 + 0x48F4);
}

void func_002812A8(void) {

}

s32 func_00281850(void* unused, void* self)
{
    s64 flags = *(s64*)((u8*)self + 0x18);
    s32 high = (s32)((flags << 13) >> 32);
    return (high ^ 1) & 1;
}

void func_00281868(void) {
    func_00240850();
}

void func_00281928(void* self, s32 value)
{
    *(s32*)((char*)self + 0x164) = value;
}

void func_00281978(s32 arg0, s32 arg1) {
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

void func_00281AB0(void) {
    func_00281978(1, 0xFFFF);
}

void func_00282F68(void* self, s32 value, f32 x)
{
    *(s32*)((char*)self + 0x1A4) = value;
    *(f32*)((char*)self + 0x1A8) = x;
}

void func_00282F78(s32 arg0, s32 arg1) {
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

void func_002830B0(void) {
    func_00282F78(1, 0xFFFF);
}

void func_002834D8(void* out, f32 x)
{
    f32 one = 1.0f;
    *(f32*)((char*)out + 0x84) = 0.0f;
    *(f32*)((char*)out + 0x9C) = x;
    *(f32*)((char*)out + 0x78) = one;
    *(f32*)((char*)out + 0x7C) = -1.0f / x;
}

void func_00283790(void* p)
{
    *(int*)((char*)p + 0x14) = 0;
    *(int*)((char*)p + 0x18) = 0;
}


void func_00280298(s32 p0) { func_00280270(p0, 0x1A8); }
void func_002802B8(s32 p0) { func_00280270(p0, 0x1A9); }
void func_00283228(u8* a) { func_001C7DC8(a); void* p = func_0017E1B8((u8*)&D_00475480, 5, *(s32*)(a+0x48), 0); if (p != 0) func_0011AD80((u8*)p+0x8C, a); }
void func_002832C0(s32 p0, s32 p1, s32 p2, s32 p3, f32 value) { func_00283278(p0, p1, -0x1, -0x1, p2, p3, value); }
void func_002832E8(s32 p0, s32 p1, s32 p2, s32 p3, s32 p4, f32 value) { func_00283278(p0, p1, p2, -0x1, p3, p4, value); }
void func_00283310(s32 p0, s32 p1, s32 p2, s32 p3, s32 p4, f32 value) { func_00283278(p0, p1, -0x1, p2, p3, p4, value); }
void func_00283620(State_283620* a0, u8* a1, f32 f) { if (a0->xA0 != 0.0f) { s32 n = (s32)(f * 1000.0f + 0.5f); func_00271448(a1, D_003295C0, n); } else if (a0->x9C != 0.0f) { f32 g = a0->x9C; f32 h = (1.0f - f) * g; f32 r1 = func_002A4188(h, 3600.0f); s32 n1 = (s32)(r1 * 0.01666666753590107f); f32 r2 = func_002A4188(h, 60.0f); s32 n2 = (s32)r2; f32 r3 = func_0011ED10(h); s32 n3 = (s32)((h - r3) * 100.0f); func_00271448(a1, D_003295C8, n1, n2, n3); } }
u8* func_00283740(u8* a) { func_002B8670(a); *(s32*)(a+0x10) = -1; *(void**)(a+0xC) = &D_00350960; *(s32*)(a+0x34) = -1; *(s32*)(a+0x7CC8) = -1; *(s32*)(a+0x7CCC) = -1; *(s32*)(a+0x7CD0) = -1; return a; }

void func_00283B98(s32* destination, s32* source)
{
    s32 value = -1;
    if (source != 0)
        value = source[6];
    *(u32*)(destination + 5) = (u32)source;
    destination[4] = value;
}

extern s32 func_0023E228(void*);
s32 func_002811C8(u8* self, u8* other)
{
    *(u32*)(other + 8) = *(u32*)(self + 0x110);
    *(u32*)(self + 0x110) = (u32)other;
    return func_0023E228(self);
}

extern void func_0023C468(void*);
extern void func_0023FCD8(void*, s32);
void func_002804A0(u8* self)
{
    func_0023C468(self);
    func_0023FCD8(self, 1);
    u8* item = *(u8**)(self + 0xD8);
    *(f32*)(item + 0xD8) = 1.0f;
    *(f32*)(item + 0xD4) = 1.0f;
}


void* func_00281E28(u8* self, s32 value)
{
    s32 count = *(s32*)(self + 0x15C);
    for (s32 index = 0; index < count; ++index)
    {
        u8* entry = self + 0x160 + index * 0xC;
        if (*(s32*)entry == value)
            return entry;
    }
    return 0;
}

s32 func_00280DC8(void* extra, u8* input)
{
    u8* target = *(u8**)(input + 4);
    u8* object = *(u8**)(target + 0xC);
    s16 offset = *(s16*)(object + 0x260);
    s32 (*callback)(void*, void*) = *(s32 (**)(void*, void*))(object + 0x264);
    return callback(target + offset, extra);
}

// SPDX-License-Identifier: AGPL-3.0-or-later

typedef unsigned int Quad_281930 __attribute__((mode(TI)));
struct Entry_281930 { s32 value; u8 pad[12]; Quad_281930 data; };
struct Queue_281930 { u8 pad[0x174]; s32 count; Entry_281930* entries; };
void func_00281930(Queue_281930* self, s32 value, Quad_281930 data)
{
    s32 count = self->count;
    if (count < 256)
    {
        self->entries[count].value = value;
        self->entries[self->count].data = data;
        self->count++;
    }
}

void func_00283278(s32 self, s32 a, s32 b, s32 c, s32 d, s32 e, f32 value)
{
    s32 count = *(s32*)(self + 0xB8);
    if (count < 64) {
        s32 address = *(s32*)(self + 0xBC);
        *(s32*)(self + 0xB8) = count + 1;
        address += count * 24;
        *(s32*)(address + 8) = a;
        *(s32*)(address + 12) = b;
        *(s32*)(address + 16) = c;
        *(s32*)address = d;
        *(f32*)(address + 4) = value;
        *(s32*)(address + 20) = e;
    }
}

extern s32 D_00468D30;
extern void func_002BC010(void*, s32, void*);
extern void func_0012BC20(void*);

s32 func_002835D0(u8* self)
{
    s32 local[4];
    if (*(s32*)(self + 0xB0)) {
        func_002BC010(local, (s32)(self + 0xB0), &D_00468D30);
        s32 result = local[1];
        func_0012BC20(local);
        return result;
    }
    return 0;
}

extern f32 D_00341FF0[];
extern f32 func_0011EE68(f32, f32*);

void func_00283500(f32 value, u8* self)
{
    *(u32*)(self + 0x78) = 0;
    *(u32*)(self + 0x7C) = 0;
    *(f32*)(self + 0xA0) = value;
    *(f32*)(self + 0x84) = func_0011EE68(value * 0.001f, D_00341FF0);
}

void func_00281250(char* self)
{
    char* node=*(char**)(self+0x110);
    while (node) {
        char* table=*(char**)(*(char**)node+0xc);
        typedef void (*Call)(char*,char*);
        (*(Call*)(table+0x25c))(*(char**)node+*(s16*)(table+0x258),node);
        node=*(char**)(node+8);
    }
}

void func_001C7340(void *);
struct Global_2830D0 { u8 pad[0x4034]; s32 count; };
void func_002830D0(u8 *self)
{
    func_001C7340(self);
    *(s32 *)(self + 0x64) = 2;
    *(s32 *)(self + 0x88) = 1;
    *(f32 *)(self + 0x80) = 1.0f;
    *(f32 *)(self + 0x90) = 1.0f;
    *(s32 *)(self + 0x8C) = -1;
    *(s32 *)(self + 0x48) = -1;
    *(s32 *)(self + 0x58) = -1;
    *(s32 *)(self + 0x5C) = -1;
    *(s32 *)(self + 0x60) = -1;
    *(s32 *)(self + 0x6C) = -1;
    *(s32 *)(self + 0x40) = -1;
    *(s32 *)(self + 0x44) = -1;
    ++((Global_2830D0 *)&D_00475480)->count;
}

extern void func_0023C580(void*);
extern s32 func_0013B500(u8*, s32);

struct StateEntry_002804E8
{
    s32 id;
    u8* item;
    u8 rest[0x18];
};

void func_002804E8(u8* self)
{
    func_0023C580(self);
    for (s32 i = 0; i < *(s32*)(self + 0x174); ++i) {
        StateEntry_002804E8* nodes = *(StateEntry_002804E8**)(self + 0x178);
        u8* item = (u8*)func_0017E1B8(&D_00475480, 4, nodes[i].id, self);
        if (item && func_0013B500(item, 0x13))
            (*(StateEntry_002804E8**)(self + 0x178))[i].item = item;
    }
}

void func_00283F20(u8* self)
{
    u8* source = *(u8**)(self + 0x14);
    f32 first = *(f32*)(source + 0x78);
    *(s32*)(self + 0x20) = 0;
    *(f32*)(self + 0x1C) = first;
    *(f32*)(self + 0x24) = *(f32*)(source + 0x7C);
    *(f32*)(self + 0x28) = *(f32*)(source + 0x80);
    *(s32*)(self + 0x2C) = *(s32*)(source + 0x88);
    *(s32*)(self + 0x30) = -1;
    func_00284DC8(self, 1);
}

extern void func_0023AE08(void*);
void func_00281AD0(u8* self)
{
    func_0023AE08(self);
    s32 flags = *(s32*)(self + 0x3C);
    *(s32*)(self + 0x134) = 49;
    *(f32*)(self + 0x138) = 300.0f;
    *(f32*)(self + 0x13C) = 500.0f;
    *(s32*)(self + 0x190) = -1;
    *(s32*)(self + 0x158) = -1;
    if ((flags ^ 1) & 1)
        *(s32*)flags |= 10;
    else
        *(s32*)(self + 0x3C) = flags | 10;
    *(s32*)(self + 0x19C) = 255;
    *(u64*)(self + 0x128) &= ~(u64)8;
    *(s32*)(self + 0x1A0) = 255;
    *(f32*)(self + 0x1AC) = 5000.0f;
}

extern void func_001D2770(void*);
extern void* func_001D2670(void*);
extern void* func_001D24D0(void*, void*);
extern void func_001D2798(void*, s32);
extern void func_0023C0B8(void*, void*);
struct StateRequest_281888
{
    u32 header[4];
    u32 size;
    u32 alignment;
    u32 pad[2];
};
void func_00281888(u8* self, void* other)
{
    StateRequest_281888 request;
    func_001D2770(&request);
    u32* params = &request.size;
    u32 alignment = 0x10;
    params[0] = 0x2000;
    params[1] = alignment;
    *(void**)(self + 0x178) = func_001D2670(params);
    func_0023C0B8(self, other);
    params[0] = *(u32*)(self + 0x174) << 5;
    params[1] = alignment;
    *(void**)(self + 0x178) = func_001D24D0(params, *(void**)(self + 0x178));
    func_001D2798(&request, 2);
}

extern void func_0023C580(void*);
void func_00281B78(u8* self)
{
    func_0023C580(self);
    {
        u8* item = *(u8**)(self + 0x14C);
        if (item) {
            s32 flags = *(s32*)(item + 0x3C);
            if ((flags ^ 1) & 1)
                *(s32*)flags &= ~8;
            else
                *(s32*)(item + 0x3C) = flags & ~8;
        }
    }
    {
        u8* item = *(u8**)(self + 0x150);
        if (item) {
            s32 flags = *(s32*)(item + 0x3C);
            if ((flags ^ 1) & 1)
                *(s32*)flags &= ~8;
            else
                *(s32*)(item + 0x3C) = flags & ~8;
        }
    }
    {
        u8* item = *(u8**)(self + 0x154);
        if (item) {
            s32 flags = *(s32*)(item + 0x3C);
            if ((flags ^ 1) & 1)
                *(s32*)flags &= ~8;
            else
                *(s32*)(item + 0x3C) = flags & ~8;
        }
    }
}

extern void func_0023BBE0(void*);
extern void func_002811F0(void*, void*);
extern void func_00281178(void*, void*);
extern s32 D_00475480;

void func_00280DF8(u8* self)
{
    u32 scratch[4];
    func_0023BBE0(self);
    u8* node = *(u8**)(self + 0x130);
    while (node) {
        scratch[0] = (u32)self;
        scratch[1] = *(u32*)(node + 4);
        func_002811F0(*(void**)(node + 4), node);
        u8* item = (u8*)scratch[1];
        u8* table = *(u8**)(item + 0xC);
        void (*call)(void*, s32, void*) = *(void (**)(void*, s32, void*))(table + 0x24);
        call(item + *(s16*)(table + 0x20), 7, scratch);
        node = *(u8**)(node + 0xC);
    }
    func_00281178(&D_00475480, *(void**)(self + 0x130));
    *(s32*)(self + 0x130) = 0;
}


extern s32 func_001C8768(void*, s32);
extern s32 func_0013B500(void*, s32);

s32 func_00283340(u8* self, s32 id, void* object)
{
    if (*(s32*)(self + 8) != id)
        return 0;
    s32 first = *(s32*)(self + 0xC);
    if (first != -1) {
        if (!object || !func_001C8768(object, first))
            return 0;
    }
    s32 second = *(s32*)(self + 0x10);
    if (second == -1 || (object && func_0013B500(object, second)))
        return 1;
    return 0;
}

extern s32 func_0011E1F0(s32*, s32);
void func_00281178(u8* self, u8* node)
{
    while (node) {
        u8* next = *(u8**)(node + 0x0C);
        func_0011E1F0((s32*)(self + 0x48F4), (s32)node);
        node = next;
    }
}
