// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

void func_0021D618(s32, s32);
s32 func_001746A8(s32 *);
s32 func_0021DD28(s32 *);
extern s32 D_0036C2E0;
extern s32 D_0036C308;
extern s32 D_0046F7A0;
extern s32 D_0046F810;
s32 func_0011B0C0(s32 *, s32);
extern s32 D_0046F540;
s32 func_002621F0();
s32 func_00262B60(s32, s32, s32);
s32 func_0017E1B8(s32 *, s32, s32, s32);
extern s32 D_00475480;
void func_0021E6B8(s32);
s32 func_0021E980(s32, s32);
s32 func_0021EB88();
void func_0021EE50(s32);


s32 func_001C0130(s32 *);
s32 func_0021F510();
void func_0021FE08(s32);

void func_0021D750(void) {
    func_0021D618(1, 0xFFFF);
}

void func_0021DBE8(void) {
    func_0021DD28(&D_0046F7A0);
    func_0021DD28(&D_0046F810);
    func_001746A8(&D_0036C2E0);
    func_001746A8(&D_0036C308);
}

void func_0021DD20(void) {

}

s32 func_0021DD30(s32 arg0) {
    return func_0011B0C0(&D_0046F540, arg0);
}

void func_0021E520(s32 arg0) {
    func_002621F0();
    func_00262B60(arg0, -1, arg0 + 0x144);
}

void func_0021E678(char *arg0) {
    *(s32 *)(arg0 + 0x28) = func_0017E1B8(&D_00475480, 0x405, 0x422, 0);
}

void func_0021E6B8(s32 self)
{
    *(s32*)((u8*)self + 0x18) = -1;
    *(s32*)((u8*)self + 0x20) = -1;
    func_0021E980(self, 0);
}

void func_0021E6E8(s32* self)
{
    func_0021E6B8((s32)self);
    self[10] = 0;
}

void func_0021E930(char* self, s32 value)
{
    if (value == -1) {
        *(s32*)(self + 0x1C) = 0;
        *(s32*)(self + 0x20) = -1;
    } else if (value == *(s32*)(self + 0x18)) {
        *(s32*)(self + 0x1C) = 0;
    } else if (value == *(s32*)(self + 0x20)) {
        *(s32*)(self + 0x20) = -1;
    }
}

s32 func_0021E968(char* self)
{
    s32 v = *(s32*)(self + 0x20);
    if (v == -1) {
        v = *(s32*)(self + 0x18);
    }
    return v;
}

void func_0021EB48(char *obj) {
	s32 temp_a2;
	temp_a2 = *(s32 *)(obj + 0x30);
	*(s32 *)(obj + 0x34) = func_0017E1B8(&D_00475480, 5, temp_a2, 0);
}

void func_0021EE20(s32 arg0) {
    func_0021EB88();
    func_0021EE50(arg0);
}

void func_0021F5D0(void) {
    func_0021F510();
    func_001C0130(&D_00475480);
}

void func_0021FDD8(s32 arg0) {
    func_0021EB88();
    func_0021FE08(arg0);
}

s32 func_0021FE60(char* self)
{
    char* p = *(char**)(self + 0x34);
    if (p == 0) return 0;
    if (*(s32*)(p + 0x48) != 2) return 0;
    return *(s32*)(p + 0x54) == 2;
}


extern void func_0021EBA8(void*);

extern void func_0011AF38(void*, s32);

extern void func_0021ED28(s32, s32, s32);

extern void func_001C7340();

extern void func_002B8670(void*);

extern u8 D_003644D8[];

extern u8 D_00363F60[];

extern u8 D_00350960[];

extern u8 D_00365D50[];

extern void func_0011E100(u8*, s32, s32, s32);

extern void func_0011EDF8(u8*, f32, f32, f32, f32);

extern u8 D_00350A20[];

extern f32 D_00326FE0[];

extern f32 D_00326FE8[];

void* func_0021D770(u8* self) { func_0011AF38(self, 0x10); return self; }

u8* func_0021DCD8(u8* a) { func_002B8670(a); *(void**)(a+0xC) = &D_00363F60; *(s32*)(a+0x18) = -1; *(s32*)(a+0x20) = 0x80000000; return a; }

void func_0021DD28() {}

void func_0021DEE8(s32 p0) { func_001C7340(); *(s32*)((u8*)(p0) + 0x138) = -0x1; *(s32*)((u8*)(p0) + 0x140) = -0x1; *(s32*)((u8*)(p0) + 0x144) = -0x1; }

void func_0021EB88(u8* a) { *(s32*)(a+0x34) = 0; func_0021EBA8(a); }

void func_0021EDC0(s32 p0) { func_0021ED28(p0, -0x1, -0x1); }

extern void* func_001D2470(void*);

void func_0021CA00(void* self, s32 arg1)
{
    s32 local[2];
    local[0] = arg1 << 4;
    local[1] = 0x10;
    *(s32*)((u8*)self + 0xD4) = arg1;
    *(void**)((u8*)self + 0xD8) = func_001D2470(local);
}

void func_0021DF20(s32, s32);
void func_00260FE8(s32);
void func_0021E4F0(s32 self)
{
    func_0021DF20(self, -1);
    func_00260FE8(self);
}

void func_00260E30(s32);
void func_0021E558(s32 self)
{
    func_0021DF20(self, 0);
    func_00260E30(self);
}

extern void func_0021EB00(void*); extern u8 D_00363DE0[];
void* func_0021FD90(u8* s) { func_0021EB00(s); *(s32*)(s+0x30)=0x429; *(void**)(s+0xC)=D_00363DE0; func_0021FE08((s32)s); return s; }

extern u8 D_00363E60[];
extern void func_0021EB00(void*);
void* func_0021EDE0(u8* self)
{
    func_0021EB00(self);
    *(void**)(self + 0xC) = D_00363E60;
    func_0021EE50((s32)self);
    return self;
}

extern f32 D_0036BBD8;
void func_0021EBE0(u8* s) { func_0021DD20(); if (*(f32*)(s+0x44)<=D_0036BBD8) func_0021ED28((s32)s,-1,-1); }

extern f32 D_0036BBD8;
void func_0021EE50(s32 self)
{
    u8* bytes = (u8*)self;
    *(s32*)(bytes + 0x50) = -1;
    *(f32*)(bytes + 0x54) = D_0036BBD8;
}


void* func_0021F310(u8* self, s32 value)
{
    s32 count = *(s32*)(self + 0x5C);
    for (s32 index = 0; index < count; ++index)
    {
        u8* entry = *(u8**)(self + 0x60) + index * 0x20;
        if (*(s32*)entry == value)
            return entry;
    }
    return 0;
}

struct Node_0021DC30 { u8 pad0[0x10]; Node_0021DC30* next; u32 pad14; u32 key; };
Node_0021DC30* func_0021DC30(Node_0021DC30** list, s32 key) {
    Node_0021DC30* node = *list;
    for (;;) {
        if (node == 0 || key == -1 || node->key == (u32)key) {
            break;
        }
        node = node->next;
    }
    return node;
}

extern f32 D_0036BBD8;
extern void func_0021ED28(u8*, s32, s32);

void func_0021EBA8(u8* self)
{
    *(s32*)(self + 0x38) = -1;
    *(f32*)(self + 0x3C) = D_0036BBD8;
    func_0021ED28(self, -1, -1);
}

struct Init_0021EB00
{
    u8 pad0[0xC];
    u8* table;
    u8 pad10[0x20];
    s32 index;
};

extern u8 D_00363EE0[];
extern void func_0021DCD8(void*);

Init_0021EB00* func_0021EB00(Init_0021EB00* self)
{
    func_0021DCD8(self);
    self->index = -1;
    self->table = D_00363EE0;
    func_0021EBA8((u8*)self);
    return self;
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
void func_0021D618(s32 arg0, s32 arg1) {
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
            func_0011E100((u8*)&D_004D2AD8, 0x10, 0x800, 0x10);
        }
        temp_v0_2 = D_0036AE7C + 1;
        D_0036AE7C = temp_v0_2;
        if (temp_v0_2 == 1) {
            func_0011E100((u8*)&D_004D2BB0, 0x18, 0x400, 0x10);
        }
        temp_v0_3 = D_0036AE80 + 1;
        D_0036AE80 = temp_v0_3;
        if (temp_v0_3 == 1) {
            func_0011E100((u8*)&D_004D2C88, 0x18, 0x100, 0x10);
        }
        temp_v0_4 = D_0036AE84 + 1;
        D_0036AE84 = temp_v0_4;
        if (temp_v0_4 == 1) {
            func_0011E100((u8*)&D_004D2D60, 0x1C, 0x400, 0x10);
        }
        temp_v0_5 = D_0036AE88 + 1;
        D_0036AE88 = temp_v0_5;
        if (temp_v0_5 == 1) {
            func_0011E100((u8*)&D_004D2E38, 0xC, 0x100, 0x10);
        }
        temp_v0_6 = D_0036AE8C + 1;
        D_0036AE8C = temp_v0_6;
        if (temp_v0_6 == 1) {
            func_0011E100((u8*)&D_004D2F10, 0x18, 0x100, 0x10);
        }
    }
}

void* func_0021DC30(void*, s32);
void func_001C8BF0(u8*);
struct CallbackTable_0021DC60
{
    u8 pad[0x48];
    s16 offset;
    u8 padding[2];
    void (*call)(u8*, s32, u8*);
};
void func_0021DC60(void* list, s32 key, u8* next)
{
    u8* old = (u8*)func_0021DC30(list, key);
    if (old == next)
        return;
    if (next != 0)
    {
        CallbackTable_0021DC60* t = *(CallbackTable_0021DC60**)(next + 0xC);
        t->call(next + t->offset, 0, old);
    }
    if (old != 0)
    {
        CallbackTable_0021DC60* t = *(CallbackTable_0021DC60**)(old + 0xC);
        t->call(old + t->offset, 1, next);
    }
}

extern s32 D_0046F550;
extern s32 D_00370AC8;
extern s32 D_0046F770;
extern s32 D_0046FAA0;
extern s32 D_003751D0;
extern s32 D_00375240;
extern s32 D_0046FBE0;
extern s32 D_0046FC30;
extern s32 D_0046FC90;
void func_001D2C20(void*);
void func_001C4F18(void*);

void func_0021E678(void*);
void func_00222800(void*);
void func_0021D8B0()
{
    func_001D2C20((void*)&D_0046F550);
    func_001C4F18((void*)&D_00370AC8);
    func_0021EB48((char*)&D_0046F7A0);
    func_0021EB48((char*)&D_0046F810);
    func_0021E678((void*)&D_0046F770);
    func_0021EB48((char*)&D_0046FAA0);
    func_0021EB48((char*)&D_003751D0);
    func_0021EB48((char*)&D_00375240);
    func_0021EB48((char*)&D_0046FBE0);
    func_0021EB48((char*)&D_0046FC30);
    func_00222800((void*)&D_0046FC90);
}

void func_0011AF90(void*, void*);
void func_0021DDC0(s32 ptr, s32 key)
{
    char* self = (char*)ptr;
    if (func_0021DD30(ptr) != 0)
    {
        char* table = *(char**)(self + 0xC);
        typedef void (*Call)(void*);
        (*(Call*)(table + 0x5C))(self + *(s16*)(table + 0x58));
    }
    s32 old = (s32)func_0021DC30(&D_0046F540, key);
    func_0011AF90(&D_0046F540, self);
    *(s32*)(self + 0x18) = key;
    if (key != -1)
        func_0021DC60(&D_0046F540, key, (u8*)old);
}

extern s32 D_0036E740;
void func_001A9158(char*, s32);
void func_001A9178(u8*, s32);
void func_0021DD58(char* self, s32 enabled)
{
    if (enabled != 0)
        func_001A9158((char*)&D_0036E740 + *(s32*)(self + 0x18) * 0x11C0, (s32)self);
    else
        func_001A9178((u8*)&D_0036E740 + *(s32*)(self + 0x18) * 0x11C0, (s32)self);
}

void func_00261250();
void func_0021E588(u8*);
void func_0021E028(u8*);
void func_0021E158(u8*);
void func_0021E3B8(u8*);
extern s32 D_0047A424;
struct Pair_21E0C8 { s32 first; s32 second; };
void func_0021E0C8(u8* self)
{
    func_00261250();
    if (*(s32*)(self + 0x138) != -1) {
        Pair_21E0C8 pair;
        pair.first = D_0047A424;
        pair.second = *(s32*)(*(u8**)(self + 0x13C) + 0x130);
        if (pair.first != *(s32*)(self + 0x130) || pair.second != *(s32*)(self + 0x134)) {
            *(Pair_21E0C8*)(self + 0x130) = pair;
            func_0021E588(self);
        }
        func_0021E028(self);
        func_0021E158(self);
        func_0021E3B8(self);
    }
}

extern void func_0021C208(s32, s32, void*);
extern s32 D_00348BB0[];

s32 func_0021C2E0(s32 first, s32 second, s32 base)
{
    s32 view[4];
    func_0021C208(first, second, view);
    u8* record = (u8*)view[0];
    s32 stride = view[1];
    return base + (*(u16*)(record + 4) + stride * D_00348BB0[*(s8*)(record + 2)]);
}

extern u8 D_0032A691[];

u32 func_0021CA40(const u8* text)
{
    u32 hash = 0;
    while (*text) {
        u32 ch = *text;
        u32 folded = ch - 32;
        ++text;
        if (!(D_0032A691[ch] & 2)) {
            folded = ch;
        }
        hash = hash * 33 + folded;
    }
    return hash;
}

struct Pair_21FE08 { s32 first, second; };
struct State_21FE08 { u8 pad[0x5C]; Pair_21FE08 pairs[0x43]; };
void func_0021FE08(s32 self)
{
    u8* bytes = (u8*)self;
    *(s32*)(bytes + 0x50) = -1;
    *(f32*)(bytes + 0x54) = D_0036BBD8;
    *(s32*)(bytes + 0x280) = -1;
    *(s32*)(bytes + 0x284) = -1;
    *(s32*)(bytes + 0x288) = -1;
    State_21FE08* state = (State_21FE08*)self;
    for (u32 i = 0; i < 0x43; ++i) {
        state->pairs[i].first = -1;
        state->pairs[i].second = -1;
    }
}

extern s32 func_0021F350(s32);
extern s32 func_0021F410(s32);
void func_0021F5F8(u8* self)
{
    for (s32 i = 0; i < *(s32*)(self + 0x5C); ++i) {
        u8* item = *(u8**)(self + 0x60) + i * 0x20;
        s32 first = func_0021F350(*(s32*)item);
        *(s32*)(item + 0x1C) = (*(s32*)(item + 0x1C) & ~2) | ((first & 1) << 1);
        s32 second = func_0021F410(*(s32*)item);
        *(s32*)(item + 0x1C) = (*(s32*)(item + 0x1C) & ~4) | ((second & 1) << 2);
    }
}

extern s32 D_00475480;
extern void* D_00370AC0;
extern void* D_0036B250;
extern void* D_0038AE90;
extern void* func_001F4AD0(void*, s32);
extern void func_0021FAE0(void*, s32);
void func_0021FA38(u8* self)
{
    u8* table = *(u8**)(self + 0xC);
    typedef void (*Call)(u8*);
    ((Call)*(u32*)(table + 0x54))(self + *(s16*)(table + 0x50));
    void* item = func_001F4AD0(&D_00475480, 0);
    if (item) {
        if (item == D_00370AC0) { func_0021FAE0(self, 0); return; }
        if (item == D_0036B250) { func_0021FAE0(self, 1); return; }
        if (item == D_0038AE90) func_0021FAE0(self, 2);
    }
}

extern void func_00262280(void*, s32);
extern void func_00262450(void*, s32);
void func_0021F948(u8* self, s32 selected)
{
    *(s32*)(self + 0x58) = selected;
    for (s32 i = 0; i < *(s32*)(self + 0x5C); ++i) {
        u8* entry = *(u8**)(self + 0x60) + i * 0x20;
        s32 value;
        if (*(s32*)entry == selected) value = *(s32*)(entry + 0xC);
        else {
            s32 flags = *(s32*)(entry + 0x1C);
            if (flags & 4) value = *(s32*)(entry + 8);
            else if (flags & 2) value = *(s32*)(entry + 4);
            else value = -1;
        }
        s32 previous = *(s32*)(entry + 0x10);
        if (value != previous) {
            void* owner = *(void**)(self + 0x34);
            if (owner && previous != -1) func_00262280(owner, previous);
            *(s32*)(entry + 0x10) = value;
            owner = *(void**)(self + 0x34);
            if (owner && value != -1) func_00262450(owner, value);
        }
    }
}

extern s32 D_00326000[];
extern f32 D_00325FE0[];
extern void func_00292034(void*, s32, s32);
extern void func_00262848(void*, void*);
void func_0021E588(u8* self)
{
    if ((u32)(*(s32*)(self + 0x94) - 8) < 2) {
        u32 value[8] __attribute__((aligned(16)));
        if (*(s32*)(self + 0x130) == 0 || *(s32*)(self + 0x134) == -1) {
            func_00292034(value, 0, 0x20);
            ((f32*)value)[3] = 1.0f;
            ((f32*)value)[0] = 1.0f;
        } else {
            func_00292034(value, 0, 0x20);
            f32* source = D_00325FE0 + 4 * *(s32*)(self + 0x134);
            ((f32*)value)[0] = 0.75f;
            ((f32*)value)[4] = source[0];
            ((f32*)value)[5] = source[1];
            ((f32*)value)[3] = 0.75f;
        }
        s32 index = *(s32*)(self + 0x134);
        if (index == -1)
            *(s32*)(self + 0x94) = 8;
        else
            *(s32*)(self + 0x94) = D_00326000[index];
        func_00262848(self, value);
    }
}

extern void* func_001D25B0(void*);
extern void func_0021CBC0(s32, void*, void*);
void* func_0021CDA8(s32 context, ...)
{
    char* arguments = (char*)__builtin_next_arg(context) - 7 * sizeof(u64);
    u32 request[2];
    request[0] = 8;
    request[1] = 0x10;
    void* result = func_001D25B0(request);
    func_0021CBC0(context, arguments, result);
    return result;
}

extern s32 func_001F43F0(void*);
extern s32 func_001F43C8(void*);
extern s32 func_001F4458(void*);
extern s32 func_001F4430(void*);

void func_0021E028(u8* self)
{
    s32 count = func_001F43F0(*(void**)(self + 0x13C));
    if (count > 0) {
        s32 value = func_001F43C8(*(void**)(self + 0x13C));
        *(f32*)(self + 0x124) = (f32)value / (f32)count;
    } else *(f32*)(self + 0x124) = 0.0f;
    count = func_001F4458(*(void**)(self + 0x13C));
    if (count > 0) {
        s32 value = func_001F4430(*(void**)(self + 0x13C));
        *(f32*)(self + 0x12C) = (f32)value / (f32)count;
    } else *(f32*)(self + 0x12C) = 0.0f;
}

extern void func_0021E028(void*);
extern void func_00262450(void*, s32);
extern void func_00261580(void*, s32, f32);
extern void func_00262B60(void*, s32, void*);
struct Table_21DF20 { s16 offset; u8 pad[0x1AE]; s16 adjust; u16 pad2; void (*call)(void*); };

void func_0021DF20(u8* self, s32 state)
{
    s32 old = *(s32*)(self + 0x138);
    if (old == state) return;
    if (old == -1) *(s32*)(self + 0x144) = old;
    *(s32*)(self + 0x138) = state;
    s32 event = -1;
    switch (state) {
    case -1: goto reset;
    case 1: goto start;
    case 2: goto two;
    case 5: goto five;
    case 6: goto six;
    default: goto dispatch;
    }
reset: {
    u8* table = *(u8**)(self + 0xC);
    s16 offset = *(s16*)(table + 0x1B0);
    void (*call)(void*) = *(void (**)(void*))(table + 0x1B4);
    call(self + offset);
    goto dispatch;
}
start:
    func_0021E028(self);
    *(f32*)(self + 0x120) = *(f32*)(self + 0x124);
    *(f32*)(self + 0x128) = *(f32*)(self + 0x12C);
    func_00262450(self, 0x3CA);
    func_00261580(self, 0x3CA, *(f32*)(self + 0x120));
    func_00262450(self, 0x3CB);
    func_00261580(self, 0x3CB, *(f32*)(self + 0x128));
    goto dispatch;
two: event = 0x3C4; goto dispatch;
five: event = 0x3C5; goto dispatch;
six: event = 0x3C6;
dispatch:
    func_00262B60(self, event, self + 0x140);
}

extern u8 D_00343098[];
extern s32 D_00475480;
extern u8 D_00468D30[];
extern s32 func_0021F410(s32);
extern s32 func_0025E198(void*);
extern s32 func_0025EBC0(void*, s32, s32, s32);

s32 func_0021F350(s32 index)
{
    u8* entry = D_00343098 + index * 0x3C;
    if (*(s32*)(entry + 0x14) == -1) return 0;
    s32 selected = index;
    switch (index) {
    case 0x2A:
    case 0x2B:
    case 0x2D:
    case 0x2E:
    case 0x30:
    case 0x31: selected = index - 1; goto check;
    case 0x22: selected = 0x20; goto check;
    default: goto lookup;
    }
check:
    if (!func_0021F410(selected)) return 0;
lookup:
    return func_0025EBC0(&D_00475480, *(s32*)(entry + 0x14), *(s32*)(entry + 0x18), func_0025E198(D_00468D30));
}

extern f32 D_00326044;
extern f32 D_0036BBD8;
extern f32 D_0034903C;
extern void* func_002459F8(s32);
extern void func_00244F08(void*, s32);

void func_0021ED28(s32 address, s32 mode, s32 value)
{
    u8* self = (u8*)address;
    *(s32*)(self + 0x48) = value;
    *(s32*)(self + 0x40) = mode;
    if (mode == 0) goto zero;
    if (mode > 0) goto other;
    if (mode != -1) goto other;
    *(f32*)(self + 0x44) = -10.0f;
    return;
zero:
    *(f32*)(self + 0x44) = D_00326044;
    func_00244F08(func_002459F8(0x29), 0);
    return;
other:
    *(f32*)(self + 0x44) = D_0036BBD8 + D_0034903C;
    func_00244F08(func_002459F8(0x36), 0);
}
