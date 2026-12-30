// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

void func_00276CA0(s32,s32);
s32 func_00169E40();
s32 func_001F3D10(s32, void *);
s32 func_0023E110();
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

s32 func_00274010(char* self, char** out)
{
    if (*(s32*)(self + 0x108) == 0) {
        return 0;
    }
    *out = (char*)(self + 0x108);
    return 1;
}

void func_00274660(void* self)
{
    *(int*)((char*)self + 0x114) = 0;
}

s32 func_00274678(void* p)
{
    return *(s32*)((unsigned char*)p + 0x114);
}

f32 func_002746A0(void* p)
{
    char* s = *(char**)((char*)p + 0x114);
    return *(f32*)(s + 0x70);
}

void func_00274798(char *arg0) {
    s32 temp_a0;

    func_00169E40();
    temp_a0 = *(s32 *)(arg0 + 0x28);
    func_001F3D10(temp_a0, arg0 + 0x30);
    *(s32 *)(arg0 + 0x20) = 0;
}

void func_00276CA0(s32 arg0, s32 arg1) {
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

void func_00276DD8(void) {
    func_00276CA0(1, 0xFFFF);
}

void func_00277358(s32 arg0, void* arg1)
{
    func_0023E110();
    *(float*)((char*)arg1 + 0x98) = 0.25f;
}

s32 func_00277680(void* p)
{
    return *(s32*)((char*)p + 0x13C) == 10;
}

void func_00277F18(void* self, s32 value)
{
    *(s32*)((char*)self + 0x158) = value;
}

struct S_1EE9 { void* f0; void* f4; char pad[0x18]; };

struct Foo { char a[0x8]; u32 f8; char b[0x10]; void* f1C; char c[0x8]; void* f28; };

struct Big { char a[0x8]; u32 f8; char b[0x10]; void* f1C; char c[0x140]; void* f160; };

extern u8 D_00475480[];

extern f32 D_003212DC;

extern s32 func_0013B500(void* a0, s32 a1);

extern void func_001F48F8(void* a0);

extern s32 func_001F4430(void* a0);

extern void func_001F4438(void* a0, s32 a1);

extern s32 func_001F43C8(void* a0);

extern s32 func_001F43D0(void* a0, s32 a1);

extern s32 func_0023E178(void* a0, void* a1);

extern void func_001F4A80(void* a0);

extern void func_00165B28(void* a0);

extern s32 func_0025CDD0(void* a0, void* a1);

extern s32 func_0025CEC8(void* a0, void* a1);

extern s32 func_0013CD00(s32 a0, s32 a1);

extern void func_00169C90(void* a0, u32 a1, u32 a2);

extern u8 D_00355CC8[];

extern u8 D_00351570[];

extern u8 D_00355CA0[];

extern u8 D_00362A50[];

extern u8 D_00367990[];

extern u8 D_00368008[];

extern u8 D_00368988[];

extern u8 D_0036A850[];

Foo* func_00274710(Foo* self, u32 a1, u32 a2, void* a3) ;

s32 func_002772E8(void* a0, void* a1) ;

Foo* func_00274710(Foo* self, u32 a1, u32 a2, void* a3) { func_00169C90(self, a1, a2); self->f1C = &D_00368008; self->f8 = 2; self->f28 = a3; return self; }

s32 func_002772E8(void* a0, void* a1) { s32 r = func_0023E178(a0, a1); u32 v = *(u32*)((char*)a0 + 0x130); if (v == 0 || v == 4) { if (func_0013B500(a1, 0x33) != 0) { r = func_0013CD00(r, 1); } } return r; }

extern void func_00169E28(void*);
extern void func_001F3CB8(void*, void*);
void func_00274760(u8* self)
{
    func_00169E28(self);
    func_001F3CB8(*(void**)(self + 0x28), self + 0x30);
    *(s32*)(self + 0xEC) = 1;
}

void func_00274680(void* self, f32 value) {
    u8* p = (u8*)*(void**)((u8*)self + 0x114);
    *(f32*)(p + 0x74) = value;
    *(f32*)(p + 0x70) = value;
    p = (u8*)*(void**)((u8*)self + 0x114);
    *(f32*)(p + 0x78) = 1.0f;
}

s32 func_00274668(u8* p) { return *(s32*)(*(u8**)(p+0x114)+0x0); }

s32 func_00277588(u8* p) { s32 n=*(s32*)(p+0x130); if(n>0 && (n<3 || n==6)) return 1; return 0; }

s32 func_00277674()
{
    return 1;
}

void func_002775B8(u8* p)
{
    typedef void (*Fn)(u8*,s32);
    if (*(s32*)(p+0x13c)==10) {
        u8* t = *(u8**)(p+0xc);
        ((Fn)*(void**)(t+0x284))(p+*(s16*)(t+0x280),5);
    } else {
        u8* t = *(u8**)(p+0xc);
        ((Fn)*(void**)(t+0x284))(p+*(s16*)(t+0x280),3);
    }
}

typedef long long Quad_00276F28 __attribute__((vector_size(16)));
extern void func_001FC968(void*);
void func_00276F28(u8* p)
{
    func_001FC968(p);
    if (*(s32*)(p+0x40)>0) {
        u8* q=*(u8**)(p+0x44);
        if (!*(u32*)(q+0x94)) {
            *(Quad_00276F28*)(p+0x190)=*(Quad_00276F28*)(q+0x00);
            *(Quad_00276F28*)(p+0x1a0)=*(Quad_00276F28*)(q+0x10);
            *(Quad_00276F28*)(p+0x1b0)=*(Quad_00276F28*)(q+0x20);
            *(Quad_00276F28*)(p+0x1c0)=*(Quad_00276F28*)(q+0x30);
        }
    }
}

extern void func_0023BBE0(void*);
void func_00276EC8(u8* self)
{
    func_0023BBE0(self);
    if (*(s32*)(self+0x130)!=6) {
        u8* table=*(u8**)(self+0xc);
        typedef void (*Call1)(u8*,s32);
        typedef void (*Call0)(u8*);
        (*(Call1*)(table+0x284))(self+*(s16*)(table+0x280),-1);
        table=*(u8**)(self+0xc);
        (*(Call0*)(table+0x4c))(self+*(s16*)(table+0x48));
    }
}

void func_0013BEC0();
struct SelectTable_00277188
{
    u8 pad[0x280];
    s16 offset;
    u8 padding[2];
    void (*call)(u8*, s32);
};
void func_00277188(u8* self, s32 mode, u8* data)
{
    func_0013BEC0();
    if (mode == 6 && *(u8**)(data + 4) == self)
    {
        u32 value = *(u32*)(self + 0x130);
        if (value - 1 < 2)
        {
            SelectTable_00277188* t = *(SelectTable_00277188**)(self + 0xC);
            t->call(self + t->offset, 3);
        }
    }
}

extern s32 D_00329150[];
struct TypeNode_277510 { u8 pad[0x10]; TypeNode_277510* parent; };
s32 func_00277510(void* unused,TypeNode_277510* node)
{
    while (node) {
        for (u32 i=0; i<6; ++i)
            if (func_0013B500(node,D_00329150[i]))
                return 0;
        node = node->parent;
    }
    return 1;
}

extern void func_001FCB20(void*);
struct Global_276F88 { char pad[0x44F4]; int count; };
struct __attribute__((aligned(16))) Quad_276F88 { u32 words[4]; };
void func_00276F88(u8* self) {
    func_001FCB20(self);
    typedef void (*Call1)(void*, int);
    typedef void (*Call0)(void*);
    u8* table = *(u8**)(self + 0xC);
    (*(Call1*)(table + 0x284))(self + *(s16*)(table + 0x280), -1);
    table = *(u8**)(self + 0xC);
    (*(Call0*)(table + 0x4C))(self + *(s16*)(table + 0x48));
    if (*(s32*)(self + 0x40) > 0) {
        u8* dest = *(u8**)(self + 0x44);
        if (!*(u32*)(dest + 0x94)) {
            *(Quad_276F88*)(dest + 0x00) = *(Quad_276F88*)(self + 0x190);
            *(Quad_276F88*)(dest + 0x10) = *(Quad_276F88*)(self + 0x1A0);
            *(Quad_276F88*)(dest + 0x20) = *(Quad_276F88*)(self + 0x1B0);
            *(Quad_276F88*)(dest + 0x30) = *(Quad_276F88*)(self + 0x1C0);
            int count = ((Global_276F88*)&D_00475480)->count + 1;
            ((Global_276F88*)&D_00475480)->count = count;
            *(s32*)(*(u8**)(self + 0x44) + 0xA4) = count;
        }
    }
}

typedef unsigned int Quad_274A50 __attribute__((mode(TI)));
extern void func_00273AB0(void*, void*, Quad_274A50*, s32);
extern void func_0022EEA0(void*, Quad_274A50, s32, s32, s32, s32, float, void*);
void func_00274A50(u8* self, void* value)
{
    u8* object = *(u8**)(self + 0x20);
    if (!object || !*(s32*)(object + 0x108)) return;
    Quad_274A50 result;
    func_00273AB0(*(void**)(self + 0x24), value, &result, 0);
    func_0022EEA0(*(void**)(object + 0x108), result, 0, 0, 0, 0, *(float*)(self + 0xC8), self + 0xC8);
}
s32 func_00277610(u8* self)
{
    s32 mode = *(s32*)(self + 0x13C);
    if (mode == 10) goto yes;
    if (mode < 11) {
        if (mode == 6) goto yes;
    } else if (mode == 13) goto yes;
    return 0;
yes:
    return 1;
}

extern void func_0023AE08(void*);
extern void func_00240E58(s32,s32,s32);
void func_00276DF8(u8* self)
{
    func_0023AE08(self);
    *(s32*)(self+0x158)=10;
    *(f32*)(self+0x150)=3000.0f;
    func_00240E58((s32)self,0x03ffffff,2);
    *(s32*)(self+0x138)=-1;
    *(s32*)(self+0x130)=-1;
    u32 p=*(u32*)(self+0x3c);
    if (!(p&1)) *(u32*)p |= 6;
    else *(u32*)(self+0x3c)=p|6;
}

extern u8 D_0034A040[];
extern void* func_001D24D0(void*, void*);
void* func_002746B0(u8* self, s32 mode) {
    if (mode == 1) {
        void* current = *(void**)(self + 0x130);
        if (current == D_0034A040) {
            s32 request[2];
            request[0] = 0x30;
            request[1] = 0x10;
            *(void**)(self + 0x130) = func_001D24D0(request, current);
        }
    }
    return *(void**)(self + 0x130);
}

typedef unsigned int Quad_277EB0 __attribute__((mode(TI)));
extern void func_001C7A00(void*, s32, s32);
extern void func_00277C08(void*, s32, s32, s32, Quad_277EB0, f32);
struct State_277EB0 {
    u8 pad[0xC];
    u8* table;
    u8 pad2[0x154 - 0x10];
    s32 a, b, c;
};
void func_00277EB0(State_277EB0* self, f32 value)
{
    func_001C7A00(self, 0, 0x13);
    u8* table = self->table;
    typedef u8* (*Fn)(void*);
    func_00277C08(self, self->a, self->b, self->c,
                  *(Quad_277EB0*)((*(Fn*)(table + 0x124))((u8*)self + *(s16*)(table + 0x120)) + 0x30), value);
}

struct Packed_274030 { u64 value; } __attribute__((packed));
extern void func_0028FE20(u8*);
extern void* func_001D24D0(void*, void*);
extern void* func_001507E0(void*, void*);
extern u8 D_0034A040[];
void func_00274030(u8* self)
{
    Packed_274030 saved = *(Packed_274030*)(self + 0xD0);
    func_0028FE20(self);
    *(Packed_274030*)(self + 0xD0) = saved;
    if (*(u8**)(self + 0x130) != D_0034A040) {
        u32 request[2];
        u32* params = request;
        u32 alignment = 0x10;
        params[0] = 0x30;
        params[1] = alignment;
        *(void**)(self + 0x130) = func_001D24D0(params, *(void**)(self + 0x130));
    }
    *(void**)(self + 0x108) = func_001507E0(*(void**)(self + 0x108), *(void**)(self + 0x10));
}
