// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern s32 D_0046FF38;
extern s32 D_0046FF3C;
extern s32 D_00474F98;
extern s32 D_00474F9C;
extern s32 D_00474FA0;
extern s32 D_00474FA4;
extern s32 D_00474FA8;
extern s32 D_00474FAC;
s32 func_00235EC8();
extern s32 D_00479D98;
void func_00236D58(s32, s32);
s32 func_001D2898(s32, s32, s32);
extern f32 D_0036BB98[];

void func_00235D50(s32 *arg0) {
    func_001D2898(arg0[2], arg0[1], arg0[0]);
}

void func_00235DE0(void) {
    D_0046FF38 = 0;
    D_0046FF3C = 0;
    D_00474F98 = 0;
    D_00474F9C = 0;
    D_00474FA0 = 0;
    D_00474FA4 = 0;
    D_00474FA8 = 0;
    D_00474FAC = 0;
}

s32 func_00235F40(void) {
    s32 var_v0;

    var_v0 = func_00235EC8();
    if (var_v0 == 0) {
        var_v0 = D_00479D98;
    }
    return var_v0;
}

s32 func_00235F68(s32 arg0) {
    return D_0046FF3C + (arg0 * 0x2C);
}

void func_00236E90(void) {
    func_00236D58(1, 0xFFFF);
}

s32 func_00237120(void* self) {
    f32* value = (f32*)((u8*)self + 0x10);
    if (*value != D_0036BB98[0]) {
        *value = D_0036BB98[0];
        return 1;
    }
    return 0;
}

void func_00237150(void) {

}

f32 func_00237158(void) {
    return 0.0f;
}

s32 func_00237348(void* a0, void* a1)
{
    s32 v = *(s32*)((char*)a1 + 0x0);
    return (v ^ *(s32*)((char*)a0 + 0x14)) == 0;
}

f32 func_002374F8(void* self) {
    f32 scale = *(f32*)((u8*)self + 0x60);
    f32 first = (f32)*(s32*)((u8*)self + 0x1C) / scale;
    f32 second = *(f32*)((u8*)self + 0x64) / scale;
    f32 total = first + *(f32*)((u8*)self + 0x68);
    return second / total;
}

void func_00237DD8(void* self, f32 first, f32 second)
{
    *(f32*)((char*)self + 0x60) = first;
    *(f32*)((char*)self + 0x64) = second;
}

struct Rec_235CC0 { s32 x0; s32 x4; };

struct Obj_235CC0 { u8 p0[0x20]; Rec_235CC0* x20; };

extern void func_0027E4C0(void* self, s32 a1, s32 a2, void* a3, s32 a4);

struct Packed64 { u64 x; } __attribute__((packed));

typedef struct S { u32 f0; void* f4; void* f8; } S;

typedef struct A { char p[0x48]; void* f48; char q[0x10]; void* f5C; } A;

typedef struct B { char p[0xD8]; u32 fD8; char q[4]; void* fE0; } B;

typedef struct T { char pad[0x28]; int count; int arr[1]; } T;

struct O16 { u8 p0[0xC]; f32 fC; f32 f10; f32 f14; f32 f18; u16 f1C; u8 p1E[0x50 - 0x1E]; f32 f50; f32 f54; f32 f58; f32 f5C; f32 f60; f32 f64; f32 f68; f32 f6C; };

struct O32 { u8 p0[0xC]; f32 fC; f32 f10; f32 f14; f32 f18; u32 f1C; u8 p20[0x50 - 0x20]; f32 f50; f32 f54; f32 f58; f32 f5C; s32 f60; s32 f64; };

extern int func_002715F8(char* s);

extern int func_00271700(u16* s);

extern int func_002562D8(int* arr, int val);

extern void* func_00259590(int size);

extern void func_00236FE0(void* a0, void* a1);

extern void func_002378C0(void* a0, s32 a1);

void func_00237DE8(O16* self, O16* src) ;

void func_00237850(O32* self, O32* src) ;

void func_00235D50(S* s) ;

s32 func_00235CC0(Obj_235CC0* self, s32 idx, s32 a2, void* a3) { Rec_235CC0* n = &self->x20[idx]; func_0027E4C0(a3, 0xC, n->x0, (void*)n->x4, a2); return n->x0; }

void func_00237760(O16* self, O16* src) { func_00236FE0(self, src); f32 a = src->fC; f32 b = src->f10; self->f50 = a; self->f54 = b; }

void func_00237850(O32* self, O32* src) { func_00236FE0(self, src); self->f60 = src->f1C; f32 v = src->fC; self->f50 = v; f32 a = src->f10; f32 b = src->f14; self->f58 = b; self->f54 = a; v = src->f18; self->f64 = -1; self->f5C = v; func_002378C0(self, 0); }

void func_00237DE8(O16* self, O16* src) { func_00236FE0(self, src); f32 v; v = src->fC; self->f50 = v; v = src->f10; self->f54 = v; v = src->f14; self->f58 = v; v = src->f18; self->f5C = v; }

extern void func_00196D28(s32, u32, u32, u32, u32, s32, s32);
void func_00236298(u8* self, s32 arg, s32 extra)
{
    func_00196D28(arg, self[0xD], self[0xC], *(u16*)(self + 8),
                  *(u16*)(self + 0xA), *(s32*)(self + 0x18), extra);
}

struct Packed_00234780 { u64 words[3]; } __attribute__((packed));
void* func_00234780(u8* dest, u8* src)
{
    *(Packed_00234780*)dest = *(Packed_00234780*)src;
    *(u32*)(dest + 0x18) = (*(u32*)(dest + 0x10) + 15) >> 4;
    return dest;
}

extern u8 D_0036DBEC[];
u32 func_00234500(void) { return (*(u32*)D_0036DBEC & 3)==0; }

struct Entry_00235E60 { s32 key; u8 rest[40]; };
Entry_00235E60* func_00235E60(s32 key) {
    if (key == -1) return 0;
    for (s32 i = 0; i < D_0046FF38; ++i) {
        Entry_00235E60* entry = (Entry_00235E60*)((u32)D_0046FF3C + (u32)(i * 44));
        if (entry->key == key) return entry;
    }
    return 0;
}

struct RangeEntry_00235D78 { u8 prefix[8]; u32 value; u8 suffix[8]; };
extern RangeEntry_00235D78 D_0046FF48[];
void func_00235D78(s32 first, s32 count, u32 length, u32 start, u32 replacement) {
    s32 end = first + count;
    u32 limit = start + length;
    for (s32 i = first; i < end; ++i) {
        RangeEntry_00235D78* entry = D_0046FF48 + i;
        u32 value = entry->value;
        if (value >= start && value < limit) entry->value = replacement + (value - start);
    }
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
void func_00236D58(s32 arg0, s32 arg1) {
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

u32 func_00233668(u8* p)
{
    if (*(s32*)(p + 0x174) < *(s32*)(p + 0x170))
        return *(u32*)(p + 0x164);
    if (0.0f < *(f32*)(p + 0x17C))
        return *(u32*)(p + 0x160);
    return *(u32*)(p + 0x15C);
}

extern f32 func_0011EDB8(f32, f32);

f32 func_00237EC8(u8* self)
{
    return func_0011EDB8(D_0036BB98[0] * *(f32*)(self + 0x50),
                         6.2831855f) * 0.15915494f;
}

struct __attribute__((aligned(16))) Record_00235D08
{
    u32 words[4];
};

extern void func_0027E4C0(s32, s32, s32, u32*, s32);

s32 func_00235D08(u8* self, s32 index, s32 flags, s32 destination)
{
    u32 offset = (u32)index * 8;
    u8* entries = *(u8**)(self + 0x20);
    u8* entry = *(u8**)(entries + offset + 4);
    Record_00235D08 record = *(Record_00235D08*)(entry + 0x30);
    func_0027E4C0(destination, 12, 1, record.words, flags);
    return 1;
}

extern s32 D_00479DA4;
extern s32 func_00237120(void*);
extern void func_002BF1C8(s32, s32);

void func_00235FF8()
{
    u8* node = (u8*)D_00479DA4;
    while (node && !*(s32*)(node + 0x34))
    {
        if (func_00237120(node))
        {
            u8* table = *(u8**)(node + 0xC);
            typedef void (*Call)(void*);
            (*(Call*)(table + 0x44))(node + *(s16*)(table + 0x40));
        }
        node = *(u8**)(node + 0x44);
    }
    s32 state;
    func_002BF1C8((s32)&state, 2);
}

extern s32 func_0011AEF8(void*);
extern void func_00237168(u8*);

void func_00237220(u8* self, s32 index)
{
    if (func_0011AEF8(self + 0x38))
        return;

    s32 last = *(s32*)(self + 0x1C) - 1;
    s32 value;
    if (index < 0)
        value = 0;
    else if (last < index)
        value = last;
    else
        value = index;

    u32 narrowed = (u16)value;
    if (*(u16*)(self + 0x28) != narrowed)
    {
        *(u16*)(self + 0x28) = narrowed;
        func_00237168(self);
    }
}

extern s32 func_001D2898(s32, s32, s32);
extern void func_002BF1F0(s32, s32);

void func_002371C8(u8* self, u8* other)
{
    u8* node = *(u8**)(self + 0x38);
    while (node)
    {
        func_001D2898(*(s32*)(node + 8), (s32)other, 8);
        node = *(u8**)(node + 0x10);
    }
    s32 state;
    func_002BF1F0((s32)&state, 2);
}

extern s32 D_0036C328;
extern void func_002371C8(u8*, u8*);

struct __attribute__((packed)) QueueValue
{
    u64 value;
};

void func_00237168(u8* self)
{
    u8* queue = (u8*)D_0036C328;
    if (queue)
    {
        u32 cursor = *(u32*)(queue + 0x54);
        if (cursor < *(u32*)(queue + 0x58))
        {
            *(u32*)(queue + 0x54) = cursor + 12;
            *(u8**)cursor = self;
            *(QueueValue*)(cursor + 4) = *(QueueValue*)(self + 0x24);
        }
    }
    else
    {
        func_002371C8(self, self + 0x24);
    }
}

extern s32 D_00479DA4;
extern void func_0011AD60(void*, s32);
extern void func_0011ADA8(void*, s32);
extern void func_0011AD80(void*, s32);

void func_00236FE0(u8* self, u8* values)
{
    *(u32*)(self + 0x14) = *(u32*)values;
    *(u32*)(self + 0x18) = *(u32*)(values + 4);
    *(u32*)(self + 0x20) = *(u16*)(values + 8);
    *(u32*)(self + 0x1C) = *(u16*)(values + 10);
    func_0011AD60(self + 0x38, 16);
    if (!*(u32*)(self + 0x34))
    {
        func_0011ADA8(&D_00479DA4, (s32)self);
        return;
    }
    func_0011AD80(&D_00479DA4, (s32)self);
}

extern s32 D_00479DA4;
extern s32 func_001D2898(s32, s32, s32);
extern void func_0011AD70(void*);
extern void func_0011AD68(s32*);
extern void func_0011AD80(void*, s32);

u8* func_00236F58(u8* self)
{
    u8* table = *(u8**)(self + 0xC);
    typedef u8* (*Create)(u8*);
    u8* first = (*(Create*)(table + 0x34))(self + *(s16*)(table + 0x30));
    typedef u8* (*Next)();
    u8* result = (*(Next*)(first + 0x10))();
    func_001D2898((s32)result, (s32)self, *(s32*)(first + 0xC));
    func_0011AD70(result + 0x38);
    func_0011AD68((s32*)(result + 0x44));
    func_0011AD80(&D_00479DA4, (s32)result);
    return result;
}

extern s32 D_0046FF40;
struct Entry_00237060 { u32 words[5]; };
extern void func_0011AD68(s32*);
extern void func_0011ADA8(void*, s32);
extern void func_0027E420(s32, s32, s32, s32, s32*, void**);
extern void func_00235D50(s32*);

s32 func_00237060(u8* self, s32 flags, s32 source)
{
    Entry_00237060 temporary;
    Entry_00237060* entry;
    if (D_0046FF40 < 0x400)
    {
        entry = (Entry_00237060*)D_0046FF48 + D_0046FF40++;
        func_0011AD68((s32*)&entry->words[4]);
        func_0011ADA8(self + 0x38, (s32)entry);
        entry->words[3] = (u32)self;
    }
    else
        entry = &temporary;
    func_0027E420(source, 13, 1, flags, (s32*)entry, (void**)&entry->words[2]);
    entry->words[1] = (u32)(self + 0x24);
    func_00235D50((s32*)entry);
    return 1;
}

extern void func_00239C20(void*);
void func_0023AC58(u8* p)
{
    if (*(u8**)p) {
        func_00239C20(*(u8**)p);
        u8* q=*(u8**)p;
        u8* t=*(u8**)(q+0xc);
        typedef void (*Fn)(u8*);
        ((Fn)*(void**)(t+0x14))(q+*(s16*)(t+0x10));
        *(u32*)p=0;
    }
}

void func_00237C40(u8* self, u8* values)
{
    func_00236FE0(self, values);
    *(f32*)(self + 0x50) = *(f32*)(values + 0xC);
    *(f32*)(self + 0x54) = *(f32*)(values + 0x10);
    *(f32*)(self + 0x58) = *(f32*)(values + 0x14);
    *(f32*)(self + 0x5C) = *(f32*)(values + 0x18);
    *(f32*)(self + 0x64) = 1.0f;
    *(f32*)(self + 0x60) = 1.0f;
}

void func_0011F230(const u8*, f32*);
void func_0011F288(const f32*, u8, u8*);
void func_002369D8(f32*);
void func_00236A78(f32*);
struct __attribute__((packed)) ColorNext { u32 value; };
void func_00236908(u8* color)
{
    if ((*(s32*)D_0036DBEC >> 1) & 1)
    {
        f32 values[4];
        ColorNext local = *(ColorNext*)color;
        func_0011F230((u8*)&local, values);
        func_002369D8(values);
        func_0011F288(values, color[3], color);
    }
}
void func_00236970(u8* color)
{
    if ((*(s32*)D_0036DBEC >> 1) & 1)
    {
        f32 values[4];
        ColorNext local = *(ColorNext*)color;
        func_0011F230((u8*)&local, values);
        func_00236A78(values);
        func_0011F288(values, color[3], color);
    }
}

struct FlagTable_238888 { u8 pad[0x60]; s16 offset; u8 pad2[2]; s32 (*call)(void*); };
struct FlagObject_238888 { u8 pad[0xC]; FlagTable_238888* table; };
struct FlagList_238888 { s32 pad; s32 count; FlagObject_238888* entries[1]; };
s32 func_00238888(FlagList_238888* self)
{
    for (s32 i = self->count - 1; i >= 0; --i) {
        FlagObject_238888* object = self->entries[i];
        FlagTable_238888* table = object->table;
        s32 flags = table->call((u8*)object+table->offset);
        if (!(flags & 0x1000))
            return flags;
    }
    return 0x1000;
}

s32 func_0013B500(void*,s32);
struct FindList_238 { s32 pad; s32 count; void* entries[1]; };
void* func_002387A8(FindList_238* self,s32 type)
{
    for (s32 i=0; i < self->count; ++i) {
        void* object = self->entries[i];
        if (func_0013B500(object,type))
            return object;
    }
    return 0;
}

struct VisitTable_238 { u8 pad[0x68]; s16 offset; u8 pad2[2]; s32 (*call)(void*); };
struct VisitObject_238 { u8 pad[0xC]; VisitTable_238* table; };
struct VisitList_238 { s32 pad; s32 count; VisitObject_238* entries[1]; };
void func_00238828(VisitList_238* self)
{
    for (s32 i = self->count - 1; i >= 0; --i) {
        VisitObject_238* object = self->entries[i];
        VisitTable_238* table = object->table;
        if (table->call((u8*)object+table->offset))
            break;
    }
}

s32 func_00237348(void*, void*);
s32 func_00237BE0(u8* self, s32* key)
{
    s32 result = 0;
    if (func_00237348(self, key) != 0 || *key == *(s32*)(self + 0x60))
        result = 1;
    return result;
}

void func_00237B70(u8* self, float value)
{
    *(float*)(self + 0x78) = value;
    if (1.0f <= value) {
        func_002378C0(self, 2);
    } else {
        *(s32*)(self + 0x64) = -1;
        func_002378C0(self, 0);
    }
    func_00237220(self, (s32)*(float*)(self + 0x74));
}

extern s32 D_00479DA4;
extern void func_002BF1C8(s32, s32);
void* func_00235F80(s32 id)
{
    if (id == -1) return 0;
    s32 state;
    u8* node = (u8*)D_00479DA4;
    while (node && !*(s32*)(node + 0x34)) {
        if (*(s32*)(node + 0x14) == id) {
            func_002BF1C8((s32)&state, 2);
            return node;
        }
        node = *(u8**)(node + 0x44);
    }
    func_002BF1C8((s32)&state, 2);
    return 0;
}

f32 func_0011E940(f32, f32);
void func_00237360(u8* self, u8* values)
{
    func_00236FE0(self, values);
    f32* first = (f32*)(self + 0x50);
    f32 a = *(f32*)(values + 0xC);
    f32 b = *(f32*)(values + 0x10);
    first[0] = a;
    first[1] = b;
    f32* pair = (f32*)(self + 0x58);
    f32 c = *(f32*)(values + 0x14);
    f32 d = *(f32*)(values + 0x18);
    pair[0] = c;
    pair[1] = d;
    *(f32*)(self + 0x64) = (f32)*(u16*)(values + 0x1C);
    f32 range = func_0011E940(first[0], first[1]);
    *(f32*)(self + 0x60) = (f32)*(s32*)(self + 0x1C) / range;
    f32 other = func_0011E940(pair[0], pair[1]);
    *(f32*)(self + 0x68) = other;
    *(f32*)(self + 0x6C) = other;
}

void func_00237528(u8* self, u8* values)
{
    func_00236FE0(self, values);
    f32* first = (f32*)(self + 0x50);
    f32 a = *(f32*)(values + 0xC);
    f32 b = *(f32*)(values + 0x10);
    first[0] = a;
    first[1] = b;
    f32* pair = (f32*)(self + 0x58);
    f32 c = *(f32*)(values + 0x14);
    f32 d = *(f32*)(values + 0x18);
    pair[0] = c;
    pair[1] = d;
    *(f32*)(self + 0x64) = (f32)*(u16*)(values + 0x1C);
    f32 range = func_0011E940(first[0], first[1]);
    *(f32*)(self + 0x60) = (f32)(*(s32*)(self + 0x1C) * 2) / range;
    f32 other = func_0011E940(pair[0], pair[1]);
    *(f32*)(self + 0x68) = other;
    *(f32*)(self + 0x6C) = other;
}

extern s32 func_0011E8F0(s32, s32);
extern s32 func_0011AEF8(void*);
extern f32 D_0036BB9C;
void func_002377A0(u8* self)
{
    if (func_0011AEF8(self + 0x38)) return;
    if (*(s32*)(self + 0x1C) < 2) return;
    if (*(f32*)(self + 0x58) > 0.0f) {
        *(f32*)(self + 0x58) -= D_0036BB9C;
    } else {
        s32 index = func_0011E8F0(1, *(s32*)(self + 0x1C) - 1);
        index = (*(u16*)(self + 0x28) + index) % *(s32*)(self + 0x1C);
        func_00237220(self, index);
        *(f32*)(self + 0x58) = func_0011E940(*(f32*)(self + 0x50), *(f32*)(self + 0x54));
    }
}

void func_00237408(u8* self)
{
    if (func_0011AEF8(self + 0x38)) return;
    if (*(s32*)(self + 0x1C) < 2) return;
    if (*(f32*)(self + 0x6C) > 0.0f) {
        *(f32*)(self + 0x6C) -= D_0036BB9C;
    } else {
        *(f32*)(self + 0x64) += *(f32*)(self + 0x60) * D_0036BB9C;
        if ((f32)*(s32*)(self + 0x1C) <= *(f32*)(self + 0x64)) {
            f32 range = func_0011E940(*(f32*)(self + 0x50), *(f32*)(self + 0x54));
            *(f32*)(self + 0x60) = (f32)*(s32*)(self + 0x1C) / range;
            f32 other = func_0011E940(*(f32*)(self + 0x58), *(f32*)(self + 0x5C));
            *(f32*)(self + 0x68) = other;
            *(f32*)(self + 0x6C) = other;
        }
        f32 phase = func_0011EDB8(*(f32*)(self + 0x64), (f32)*(s32*)(self + 0x1C));
        *(f32*)(self + 0x64) = phase;
        func_00237220(self, (s32)phase);
    }
}

extern s32** D_00474FB8;
extern s32** D_00474FC0;
extern s32 D_00474FBC;
extern s32 D_00474FB4;

void func_00236B80(void)
{
    D_00474FB8 = 0;
    D_00474FC0 = 0;
    D_00474FB4 = D_00474FBC = 0;
}

s32* func_00236C18(s32 key)
{
    if (!D_00474FB8) return 0;
    s32 index = key % 0x3FFD;
    for (;;) {
        s32* entry = D_00474FB8[index];
        if (!entry || *entry == key) return entry;
        index = (index + 1) % 0x3FFD;
    }
}
s32* func_00236CF0(s32 key)
{
    if (!D_00474FC0) return 0;
    s32 index = key % 0x3FFD;
    for (;;) {
        s32* entry = D_00474FC0[index];
        if (!entry || *entry == key) return entry;
        index = (index + 1) % 0x3FFD;
    }
}

extern s32 func_0011AEF8(void*);
extern f32 func_0011E3B8(f32);
extern void func_0011EB28(f32, f32*, f32*);
extern void func_00237298(u8*, f32, f32);

void func_00237E38(u8* self)
{
    if (!func_0011AEF8(self + 0x38)) {
        f32 x, y;
        f32 angle = func_0011E3B8(D_0036BB98[0] * *(f32*)(self + 0x50));
        func_0011EB28(angle, &x, &y);
        x = x * *(f32*)(self + 0x54) + *(f32*)(self + 0x58);
        y = y * *(f32*)(self + 0x54) + *(f32*)(self + 0x5c);
        func_00237298(self, x, y);
    }
}

void func_00237CA0(u8* self)
{
    if (!func_0011AEF8(self + 0x38)) {
        f32 x = func_0011EDB8(*(f32*)(self + 0x2c) + *(f32*)(self + 0x50) * *(f32*)(self + 0x60) * D_0036BB98[1], *(f32*)(self + 0x58));
        f32 y = func_0011EDB8(*(f32*)(self + 0x30) + *(f32*)(self + 0x54) * *(f32*)(self + 0x64) * D_0036BB98[1], *(f32*)(self + 0x5c));
        func_00237298(self, x, y);
    }
}

extern s32 func_00292034(void*, s32, s32);
extern u8 D_00474F58[];
extern s32 D_00474F50;
extern s32 D_0046FF40;
void func_00235E28()
{
    D_0046FF40 = D_00474F50 = 0;
    func_00292034(D_00474F58, 0, 0x40);
}

s32 func_0011AEF8(void*);
void func_00237168(u8*);
void func_00237298(u8* self, f32 a, f32 b)
{
    if (func_0011AEF8(self + 0x38)) return;
    s16 x = (s32)(a * 4096.0f + 0.5f) & 0xFFF;
    s16 y = (s32)(b * 4096.0f + 0.5f) & 0xFFF;
    *(f32*)(self + 0x2C) = a;
    *(f32*)(self + 0x30) = b;
    if (*(s16*)(self + 0x24) != x ||
        *(s16*)(self + 0x26) != y) {
        *(s16*)(self + 0x24) = x;
        *(s16*)(self + 0x26) = y;
        func_00237168(self);
    }
}

struct Alloc_234900 { u8 pad[8]; s16 offset, pad2; void* (*allocate)(void*, s32, s32); };
extern void func_00118DA0(void*, s32, void*);
extern u32 func_00119048(void*);
void func_00234900(void* stream, void** allocator, u8* output) {
    func_00118DA0(stream, 8, output);
    if (output[6]) {
        Alloc_234900* table = (Alloc_234900*)*allocator;
        void* data = table->allocate((u8*)allocator + table->offset, output[6] * 4, 0x2F);
        *(void**)(output + 0xC) = data;
        for (s32 i = 0; i < output[6]; i++) {
            u32 index = func_00119048(stream);
            (*(u8***)(output + 0xC))[i] = (u8*)D_00474F9C + index * 0x28;
        }
    }
    if (output[7]) {
        Alloc_234900* table = (Alloc_234900*)*allocator;
        void* data = table->allocate((u8*)allocator + table->offset, output[7] * 4, 0x2F);
        *(void**)(output + 0x10) = data;
        for (s32 i = 0; i < output[7]; i++) {
            u32 index = func_00119048(stream);
            if (index == 0xFFFF) (*(u8***)(output + 0x10))[i] = 0;
            else (*(u8***)(output + 0x10))[i] = (u8*)D_00474FA4 + (index << 5);
        }
    }
}

extern s32 func_001191E0(void*);
extern u32 func_00234500();
extern void func_00118DF0(void*, s32);
extern u32 func_00119048(void*);
extern void* func_001D2670(void*);
extern void func_00233EA8(void*, s32, void*);
extern s32 D_00474FA0, D_00474FA4, D_00474F4C;
struct Request_234518 { s32 size; s32 alignment; };
void func_00234518(void* stream, s32 context, u32 mode)
{
    s32 position = func_001191E0(stream);
    if (func_00234500() != mode) {
        func_00118DF0(stream, position);
        return;
    }
    u32 count = func_00119048(stream);
    D_00474FA0 = count;
    Request_234518 request;
    request.size = count << 5;
    request.alignment = 0x10;
    D_00474FA4 = (s32)func_001D2670(&request);
    D_00474F4C = 0;
    for (s32 i = 0; i < D_00474FA0; ++i) {
        s32 offset = i * 0x20;
        u8* entry = (u8*)D_00474FA4 + offset;
        func_00233EA8(stream, context, entry);
        if (((u8*)D_00474FA4)[offset + 4] == 1) ++D_00474F4C;
    }
    s32 remaining = D_00474FA0 - D_00474F4C;
    if (D_00474F4C < remaining) D_00474F4C = remaining;
}

extern s32 func_001191E0(void*);
extern u32 func_00234500();
extern void func_00118DF0(void*, s32);
extern u32 func_00119048(void*);
extern void* func_001D2670(void*);
extern void func_00234648(void*, s32, void*);
extern s32 D_00474F98, D_00474F9C, D_00474F48;
struct Request_2347C8 { s32 size; s32 alignment; };
void func_002347C8(void* stream, s32 context, u32 mode)
{
    s32 position = func_001191E0(stream);
    if (func_00234500() != mode) {
        func_00118DF0(stream, position);
        return;
    }
    u32 count = func_00119048(stream);
    D_00474F98 = count;
    Request_2347C8 request;
    request.size = count * 0x28;
    request.alignment = 0x10;
    D_00474F9C = (s32)func_001D2670(&request);
    D_00474F48 = 0;
    for (s32 i = 0; i < D_00474F98; ++i) {
        s32 offset = i * 0x28;
        u8* entry = (u8*)D_00474F9C + offset;
        func_00234648(stream, context, entry);
        if (((u8*)D_00474F9C)[offset + 4] == 1) ++D_00474F48;
    }
    s32 remaining = D_00474F98 - D_00474F48;
    if (D_00474F48 < remaining) D_00474F48 = remaining;
}

extern void func_00118DA0(void*, s32, void*);
extern void func_00118DF0(void*, s32);
extern s32 func_00151C98(s32, void*);
extern s32 func_00151D10(s32, void*);
struct Alloc_234648 { u8 pad[8]; s16 offset; u8 rest[2]; void* (*allocate)(void*, s32, s32); };
void func_00234648(void* stream, void** allocator, u8* output)
{
    u32 first[64] __attribute__((aligned(16)));
    u32 second[128] __attribute__((aligned(16)));
    func_00118DA0(stream, 0x18, output);
    func_00118DA0(stream, ((s8*)output)[6] * 2, first);
    func_00118DA0(stream, ((s8*)output)[7] * 4, second);
    if (!func_00151C98(((s8*)output)[6], first) || !func_00151D10(((s8*)output)[7], second)) {
        if (output[4] != 1) {
            func_00118DF0(stream, *(s32*)(output + 0x10));
            *(void**)(output + 0x14) = 0;
        }
        output[4] = 0;
        return;
    }
    if (output[4] != 1) {
        u8* found = (u8*)func_00236C18(*(s32*)output);
        if (found) {
            *(void**)(output + 0x14) = *(void**)(found + 0x14);
            func_00118DF0(stream, *(s32*)(output + 0x10));
        } else {
            Alloc_234648* table = (Alloc_234648*)*allocator;
            void* data = table->allocate((u8*)allocator + table->offset, *(s32*)(output + 0x10), 0x2F);
            *(void**)(output + 0x14) = data;
            func_00118DA0(stream, *(s32*)(output + 0x10), data);
        }
    }
    *(u32*)(output + 0x18) = (*(u32*)(output + 0x10) + 15) >> 4;
}

extern void* func_001D25B0(void*);
void func_00236AE0()
{
    s32 request[2];
    request[0] = 0xfff4;
    request[1] = 0x10;
    D_00474FB8 = (s32**)func_001D25B0(request);
    func_00292034(D_00474FB8, 0, 0xfff4);
    request[0] = 0xfff4;
    request[1] = 0x10;
    D_00474FC0 = (s32**)func_001D25B0(request);
    func_00292034(D_00474FC0, 0, 0xfff4);
    D_00474FB4 = D_00474FBC = 0;
}

struct __attribute__((packed)) ColorPacket_00234430 {
    u64 first;
    u64 second;
};

u8* func_00234430(u8* self, u8* source)
{
    *(ColorPacket_00234430*)self = *(ColorPacket_00234430*)source;
    u8* cursor = *(u8**)(self + 12);
    while (cursor < *(u8**)(self + 12) + (((u16)(*(u64*)(self + 8) >> 7) & 0x1FF) * 4)) {
        func_00236908(cursor);
        cursor += 4;
    }
    u32 count = (u16)(*(u64*)(self + 8) >> 7) & 0x1FF;
    *(u32*)(self + 16) = (count * 4 + 15) >> 4;
    return self;
}

extern void func_00196D28(s32, u32, u32, u32, u32, s32, s32);
void func_00236150(u8* self, s32 arg, s32 extra)
{
    u32 count = (u16)(*(u64*)(self + 8) >> 7);
    count &= 0x1FF;
    u32 block = 8;
    if (count > 16)
        block = 16;
    count -= 1;
    count += block;
    s32 rounded = count & -(s32)block;
    func_00196D28(arg, 1, 0, block, rounded / (s32)block, *(s32*)(self + 16), extra);
}

f32 func_00237D48(u8* self)
{
    f32 result = 0.0f;
    f32 flag = *(f32*)(self + 0x50);
    if (flag != result)
        result = (*(f32*)(self + 0x2C) / *(f32*)(self + 0x58)) * 0.5f;
    else
        result = 0.5f;

    if (*(f32*)(self + 0x54))
        result += (*(f32*)(self + 0x30) / *(f32*)(self + 0x5C)) * 0.5f;
    else
        result += 0.5f;
    return result;
}

extern s32 D_00479D98;
extern void func_002BF1A0(s32, s32);
u8* func_00235EC8(s32 key)
{
    if (key == -1)
        return 0;
    u8* node = (u8*)D_00479D98;
    u32 temporary;
    while (node) {
        if (*(s32*)node == key) {
            func_002BF1A0((s32)&temporary, 2);
            return node;
        }
        node = *(u8**)(node + 0x18);
    }
    func_002BF1A0((s32)&temporary, 2);
    return 0;
}
