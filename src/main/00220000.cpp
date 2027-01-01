// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
s32 func_0021EB88();
void func_00220E58(s32);
void func_00221B40(u8*);
s32 func_00150630(s32 *, s32);
s32 func_00222410(s32);
s32 func_0025E188();
s32 func_00271730(s32, s32);
extern s32 D_00475480;
void func_00223308(s32, s32);
void func_00223590(s32, s32);
s32 func_0013CD10(s32 *, s32);
s32 func_002237F8();
s32 func_00223AA8(s32);
s32 func_00224158(s32);
s32 func_00224600(s32, s32);
s32 func_0023C580();
s32 func_001FC968();
s32 func_002248F0(s32);
extern f32 D_0036BBD8;
void func_00222CD8(u8*);

extern void func_00271448(u8*, u8*, s32);
extern void func_00271448(u8*, u8*, u8*, u8*, s32);
extern void func_00271448(u8*, u8*, s32, s32);
extern void func_002717E0(u8*, u8*);
extern u8 D_00468D30[];
extern void func_00271448(u8*, u8*, void*);
extern u8 D_00375290[];
extern u8 D_004BC268[];
extern u8 D_003261C8[];
extern s32 func_001CFDF8(u8*);
extern void* func_0025E6D0(u8*);
extern void func_00271448(u8*, u8*, u8*, u8*);
extern void func_00271448(u8*, u8*, s32, s32, s32);
extern void* func_0017E1B8(void*, s32, s32, u8*);
struct S_223858 { u8 pad[0x150]; s32 x150; };
extern void func_0023AE08(void*);
extern void func_0013CD10(void*,void*);
extern void func_002237F8(void*);
extern u8 D_00363BF8[];
extern void func_0021DCD8(void*);
extern void func_00222868();
void func_00223858(S_223858* self) ;
void func_00222840(s32 p0);
void* func_002227C8(u8* self);
void func_002236E8(u8* s);
void func_002237F8(u8* a, s32 v);
void func_00222750(u8* a0);
void func_00222800(u8* a);
void func_00220E28(s32 arg0) {
    func_0021EB88();
    func_00220E58(arg0);
}

void func_00220E58(s32 self) {
    *(s32*)((u8*)self + 0x50) = -1;
    *(f32*)((u8*)self + 0x54) = D_0036BBD8;
    *(s32*)((u8*)self + 0x12C) = -1;
    *(s32*)((u8*)self + 0x130) = -1;
    *(s32*)((u8*)self + 0x134) = -1;
}

s32 func_00221A20(char *self)
{
    char *node = *(char **)(self + 0x34);
    if (node == 0) {
        return 0;
    }
    s32 state = *(s32 *)(node + 0x48);
    if (state != 2) {
        return 0;
    }
    return *(s32 *)(node + 0x54) == 2;
}

void func_00221A58(void* self, s32 value)
{
    if (value != *(s32*)((char*)self + 0x38)) {
        *(s32*)((char*)self + 0x38) = value;
        *(f32*)((char*)self + 0x3C) = D_0036BBD8;
    }
}

#ifdef SLY3_PAL
extern u32 pal_D_004713C4, pal_D_00349E20;
struct PalState_221AC0 { u8 pad[0x13954]; u32 field; };
extern PalState_221AC0 pal_D_00375D10;
extern s32 func_0011C330();
s32 func_00221AC0(u8*)
{
    if (pal_D_004713C4)
        return 0;
    if (func_0011C330() < 2)
        return 0;
    if (pal_D_00375D10.field)
        return 0;
    return pal_D_00349E20 == 0xFFFFFFFF;
}
#else
s32 func_00221AC0(u8*) {
    return 0;
}
#endif

void func_00221BA0(u8* self) {
    func_00221B40(self);
}

void func_00222120(void* p, s32 v)
{
    if (v != *(s32*)((char*)p + 0x38)) {
        *(s32*)((char*)p + 0x38) = v;
        *(f32*)((char*)p + 0x3C) = D_0036BBD8;
    }
}

void func_00222488(s32 arg0) {
    func_00271730(arg0, func_00150630(&D_00475480, func_00222410(func_0025E188())));
}

void func_00222868(void* self)
{
    if (*(s32*)((char*)self + 0x40)) {
        func_00222CD8((u8*)self);
    }
}

void func_00223550(void) {
    func_00223308(1, 0xFFFF);
}

void func_00223570(void) {
    func_00223308(0, 0xFFFF);
}

void func_002236C8(void) {
    func_00223590(1, 0xFFFF);
}

void func_00223820(s32 arg0) {
    func_002237F8();
    func_0013CD10(&D_00475480, arg0);
}

void func_00223888(void* self, s32 value) {
    u32 i = *(u32*)((char*)self + 0x130);
    if (i < 7) {
        *(s32*)((char*)self + (i << 2) + 0x134) = value;
        *(u32*)((char*)self + 0x130) = i + 1;
    }
}

void func_00223A08(s32 arg0) {
    func_0023C580();
    func_00223AA8(arg0);
    func_00224158(arg0);
    func_00224600(arg0, 0);
}

void func_00223A48(s32 arg0) {
    func_001FC968();
    func_002248F0(arg0);
}


void func_00222750(u8* a0) { u8* s; if (func_001CFDF8(D_00375290)) s = D_004BC268; else s = D_00468D30; u8* fmt = D_003261C8; void* r = func_0025E6D0(s); u8 buf[0x10]; func_00271448(buf, fmt, r); func_002717E0(a0, buf); }
void* func_002227C8(u8* self) { func_0021DCD8(self); *(void**)(self+0xC) = &D_00363BF8; return self; }
void func_00222800(u8* a) { *(s32*)(a+0x30) = (s32)func_0017E1B8((u8*)&D_00475480, 0x405, 0x775, 0); }
void func_00222840(s32 p0) { func_00222868(); *(s32*)((u8*)(p0) + 0x30) = 0; }
void func_002236E8(u8* s) { func_0023AE08(s); s64 v = *(s64*)(s+0x128); *(s64*)(s+0x128) = v | 4; }
void func_002237F8(u8* a, s32 v) { u32 n = *(u32*)(a+0x150); if (n < 0x7) { *(s32*)(a + (n<<2) + 0x154) = v; *(u32*)(a+0x150) = n + 1; } }
void func_00223858(S_223858* self) { self->x150 = 0; func_0013CD10(&D_00475480, self); }

extern s32 func_00150630(void*,s32);
extern void func_00271730(void*,s32);
extern void func_00271828(void*,void*);
extern s32 D_00475480;
extern u8 D_003261B8[], D_003261C0[];
#ifdef SLY3_PAL
#define SELECTION_ID_002226F0 0x4D
#else
#define SELECTION_ID_002226F0 0x4F
#endif
void func_002226F0(void* p) { s32 v=func_00150630(&D_00475480,SELECTION_ID_002226F0); func_00271730(p,v); func_00271828(p,D_003261B8); func_00271828(p,D_003261C0); }
#undef SELECTION_ID_002226F0

extern void func_0021EB00(void*); extern void func_0021EBA8(void*); extern u8 D_00363CE0[];
void* func_00221928(u8* s) { func_0021EB00(s); *(s32*)(s+0x30)=0x5BB; *(void**)(s+0xC)=D_00363CE0; func_0021EBA8(s); return s; }

extern void func_0021EB00(void*); extern void func_00220E58(void*); extern u8 D_00363D60[];
void* func_00220DE0(u8* s) { func_0021EB00(s); *(s32*)(s+0x30)=0x56D; *(void**)(s+0xC)=D_00363D60; func_00220E58(s); return s; }

extern void func_0021EB00(void*); extern void func_00221BA0(void*); extern u8 D_00363C60[];
void* func_00221A78(u8* s) { func_0021EB00(s); *(s32*)(s+0x30)=0x6A3; *(void**)(s+0xC)=D_00363C60; func_00221BA0(s); return s; }

extern void* func_0023EBD0();
void* func_00223A78() { u8* p=(u8*)func_0023EBD0(); u64 v=*(u64*)(p+0x70)|0x20; *(u64*)(p+0x70)=v; return p; }


s32 func_00220080(u8* self, s32 value)
{
    extern s32 D_0034939C;
    extern s32 D_0046FD40;
    s32 old = *(s32*)(self + 0x278);
    s32 result = old + D_0034939C;
    if (D_0046FD40)
    {
        result -= old > 0;
        result -= result < *(s32*)(self + 0x58);
    }
    return result;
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
void func_00223590(s32 arg0, s32 arg1) {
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

extern s32 D_003493A0;
extern void func_0011C268(s32);
extern void func_00289070(s32, s32, s32, s32, s32);

void func_00221BC0(u8* self)
{
    s32 value = *(s32*)(self + 8);
    D_003493A0 = value;
    func_0011C268(value);
    func_00289070((s32)&D_00475480, 0, 0x1A8, 2, -1);
}

typedef void (*Call_00221970)(u8*);

void func_00221970(u8* self)
{
    if (*(u8**)(self + 0x34))
    {
        u8* table = *(u8**)(self + 0xC);
        (*(Call_00221970*)(table + 0x54))(self + *(s16*)(table + 0x50));
        u8* other = *(u8**)(self + 0x34);
        table = *(u8**)(other + 0xC);
        (*(Call_00221970*)(table + 0x1C4))(other + *(s16*)(table + 0x1C0));
    }
}

void func_002219C8(u8* self)
{
    if (*(u8**)(self + 0x34))
    {
        u8* table = *(u8**)(self + 0xC);
        (*(Call_00221970*)(table + 0x5C))(self + *(s16*)(table + 0x58));
        u8* other = *(u8**)(self + 0x34);
        table = *(u8**)(other + 0xC);
        (*(Call_00221970*)(table + 0x1B4))(other + *(s16*)(table + 0x1B0));
    }
}

void func_00221B40(u8* self)
{
    *(s32*)(self + 0x50) = 0;
    if (*(u8**)(self + 0x34))
    {
        u8* table = *(u8**)(self + 0xC);
        (*(Call_00221970*)(table + 0x5C))(self + *(s16*)(table + 0x58));
        u8* other = *(u8**)(self + 0x34);
        table = *(u8**)(other + 0xC);
        (*(Call_00221970*)(table + 0x1B4))(other + *(s16*)(table + 0x1B0));
    }
}

extern void func_00221FA8(u8*);
typedef void (*Call_00221AC8)(u8*);

void func_00221AC8(u8* self)
{
    *(s32*)(self + 0x54) = 1;
    *(s32*)(self + 0x50) = 0;
    if (*(u8**)(self + 0x34))
    {
        u8* table = *(u8**)(self + 0xC);
        (*(Call_00221AC8*)(table + 0x54))(self + *(s16*)(table + 0x50));
        u8* other = *(u8**)(self + 0x34);
        table = *(u8**)(other + 0xC);
        (*(Call_00221AC8*)(table + 0x1C4))(other + *(s16*)(table + 0x1C0));
        if (func_00221AC0(self))
            func_00221FA8(self);
    }
}

extern u8 D_0046FAA0[];

void func_00222630(u8* self, s32 index)
{
    u8* base = D_0046FAA0;
    if (index < *(s32*)(base + 0x58))
    {
        u8* record = *(u8**)(base + index * 12 + 0x5C);
        func_00271730(self, func_00150630(&D_00475480, *(s32*)(record + 0x60)));
    }
}

void func_00222690(u8* self, s32 index)
{
    u8* base = D_0046FAA0;
    if (index < *(s32*)(base + 0x58))
    {
        u8* record = *(u8**)(base + index * 12 + 0x5C);
        func_00271730(self, func_00150630(&D_00475480, *(s32*)(record + 0x4C)));
    }
}

extern void func_0023F400(u8*);
extern s32 func_001D24D0(s32*, s32);

void func_002239B8(u8* self)
{
    func_0023F400(self);
    s32 request[2];
    s32 previous = *(s32*)(self + 0x17C);
    request[0] = *(s32*)(self + 0x178) * 0x170;
    request[1] = 0x10;
    *(s32*)(self + 0x17C) = func_001D24D0(request, previous);
}

void func_00222CD8(u8* self)
{
    u8* first = self + 0x50;
    u8* second = self + 0x60;
    *(s32*)(self + 0x3C) = 0;
    *(s32*)(self + 0x40) = 0;
    *(s32*)(first + 8) = 0;
    *(s32*)(first + 4) = 0;
    *(s32*)first = 0;
    *(s32*)(second + 8) = 0;
    *(s32*)(second + 4) = 0;
    *(s32*)(self + 0x34) = 0;
    u8* other = *(u8**)(self + 0x30);
    *(s32*)(self + 0x38) = 0;
    *(s32*)second = 0;
    if (other)
    {
        u8* table = *(u8**)(other + 0xC);
        typedef void (*Call)(u8*);
        (*(Call*)(table + 0x1B4))(other + *(s16*)(table + 0x1B0));
    }
}

extern s32 func_0021DD30(u8*);
extern void func_002236E8(u8*);
void func_00222FF0(u8* self, s32 value, s32 arg, s32 state)
{
    if (func_0021DD30(self)) {
        u8* table=*(u8**)(self+0xc);
        typedef void (*Call)(u8*);
        (*(Call*)(table+0x5c))(self+*(s16*)(table+0x58));
    }
    *(s32*)(self+0x30)=value;
    *(s32*)(self+0x34)=state;
    u8* table=*(u8**)(self+0xc);
    typedef void (*Call)(u8*,s32);
    (*(Call*)(table+0x54))(self+*(s16*)(table+0x50),arg);
}

extern s32 func_0021DD30(u8*);
extern void func_0021DE60(u8*);
extern void func_00165548(u8*,s32,f32);
extern void func_001A9420(u8*,s32,void*);
extern u8 D_0036BB98[];

void func_00222DC8(u8* self)
{
    if (func_0021DD30(self)) {
        func_00165548(D_0036BB98,9,1.0f);
        func_001A9420((u8*)&D_00475480,-1,0);
        func_0021DE60(self);
        u8* q=*(u8**)(self+0x34);
        u8* table=*(u8**)(q+0xc);
        typedef void (*Call)(u8*);
        (*(Call*)(table+0x1b4))(q+*(s16*)(table+0x1b0));
        *(u32*)(self+0x34)=0;
    }
}

extern void func_0021DDC0(u8*);
extern void func_001A93C8(u8*,s32,void*);
extern s32 D_0046FD30;

void func_00222D38(u8* self)
{
    func_0021DDC0(self);
    func_00165548(D_0036BB98,9,0.0f);
    func_001A93C8((u8*)&D_00475480,-1,0);
    if (!D_0046FD30) {
        u8* q=*(u8**)(self+0x34);
        u8* t=*(u8**)(q+0xc);
        typedef void (*Call)(u8*,s32);
        (*(Call*)(t+0x1ac))(q+*(s16*)(t+0x1a8),0x377);
    } else {
        u8* q=*(u8**)(self+0x34);
        u8* t=*(u8**)(q+0xc);
        typedef void (*Call)(u8*);
        (*(Call*)(t+0x1c4))(q+*(s16*)(t+0x1c0));
    }
}

extern s32 D_0046F850;
#ifdef SLY3_PAL
#define STATE_ID_00220BF0 0x12e
#else
#define STATE_ID_00220BF0 0x133
#endif

void func_00220BF0(s32 self) {
 s32 flag=D_0046F850;
 s32 id;
 switch (flag) {
 case -1: id=STATE_ID_00220BF0; break;
 case 0: id=STATE_ID_00220BF0+1; break;
 case 1: id=STATE_ID_00220BF0+2; break;
 default: return;
 }
 func_00271730(self,func_00150630(&D_00475480,id));
}
#undef STATE_ID_00220BF0

struct State_00220AF0 { u8 pad[0x278]; s32 row; };
extern State_00220AF0 D_0046F810;
struct Entry_00349070 { u32 first; s32 key; u32 last; };
extern Entry_00349070 D_00349070[];
void func_00220AF0(s32 self,s32 index)
{
    s32 row=D_0046F810.row+index;
    u32 id=*(u32*)((u8*)&D_0046F810+row*8+0x5c);
    if (id<64) {
        s32 key=D_00349070[id].key;
        if (key!=-1) func_00271730(self,func_00150630(&D_00475480,key));
    }
}

struct Entry_00343098 { u8 pad[8]; s32 format; u8 pad2[0x10]; s32 key; u8 tail[0x1c]; };
extern Entry_00343098 D_00343098[];
void func_002209E8(s32 self,s32 index)
{
    s32 row=D_0046F810.row+index;
    u32 id=*(u32*)((u8*)&D_0046F810+row*8+0x5c);
    s32 key=-1;
    if (id<0x43) key=D_00343098[id].key;
    if (key!=-1) func_00271730(self,func_00150630(&D_00475480,key));
}

extern u8 D_003260C0[];
extern void func_002717E0(u8*,u8*);
void func_00220A70(u8* self,s32 index)
{
    s32 row=D_0046F810.row+index;
    u32 id=*(u32*)((u8*)&D_0046F810+row*8+0x5c);
    s32 key=0;
    if (id<0x43) key=D_00343098[id].format;
    if (key) {
        u8 buf[16];
        func_00271448(buf,D_003260C0,key);
        func_002717E0(self,buf);
    }
}
void func_00220B70(u8* self,s32 index)
{
    s32 row=D_0046F810.row+index;
    u32 id=*(u32*)((u8*)&D_0046F810+row*8+0x5c);
    s32 key=0;
    if (id<0x40) key=D_00349070[id].first;
    if (key) {
        u8 buf[16];
        func_00271448(buf,D_003260C0,key);
        func_00271828(self,buf);
    }
}

extern void func_0021EDC0(u8*);
void func_002210C0(u8* self, s32 index)
{
    s32 count = *(s32*)(self + 0x58);
    s32 limit = count - 1;
    if (count) goto have;
    count = -1;
    goto apply;
have:
    if (index < 0) { count = 0; goto apply; }
    limit = index > limit ? limit : index;
    count = limit;
apply:
    *(s32*)(self + 0x128) = count;
    func_0021EDC0(self);
}

extern u8* D_0046FBC0;
extern u8* D_004BC244;

void func_002224E0(s32 output)
{
    if (D_0046FBC0) {
        func_00271730(output, func_00150630(&D_00475480, *(s32*)(D_0046FBC0 + 0x64)));
        return;
    }
    s32 mode = D_004BC244 ? *(s32*)(D_004BC244 + 0x50) : -1;
    if (mode != 0) {
        mode = D_004BC244 ? *(s32*)(D_004BC244 + 0x50) : -1;
        if (mode != 2) return;
    }
    func_00271730(output, func_00150630(&D_00475480, *(s32*)(D_004BC244 + 0x44)));
}

void func_00222588(s32 output)
{
    if (D_0046FBC0) {
        func_00271730(output, func_00150630(&D_00475480, *(s32*)(D_0046FBC0 + 0x60)));
        return;
    }
    s32 mode = D_004BC244 ? *(s32*)(D_004BC244 + 0x50) : -1;
    if (mode != 0) {
        mode = D_004BC244 ? *(s32*)(D_004BC244 + 0x50) : -1;
        if (mode != 2) return;
    }
    func_00271730(output, func_00150630(&D_00475480, *(s32*)(D_004BC244 + 0x40)));
}

struct State_002201D8 {
    u8 pad[0x50];
    s32 value, unused;
    struct Entry { s32 a, b; } entries[72];
};
extern s32 func_0021F350(s32);
extern s32 func_0021F410(s32);
extern void func_002200B8(void*, s32);
void func_002201D8(State_002201D8* self) {
    for (s32 i = 0; i < self->entries[0].a; ++i) self->entries[i].b = -1;
    self->entries[0].a = 0;
    if (self->value == 0) {
        for (s32 i = 6; i < 0x43; ++i) {
            if (func_0021F350(i) && !func_0021F410(i)) {
                s32 count = self->entries[0].a;
                if ((u32)count >= 0x44) break;
                self->entries[count].b = i;
                self->entries[0].a = count + 1;
            }
        }
    }
    func_002200B8(self, *(s32*)((u8*)self + 0x274));
}

extern void func_0021D770(void*);
extern u8 D_0046F540[];
extern void func_002BEEC0(void*);
extern u8 D_0046F550[];
extern void func_002B52B8(void*);
extern u8 D_0046F770[];
extern void func_0021EDE0(void*);
extern u8 D_0046F7A0[];
extern void func_0021FD90(void*);
extern void func_00220DE0(void*);
extern void func_00221928(void*);
extern u8 D_0046FBE0[];
extern void func_00221A78(void*);
extern u8 D_0046FC30[];
extern void func_002227C8(void*);
extern u8 D_0046FC90[];
extern void func_002BEFF8(void*);
extern u8 D_0046FD00[];
extern void func_002BF030(void*, s32);
extern void func_002BEFD8(void*, s32);
extern void func_002BEFB8(void*, s32);
extern void func_002BEF98(void*, s32);
extern void func_002BEF78(void*, s32);
extern void func_002BEF58(void*, s32);
extern void func_002BEF38(void*, s32);
extern void func_002BEF18(void*, s32);
extern void func_002BEEF8(void*, s32);
void func_00223308(s32 enabled, s32 mode) {
    if (mode == 0xFFFF) {
        if (enabled) {
            func_0021D770(D_0046F540);
            func_002BEEC0(D_0046F550);
            func_002B52B8(D_0046F770);
            func_0021EDE0(D_0046F7A0);
            func_0021FD90(&D_0046F810);
            func_00220DE0(&D_0046FAA0);
            func_00221928(D_0046FBE0);
            func_00221A78(D_0046FC30);
            func_002227C8(D_0046FC90);
            func_002BEFF8(D_0046FD00);
            s32 count_0036AE78 = D_0036AE78 + 1;
            D_0036AE78 = count_0036AE78;
            if (count_0036AE78 == 1) func_0011E100(&D_004D2AD8, 16, 0x800, 0x10);
            s32 count_0036AE7C = D_0036AE7C + 1;
            D_0036AE7C = count_0036AE7C;
            if (count_0036AE7C == 1) func_0011E100(&D_004D2BB0, 24, 0x400, 0x10);
            s32 count_0036AE80 = D_0036AE80 + 1;
            D_0036AE80 = count_0036AE80;
            if (count_0036AE80 == 1) func_0011E100(&D_004D2C88, 24, 0x100, 0x10);
            s32 count_0036AE84 = D_0036AE84 + 1;
            D_0036AE84 = count_0036AE84;
            if (count_0036AE84 == 1) func_0011E100(&D_004D2D60, 28, 0x400, 0x10);
            s32 count_0036AE88 = D_0036AE88 + 1;
            D_0036AE88 = count_0036AE88;
            if (count_0036AE88 == 1) func_0011E100(&D_004D2E38, 12, 0x100, 0x10);
            s32 count_0036AE8C = D_0036AE8C + 1;
            D_0036AE8C = count_0036AE8C;
            if (count_0036AE8C == 1) func_0011E100(&D_004D2F10, 24, 0x100, 0x10);
        } else {
            func_002BF030(D_0046FD00, 2);
            func_002BEFD8(D_0046FC90, 2);
            func_002BEFB8(D_0046FC30, 2);
            func_002BEF98(D_0046FBE0, 2);
            func_002BEF78(&D_0046FAA0, 2);
            func_002BEF58(&D_0046F810, 2);
            func_002BEF38(D_0046F7A0, 2);
            func_002BEF18(D_0046F770, 2);
            func_002BEEF8(D_0046F550, 2);
        }
    }
}

struct StateRequest_223918 { u8 context[16]; u32 size, align; };
extern void func_001D2770(void*);
extern void* func_001D2670(void*);
extern void* func_001D24D0(void*, void*);
extern void func_001D2798(void*, s32);
extern void func_0023C0B8(void*, void*);

void func_00223918(u8* self, void* other)
{
    StateRequest_223918 request;
    func_001D2770(&request);
    u32* params = &request.size;
    u32 alignment = 0x10;
    params[0] = 0x5C00;
    params[1] = alignment;
    *(void**)(self + 0x17C) = func_001D2670(params);
    func_0023C0B8(self, other);
    params[0] = *(u32*)(self + 0x178) * 0x170;
    params[1] = alignment;
    *(void**)(self + 0x17C) = func_001D24D0(params, *(void**)(self + 0x17C));
    func_001D2798(&request, 2);
}

s64 func_00222410(u32 value)
{
#ifdef SLY3_PAL
    const s32 offset = -3;
#else
    const s32 offset = 0;
#endif
    s64 result = -1;
    switch (value) {
    case 0: result = 0xAA + offset; break;
    case 1: result = 0xA3 + offset; break;
    case 2: result = 0xAB + offset; break;
    case 3: result = 0xA4 + offset; break;
    case 4: result = 0xA5 + offset; break;
    case 5: result = 0xA6 + offset; break;
    case 6: result = 0xA7 + offset; break;
    case 7: result = 0xA8 + offset; break;
    case 8: result = 0xA9 + offset; break;
    }
    return result;
}

extern s32 D_0046FD30;

void func_00223078(void* self)
{
#ifdef SLY3_PAL
    const s32 offset = -3;
#else
    const s32 offset = 0;
#endif
    switch (D_0046FD30) {
    case 1: goto key1;
    case 2: goto key2;
    case 3: goto key3;
    case 4: goto key4;
    case 5: goto key5;
    case 6: goto key6;
    case 7: goto key7;
    default: goto finish;
    }
key1:
    func_00271730((s32)self, func_00150630(&D_00475480, 0x97 + offset));
    goto finish;
key2:
    func_00271730((s32)self, func_00150630(&D_00475480, 0x9A + offset));
    goto finish;
key3:
    func_00271730((s32)self, func_00150630(&D_00475480, 0x9B + offset));
    goto finish;
key4:
    func_00271730((s32)self, func_00150630(&D_00475480, 0xA0 + offset));
    goto finish;
key5:
    func_00271730((s32)self, func_00150630(&D_00475480, 0xA1 + offset));
    goto finish;
key6:
    func_00271730((s32)self, func_00150630(&D_00475480, 0x9F + offset));
    goto finish;
key7:
    func_00271730((s32)self, func_00150630(&D_00475480, 0xA2 + offset));
    goto finish;
finish:
    return;
}

extern u8 D_004BC230[];
extern f32 D_0036BBD8;
extern s32 func_002852B0(void*);
extern void func_002214F0(u8*, s32);
extern void* func_002459F8(s32);
extern void func_00244F08(void*, s32);

void func_00221810(u8* self, u32 value)
{
    if (value == *(u32*)(self + 0x38)) return;
    *(u32*)(self + 0x38) = value;
    *(f32*)(self + 0x3C) = D_0036BBD8;
    if (*(s32*)(self + 0x50) == 2) return;
    switch (value) {
    case 0: goto first;
    case 1:
    case 2:
    case 3: goto fourth;
    case 4: goto second;
    case 5:
    case 6:
    case 7: goto fifth;
    default: goto finish;
    }
first:
    if (*(s32*)(self + 0x58)) func_002214F0(self, 1);
    goto finish;
second:
    if (!func_002852B0(D_004BC230)) func_002214F0(self, 0);
    goto finish;
fourth: {
    s32 count = *(s32*)(self + 0x128);
    if (count <= 0) goto finish;
    func_002210C0(self, count - 1);
    func_00244F08(func_002459F8(0x35), 0);
    goto finish;
}
fifth: {
    s32 count = *(s32*)(self + 0x128);
    if (count >= *(s32*)(self + 0x58) - 1) goto finish;
    func_002210C0(self, count + 1);
    func_00244F08(func_002459F8(0x35), 0);
}
finish:
    return;
}
