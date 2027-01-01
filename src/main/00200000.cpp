// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_0011B0C0(s32 *, s32);
extern s32 D_00479C8C;
void func_002033F8(s32,s32);
s32 func_0011AF60(s32 *, s32);
extern s32 D_00479AF0;
s32 func_0011B028(s32 *, s32);
s32 func_0015CE68(s32);
s32 func_0022DCC8();
void func_00203AC0(s32,s32);
s32 func_001F3C48();
s32 func_00203F38(s32);
s32 func_00137628(s32);
s32 func_001F3C80();
s32 func_00205168(s32);
s32 func_0020BDB0(s32);
s32 func_0020BDC0(s32);
f32 func_0022DFB0(void *);
f32 func_0022DFD8(void *);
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

s32 func_00202C20(void* self)
{
    s32 v = *(s32*)((char*)self + 0x88) + 1;
    *(s32*)((char*)self + 0x88) = v;
    return v;
}

void func_00202D30(char* self, s32 value)
{
    if (*(s32*)(self + 0x18) != 0) {
        func_0020BDC0(*(s32*)(self + 0x18));
    }
    if (value != 0) {
        func_0020BDB0(value);
    }
    *(s32*)(self + 0x18) = value;
}

s32 func_00203148(s32 arg0) {
    return func_0011B0C0(&D_00479C8C, arg0) == 0;
}

void func_002033F8(s32 arg0, s32 arg1) {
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

void func_00203530(void) {
    func_002033F8(1, 0xFFFF);
}

void func_002036A0(s32 arg0) {
    func_0011AF60(&D_00479AF0, arg0);
}

void func_002036C8(s32 arg0) {
    func_0011B028(&D_00479AF0, arg0);
}

void func_00203790(s32 arg0) {
    func_0022DCC8();
    func_0015CE68(arg0 + 0x1A8);
}

s32 func_002037C0(void *arg0, f32 *arg1) {
    s32 result;

    if (*(s32 *)((char *)arg0 + 0xD4) == 0) {
        { result = 0; goto done; }
    }
    { arg1[0] = func_0022DFB0(arg0); arg1[1] = func_0022DFD8(arg0); result = 1; }
done:
    return result;
}

void func_00203AC0(s32 arg0, s32 arg1) {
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

void func_00203BF8(void) {
    func_00203AC0(1, 0xFFFF);
}

void func_00203EC8(s32 arg0) {
    func_001F3C48();
    func_00203F38(arg0);
}

void func_00203EF8(s32 arg0) {
    func_001F3C80();
    func_00137628(arg0 + 0x420);
    func_00137628(arg0 + 0x424);
    func_00205168(arg0);
}

struct Vobj_1A0F28 { u8 pad0[8]; s16 delta; u8 padA[2]; u8* (*fn)(u8*); };

extern void func_001C9118(void*, s32);

extern void func_001A0708(u8*);

extern s32 func_0022D708(u8*);

extern f32 D_003212DC;

void func_00203550(u8* a) { (void)func_0022D708(a); u8* s = a; u8* s1 = s+0x1A8; func_001A0708(s+0x180); func_001C9118(s, 2); *(f32*)(s+0x1D0) = 1000.0f; *(f32*)(s+0x1D4) = 1.0f; *(f32*)(s+0x1DC) = 1.0f; Vobj_1A0F28* v = *(Vobj_1A0F28**)(s1+0x14); u8* r = v->fn(s1 + v->delta); *(u64*)(r+0x28) |= 0x8000ULL << 45; *(f32*)(s+0x1A8) = 1250.0f; *(s32*)(s1+0x18) = -1; v = *(Vobj_1A0F28**)(s1+0x14); u8* r2 = v->fn(s1 + v->delta); s32 p = *(s32*)(r2+0x3C); if (!(p & 1)) *(s32*)p &= -0x41; else *(s32*)(r2+0x3C) = p & -0x41; }

extern void func_001FEEF8(void*);
extern void func_0011AF38(void*,s32);
extern void func_002008C0(void*,s32);
extern void func_001FF4D8(void*);
extern u8 D_003615B8[];
void* func_00200868(u8* p) { func_001FEEF8(p); *(void**)(p+0x40)=D_003615B8; func_0011AF38(p+0x50,0x1090); func_002008C0(p,0); func_001FF4D8(p); return p; }

extern void func_001FEEF8(void*);
extern void func_0011AF38(void*,s32);
extern void func_00202278(void*,s32);
extern void func_001FF4D8(void*);
extern u8 D_00361578[];
void* func_00202220(u8* p) { func_001FEEF8(p); *(void**)(p+0x40)=D_00361578; func_0011AF38(p+0x50,0x8); func_00202278(p,0); func_001FF4D8(p); return p; }

extern void func_002BAA50(void*,s32);
extern void func_002BBF40(void*,s32);
extern void func_0013BDE0(void*);
extern void func_002BE578(void*,s32);
extern void func_002BEAD8(void*,s32);
extern void func_002BF240(void*,s32);
void func_00202C30(u8* self)
{
    s32 count=*(s32*)(self+0x88)-1;
    *(s32*)(self+0x88)=count;
    if (count>0) return;
    func_002BAA50(self,0);
    func_002BBF40(self+4,0);
    func_0013BDE0(self);
    if (self) func_002BEAD8(self,3);
}

void func_001C7DC8(u8*);
f32 func_0022F998(u8*);
void func_00203638(u8* self)
{
    func_001C7DC8(self);
    s32 same = *(f32*)(self + 0x1A8) == 1250.0f;
    if (same)
        *(f32*)(self + 0x1A8) = func_0022F998(self) + 1250.0f;
}

s32 func_001F43F0(void *);
void func_001F43D0(void *, s32);
void func_00207880(void *);
s32 func_002075E8(void *, s32);
void func_00203F38(u8 *self)
{
    s32 value = func_001F43F0(self);
    func_001F43D0(self, value);
    *(s32 *)(self + 0x39C) = 0;
    *(s32 *)(self + 0xC0) = 0;
    *(s32 *)(self + 0x404) = 0;
    *(s32 *)(self + 0x408) = 0;
    *(s32 *)(self + 0x40C) = 0;
    *(s32 *)(self + 0x410) = 0;
    func_00207880(self);
    *(s32 *)(self + 0x3F0) = 0;
    *(s32 *)(self + 0x414) = 0;
    *(s32 *)(self + 0x45C) = 0;
    *(s32 *)(self + 0x3FC) = 1;
    *(s32 *)(self + 0x458) = 1;
    func_002075E8(self, 0);
}

extern void func_001FF010(u8*, s32);
extern s32 D_00475480;
extern s32 func_0017E1B8(s32, s32, s32, s32);
void func_00202278(u8* self, s32 clear)
{
    func_001FF010(self, clear);
    u8* part = *(u8**)(*(u8**)(self + 4) + 0x1C);
    if (clear && !*(u16*)(part + 0x22)) return;
    void* context = *(void**)(*(u8**)self + 0x10);
    if (*(s32*)(part + 0xC) != -1)
        *(s32*)(self + 0x5C) = func_0017E1B8((s32)&D_00475480, 4, *(s32*)(part + 0xC), (s32)context);
    else
        *(s32*)(self + 0x5C) = 0;
    if (*(s32*)(part + 0x10) != -1)
        *(s32*)(self + 0x60) = func_0017E1B8((s32)&D_00475480, 4, *(s32*)(part + 0x10), (s32)context);
    else
        *(s32*)(self + 0x60) = 0;
    *(u16*)(part + 0x22) = 0;
}

struct __attribute__((packed)) Pair_2036F0 { u64 value; };
struct __attribute__((packed)) Frame_2036F0 {
    u8* dest;
    Pair_2036F0 first;
    Pair_2036F0 second;
    u8 pad[12];
    Pair_2036F0 third;
};
extern void func_0022D740(u8*, s32);
void func_002036F0(u8* self, s32 value)
{
    Frame_2036F0 frame;
    frame.dest = self + 0x1a8;
    frame.first = *(Pair_2036F0*)(self + 0x1ac);
    frame.second = *(Pair_2036F0*)(frame.dest + 0xC);
    frame.third = *(Pair_2036F0*)(self + 0x1c4);
    func_0022D740(self, value);
    *(Pair_2036F0*)(self + 0x1c4) = frame.third;
    *(Pair_2036F0*)(frame.dest + 4) = frame.first;
    *(Pair_2036F0*)(frame.dest + 0xC) = frame.second;
}

extern void func_0023C660();
extern void func_00204048(u8*);
extern void func_00205750(u8*);
extern void func_00205238(u8*);
extern void func_00207928(u8*);
extern void func_00204E00(u8*);
extern void func_002045B0(u8*);
extern s32 func_002058D8(u8*);
extern void func_0023E228(u8*);
void func_00203FB0(u8* self)
{
    func_0023C660();
    func_00204048(self);
    func_00205750(self);
    func_00205238(self);
    func_00207928(self);
    func_00204E00(self);
    func_002045B0(self);
    if (*(f32*)(self + 0x33C) != 0.0f || (*(s32*)(self + 0x428) && func_002058D8(self))) func_0023E228(self);
}

extern void func_001FF4C0(u8*);
extern void func_002BE948(s32, s32);
struct Guard_00203030 {
    ~Guard_00203030() { func_002BE948((s32)this, 2); }
};
void func_00203030(u8* self)
{
    Guard_00203030 guard;
    u8* node = *(u8**)(self + 0x6C);
    while (node) {
        func_001FF4C0(node);
        node = *(u8**)(node + 0x24);
    }
}

struct Node_00202C90 {
    u8 pad[4];
    u8* item;
    u8 rest[28];
    Node_00202C90* next;
};
struct Table_00202C90 {
    u8 pad[0xD0];
    s32 count;
    u8** items;
};
struct State_00202C90 {
    u8 pad[16];
    Table_00202C90* table;
    u8 rest[0x58];
    Node_00202C90* head;
};
typedef void* (*Callback_00202C90)(u8*, State_00202C90*, s32, Table_00202C90*);

void* func_00202C90(State_00202C90* self, s32 id)
{
    Node_00202C90* node = self->head;
    while (node) {
        if (*(s32*)(node->item + 4) == id)
            return node;
        node = node->next;
    }
    Table_00202C90* table = self->table;
    for (s32 i = 0; i < self->table->count; ++i) {
        u8* item = table->items[i];
        if (*(s32*)(item + 4) == id) {
            u8* desc = *(u8**)(item + 24);
            Callback_00202C90 call = *(Callback_00202C90*)(desc + 28);
            return call(item + *(s16*)(desc + 24), self, i, table);
        }
    }
    return 0;
}
