// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_001BFFD8(s32, s32);
void func_001C0218(s32,s32);
s32 func_0011AF60(s32 *, s32 *);
extern s32 D_00479BC8;
void func_001C12B8(s32,s32);
void func_001C1EC0(s32,s32);
s32 func_001C0538(s32, s32);
s32 func_001C21F0(s32 *, s32);
s32 func_001F43C8(s32);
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

void func_001C0110(void) {
    func_001BFFD8(1, 0xFFFF);
}

void func_001C0218(s32 arg0, s32 arg1) {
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

void func_001C0350(void) {
    func_001C0218(1, 0xFFFF);
}

void func_001C0370(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_0011AF60(&D_00479BC8, arg0);
}

void func_001C12B0(void* self)
{
    *(int*)((char*)self + 4) = 0;
}

void func_001C12B8(s32 arg0, s32 arg1) {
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

void func_001C13F0(void) {
    func_001C12B8(1, 0xFFFF);
}

void func_001C1EC0(s32 arg0, s32 arg1) {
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

void func_001C1FF8(void) {
    func_001C1EC0(1, 0xFFFF);
}

void func_001C20D0(void* self, u32 index, s32 a2, s32 a3)
{
    u32 offset = index << 4;
    offset += 0x2C;
    u8* p = (u8*)self + offset;
    *(s32*)(p + 0xC) = 0;
    *(s32*)(p + 0x4) = 0;
    *(s32*)(p + 0x8) = a3;
    *(s32*)p = a2;
}

s32 func_001C21D0(void* self, s32 index)
{
    return (*(s32*)((char*)self + (index << 4) + 0x2C));
}

s32 func_001C21E0(s32 base, s32 index)
{
    return *(s32 *)(base + ((index << 4) + 0x34));
}

void func_001C2FE8(s32 *arg0) {
    func_001C0538(*arg0, 0);
}

void func_001C3AE8(s32 *arg0) {
    if (func_001F43C8(*arg0) > 0) {
        func_001C21F0(arg0, 0);
        return;
    }
    func_001C21F0(arg0, 9);
}

void func_001C3CD0(s32 *arg0) {
    if (func_001F43C8(*arg0) > 0) {
        func_001C21F0(arg0, 7);
        return;
    }
    func_001C21F0(arg0, 9);
}


struct State_F43F8 { u8 pad0[0x16C]; s32 x16C; s32 x170; };

struct List_C0370 { s32 x0; s32 x4; s32 x8; };

struct Obj_1495F8 { u8 pad[0x108C]; void* f108C; };

struct Obj_15CF38 { u8 pad[0x28]; u64 flags; };

struct List_15AE18 { s32 x0, x4, x8, xC; };

struct Obj_15AE18 { u8 pad[0x3DE8]; List_15AE18 list; };

struct List_15B728 { s32 x0, x4, x8, xC; };

struct Obj_15B728 { u8 pad[0x3E50]; List_15B728 list; };

struct Node_23DCA0 { u8 pad[0x70]; u64 flags; };

struct Self_23DCA0 { u8 pad[0xDC]; Node_23DCA0* node; };

extern void func_001F43D0(u8*, s32);

extern s32 func_001F4430(u8*);

extern void func_001F4438(u8*, s32);

extern void func_001F48A0(u8*, s32, s32);

extern void func_001F48F8();

extern s32 func_0019B6E0(u8*, u8*);

extern void func_0019DC10(u8*, s32);

extern s32 func_0013B500(u8*, s32);

extern u8 D_0036C668[];

extern u8 D_00479BBC[];

extern u8 D_00479944[];

extern u8 D_00479950[];

void func_001C3AE8(u8* self) ;

void func_001C3CD0(u8* self) ;

struct P { u64 x; } __attribute__((packed));

void func_001C2E58(u8* a, P v) { *(P*)(a+0xC) = v; }

void func_00241928(void*, f32);
void func_001535E0(void*);
void func_001C3FE0(void* self)
{
    func_00241928(self, 1.0f);
    func_001535E0(self);
}

extern void func_001C81B8(u8*);
extern void func_001C5868(u8*);
void func_001C5360(u8* self) {
    func_001C81B8(self);
    u8* p = *(u8**)(self + 0x40);
    s32 value = p ? *(s32*)(p + 0xA4) : 0;
    if (*(s32*)(self + 0xD4) < value) {
        *(s32*)(self + 0xD4) = value;
        func_001C5868(self);
    }
}

extern void func_001C2138(u8*, u8*);
void func_001C20F0(u8* self, s32 index, s32 a2, s32 a3) {
    func_001C20D0(self, index, a2, a3);
    func_001C2138(self, self + 0x2C + index * 0x10);
}

struct MethodObject_1C3FB0 { u8 pad0[0x308]; s16 offset; u8 pad30A[2]; s32 (*method)(u8*); };
struct Table_1C3FB0 { u8 pad0[0xC]; MethodObject_1C3FB0* object; };
struct Self_1C3FB0 { Table_1C3FB0* table; };
s32 func_001C3FB0(Self_1C3FB0* self)
{
    Table_1C3FB0* table = self->table;
    MethodObject_1C3FB0* object = table->object;
    return object->method((u8*)table + object->offset);
}

extern f32 D_0036BB98;
void func_001C20A8(u8* self)
{
    *(s32*)(self + 0x18) = -1;
    f32 value = D_0036BB98;
    *(f32*)(self + 0x1C) = value;
    *(f32*)(self + 0x20) = value;
    *(s32*)(*(u8**)self + 0xC0) = 0;
}

struct Item_1C5DA8
{
    u8 pad[0x108];
    s32 index;
};

struct State_1C5DA8
{
    u8 pad[0x4988];
    s32 values[256];
    s32 dirty;
    u8 gap[0x4DC0 - 0x4D8C];
    u32 bits[8];
};

void func_001C5DA8(State_1C5DA8* self, Item_1C5DA8* item)
{
    s32 index = item->index;
    s32 word = index;
    if (word < 0)
        word += 31;
    word >>= 5;
    self->bits[word] |= 1u << (index - word * 32);
    self->values[item->index] = 0;
    item->index = -1;
    self->dirty = 1;
}

struct __attribute__((packed)) Argument_001C3BE0
{
    u64 value;
};

extern Argument_001C3BE0 D_00323688;
extern void func_001C21F0(void*, s32);
extern void func_001C2E58(void*, u64);

void func_001C3BE0(void* self)
{
    func_001C21F0(self, 6);
    func_001C2E58(self, D_00323688.value);
}

void func_001C2058(u8* self)
{
    u8* record = self + 0x2C;
    for (s32 count = 13; count >= 0; --count)
    {
        func_001C2138(self, record);
        record += 0x10;
    }
}

struct Entry_1C10A0 {
    s32 first;
    u32 pad;
    s32 second;
    u32 rest[5];
} __attribute__((aligned(16)));
struct List_1C10A0 { u32 pad; s32 count; u32 rest[2]; Entry_1C10A0 entries[1]; };
void func_001C10A0(List_1C10A0* self, s32 first, s32 second)
{
    Entry_1C10A0* out = self->entries;
    Entry_1C10A0* end = self->entries + self->count;
    for (Entry_1C10A0* in = self->entries; in < end; ++in) {
        if ((!first || first != in->first) && (!second || second != in->second)) {
            if (in != out) *out = *in;
            ++out;
        }
    }
    self->count = out - self->entries;
}

typedef long long Vec_1C04E8 __attribute__((vector_size(16)));
extern void func_00292034(void*, s32, s32);

void func_001C04E8(u8* self, Vec_1C04E8 value)
{
    Vec_1C04E8 buffer[2];
    func_00292034(buffer, 0, 0x20);
    buffer[1] = value;
    func_001C0538((s32)self, (s32)buffer);
}

struct Dispatch_1C9988 {
    u8 pad0[0xD0];
    s16 adjustment;
    u16 pad1;
    float* (*query)(void*);
};

struct State_1C9988 {
    u8 pad0[0xC];
    Dispatch_1C9988* dispatch;
    u8 pad1[0x18];
    u64 flags;
};

float func_001C9988(State_1C9988* self)
{
    float* result;
    if (self->flags & 0x1000000000000000ULL) {
        Dispatch_1C9988* dispatch = self->dispatch;
        result = dispatch->query((u8*)self + dispatch->adjustment);
    } else {
        result = 0;
    }
    return result != 0 ? *result : -1.0f;
}

extern s32 D_00475480;
extern s32 func_0017E1B8(s32 *, s32, s32, s32);
extern s32 func_0023F3B8(s32, s32);
extern void func_0023B978(s32, s32);
struct Desc_1C2138 {
    u8 pad[0x48];
    s16 offset;
    u16 pad2;
    void (*call)(void *);
};
struct Item_1C2138 { u8 pad[12]; Desc_1C2138 *desc; };
struct State_1C2138 { s32 id; Item_1C2138 *item; s32 other; s32 result; };
void func_001C2138(u8 *key, u8 *record) {
    State_1C2138 *state = (State_1C2138 *)record;
    if (state->id != -1) {
        Item_1C2138 *item = (Item_1C2138 *)func_0017E1B8(&D_00475480, 1, state->id, *(s32 *)key);
        state->item = item;
        if (item) {
            Desc_1C2138 *desc = item->desc;
            desc->call((u8 *)item + desc->offset);
        }
    }
    if (state->other != -1) {
        s32 result = func_0023F3B8(*(s32 *)key, state->other);
        state->result = result;
        if (result) func_0023B978(*(s32 *)key, result);
    }
}

extern s32 func_0017E208(void*, s32, s32, s32, s32, s32*);
extern void func_002514D8(s32, s32);
void func_001C01A8(void* self, s32 value)
{
    s32 entries[32];
    s32 count = func_0017E208(self, 0x105, 0x3A, 0, 0x20, entries);
    for (s32 i = 0; i < count; ++i)
        func_002514D8(entries[i], value);
}

extern void func_001854C8(void*, s32, void*);
extern u8 D_0036C700[];
extern void func_001B7268(u8*, s32, s32, s32, f32);

void func_001C3B30(u8* self)
{
    if (func_001F43C8(*(s32*)self) > 0) {
        func_001854C8(D_0036C700, 0xB, *(void**)self);
        s32 has = func_0013B500(*(u8**)(*(u8**)(self + 0x14) + 0x14), 0x2F);
        if (has && (*(u64*)(*(u8**)(*(u8**)(self + 0x14) + 0x14) + 0x128) & 2ULL)) {
            func_001C2FE8((s32*)self);
        } else {
            func_001B7268(*(u8**)self + 0x320, 0xB, 0, 0, 1.0f);
        }
    } else {
        func_001C21F0(self, 9);
    }
}

void func_001C3C20(u8* self)
{
    if (func_001F43C8(*(s32*)self) > 0) {
        func_001854C8(D_0036C700, 0xB, *(void**)self);
        s32 has = func_0013B500(*(u8**)(*(u8**)(self + 0x14) + 0x14), 0x2F);
        if (has && (*(u64*)(*(u8**)(*(u8**)(self + 0x14) + 0x14) + 0x128) & 2ULL)) {
            func_001C2FE8((s32*)self);
        } else {
            func_001B7268(*(u8**)self + 0x320, 0xB, 0, 0, 1.0f);
        }
    } else {
        func_001C21F0(self, 9);
    }
}

extern f32 D_003457E4;
extern f32 D_003457E8;

void func_001C3D18(u8* self, u8* output)
{
    switch (*(s32*)(self + 4)) {
    case 0: case 6: case 7: case 8: return;
    case 4: case 0xD: {
        f32 first = D_003457E4;
        *(s32*)(output + 0x98) = 0;
        *(f32*)(output + 0x94) = first;
        return;
    }
    default: {
        f32 first = D_003457E4;
        f32 second = D_003457E8;
        *(f32*)(output + 0x94) = first;
        *(f32*)(output + 0x98) = second;
    }
    }
}

typedef u32 Quad_1C0CB8 __attribute__((mode(TI)));
extern s32 func_001BADC0(u8*);
extern void func_001C0F18(void*, void*, Quad_1C0CB8);
extern void func_001C0DA8(u8*, void*, f32);
extern void func_001B5A90(void*);
extern void func_001BFA80(void*);

void func_001C0CB8(u8* self)
{
    if (*(s32*)(self + 0x13E4)) return;
    switch (*(s32*)(self + 0x19E0)) {
    case 0: case 1: case 2: case 6: case 7: case 10: case 11:
    case 12: case 13: case 16: case 18: case 19: case 21:
    case 22: case 23: case 24: goto first;
    case 4: case 17: goto special;
    case 8: goto second;
    case 9: goto third;
    default: goto finish;
    }
first: {
    if (!func_001BADC0(self)) goto finish;
    u8* item = *(u8**)(self + 0x218);
    if (*(u64*)(*(u8**)(item + 0x4C) + 0x120) & 0x2000000000000000ULL) goto finish;
    if (*(s32*)(self + 0x1164)) goto finish;
    func_001C0F18(self + 0xA20, *(void**)(item + 0x40), *(Quad_1C0CB8*)(item + 0x60));
    goto finish;
}
special: {
    u8* item = *(u8**)(self + 0x19F4);
    if (*(s32*)(item + 0xF8)) goto finish;
    func_001C0DA8(self + 0xA20, item ? item + 0xEC : 0, 0.0f);
    goto finish;
}
second:
    func_001B5A90(self + 0x500);
    goto finish;
third:
    func_001BFA80(self + 0x1010);
finish:
    return;
}

struct Table_1C3EC8 {
    u8 pad[0x288];
    s16 offset;
    s16 unused;
    s32 (*test)(void*);
};

bool func_001C3EC8(s32* self, s64 value)
{
    if (value != 0x2000 && value != 0x4000) goto virtual_test;
    {
        s32 item = self[0];
        switch (*(s32*)(item + 0xE44)) {
        case -1: goto inner;
        case 3:
        case 5:
        case 11:
        case 12: goto yes;
        case 0:
        case 1:
        case 2:
        case 4:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        default: goto no;
        }
inner:
        switch (*(s32*)(item + 0x508)) {
        case -1: goto state;
        case 1:
        case 2:
        case 5:
        case 6:
        case 9: goto no;
        case 0:
        case 3:
        case 4:
        case 7:
        case 8:
        default: goto yes;
        }
yes:
        return true;
state: {
        s32 state = *(s32*)(item + 0x33C);
        if (state == -1) goto no;
        if (state < -1) goto no;
        if (state >= 19) goto no;
        if (state < 10) goto no;
        if (value == 0x4000) return true;
        goto no;
    }
no:
        return false;
    }
virtual_test: {
    s32 item = self[0];
    Table_1C3EC8* table = *(Table_1C3EC8**)(item + 0xC);
    return table->test((void*)(item + table->offset)) != 0;
}
}
