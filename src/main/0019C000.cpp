// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_0019DC10(s32, s32);
s32 func_001F3C80();
s32 func_0019B420();
s32 func_0019B940(s32, s32, s32);
s32 func_0019B968(s32, s32, s32);
s32 func_001F3BF8(...);
s32 func_0019E060(s32, s32);
s32 func_0025D350(s32 *, s32, s32, s32, s32, s32, s32, s32);
extern s32 D_00475480;
s32 func_0011AF60(s32);
s32 func_0011B028(s32);
s32 func_0019FF00(s32, s32);
s32 func_002614B0();

extern f32 D_00321FD0;
extern void func_0019B668(void*);
extern void func_0019DC10(void*, s32);
extern void func_0019C570(s32, s32);
extern s32 func_001F43C8(u8*);
extern s32 func_0019B6E0(u8*, u8*);
extern void func_0019DC10(u8*, s32);
extern s32 func_0013B500(u8*, s32);
extern s32 func_0013B500(void* a0, s32 a1);
extern s32 func_001F43C8(void* a0);
extern s32 func_0023E178(void* a0, void* a1);
s32 func_0019DBA8(u8* self, u8* a1) ;
s32 func_0019CC40(void* a0, void* a1) ;
void func_0019C550(s32 p0);
void func_0019CA28(u8* s);
void func_0019C9F8(s32 p0);
void func_0019CF40(s32 p0);
void func_0019C998(char* self, s32 a, s32 b)
{
    u32 n = *(u32*)(self + 0x28C);
    if (n < 4) {
        *(u32*)(self + 0x28C) = n + 1;
        u32* p = (u32*)(self + (n * 0x18 + 0x290));
        p[0] = a;
        p[1] = b;
    }
}

void func_0019CF10(s32 arg0) {
    func_001F3C80();
    func_0019DC10(arg0, -1);
}

void func_0019DE10(s32 arg0) {
    func_0019B420();
    func_0019B940(arg0, 3, arg0 + 0x200);
}

void func_0019DE48(s32 arg0) {
    func_001F3BF8();
    func_0019B968(arg0, 3, arg0 + 0x200);
}

void func_0019E030(s32 arg0) {
    func_001F3C80();
    func_0019E060(arg0, 0);
}

void func_0019E160(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_0025D350(&D_00475480, arg0 + 0x234, 4, arg0 + 0x230, arg1, arg2, arg3, arg4);
}

s32 func_0019F230(void) {
    return 1;
}

void func_0019F5D8(s32 arg0) {
    func_0011AF60(arg0 + 0x490C);
}

void func_0019F5F8(s32 arg0) {
    func_0011B028(arg0 + 0x490C);
}

void func_0019FC50(s32 arg0) {
    func_002614B0();
    func_0019FF00(arg0, 0);
}


void func_0019C550(s32 p0) { func_0019C570(p0, 0x6); }
void func_0019CA28(u8* s) { func_0019B668(s); *(f32*)(s+0x1F0) = D_00321FD0; }
s32 func_0019CC40(void* a0, void* a1) { void* p = *(void**)((char*)a0 + 0x1F8); if (p != 0 && *(void**)((char*)a1 + 0xDC) == *(void**)((char*)p + 0xDC)) { return 3; } if (func_0013B500(a1, 0x4C) != 0) return 3; return func_0023E178(a0, a1); }
void func_0019CED8(void* self) { func_0019B668(self); func_0019DC10(self, 0); *(s32*)((u8*)self + 0x3F8) = 0; }
void func_0019CF40(s32 p0) { func_0019DC10(p0, 0x5); }
s32 func_0019DBA8(u8* self, u8* a1) { u32 v = *(u32*)(self + 0x1F0); if (v - 4 < 2) return 0; s32 w = *(s32*)(a1 + 0x14); *(s32*)(self + 0x3F8) = w; if (!func_0019B6E0(self, a1)) return 0; if (func_001F43C8(self) > 0) func_0019DC10(self, 4); return 1; }

struct Entry_0019C9D0 { s32 first, unused[2], last; };
struct Table_0019C9D0 { u8 prefix[0x1F8]; Entry_0019C9D0 entries[7]; };
void func_0019C9D0(Table_0019C9D0* self, u32 index, s32 a, s32 b)
{
    if (index < 7)
    {
        self->entries[index].first = a;
        self->entries[index].last = b;
    }
}

struct Table_0019DD10 { u8 prefix[0x250]; Entry_0019C9D0 entries[6]; };
void func_0019DD10(Table_0019DD10* self, u32 index, s32 a, s32 b)
{
    if (index < 6)
    {
        self->entries[index].first = a;
        self->entries[index].last = b;
    }
}

struct Table_0019E138 { u8 prefix[0x200]; Entry_0019C9D0 entries[3]; };
void func_0019E138(Table_0019E138* self, u32 index, s32 a, s32 b)
{
    if (index < 3)
    {
        self->entries[index].first = a;
        self->entries[index].last = b;
    }
}

struct __attribute__((packed)) Pair_0019DD80 { u64 value; };
struct Entry_0019DD80 { u32 unused, active; u8 padding[0x10]; Pair_0019DD80 first, second; };
struct Table_0019DD80 { u8 prefix[0x2B0]; Entry_0019DD80 entries[6]; };
void func_0019DD80(Table_0019DD80* self, u32 index, const void* first, const void* second)
{
    if (index < 6)
    {
        Entry_0019DD80* entry = &self->entries[index];
        entry->active = 1;
        entry->first = *(const Pair_0019DD80*)first;
        entry->second = *(const Pair_0019DD80*)second;
    }
}

extern void func_0019E060(void*,s32);
extern void func_0025D3F8(void*,s32,void*,void*,s32);
void func_0019DFE0(u8* p) { func_0019B668(p); func_0019E060(p,0); func_0025D3F8(&D_00475480,*(s32*)(p+0x230),p+0x234,p,0); }

extern f32 D_00322058[];
void func_0019DDC8(u8* self, f32 scale) {
    f32 x = D_00322058[0];
    f32 y = D_00322058[1];
    f32 z = D_00322058[2];
    x *= scale;
    y *= scale;
    *(f32*)(self + 0x3F0) = z;
    *(f32*)(self + 0x3E8) = x;
    *(f32*)(self + 0x3EC) = y;
}

extern void func_0019B420(void*);
void func_0019C9F8(void* self) { func_0019B420(self); *(s32*)((u8*)self + 0x190) = 10; }

void func_0019DD38(Table_0019DD80* self,u32 index,const void* first,const void* second) { if (index<6) { Entry_0019DD80* entry=&self->entries[index]; entry->unused=1; *(Pair_0019DD80*)((u8*)entry+8)=*(const Pair_0019DD80*)first; *(Pair_0019DD80*)((u8*)entry+16)=*(const Pair_0019DD80*)second; } }

struct Table_0019E1A0 {
    u8 pad[24]; s16 offset; u8 pad2[2];
    void (*call)(void*,s32,void*,void*,void*,void*);
};
struct Object_0019E1A0 { u8 pad[12]; Table_0019E1A0* table; };
extern void func_0019C570(s32,s32);
void func_0019E1A0(Object_0019E1A0* p)
{
    func_0019C570(*(s32*)((u8*)p+0x1F8),1);
    *(s32*)((u8*)p+0x1F8)=0;
    p->table->call((u8*)p+p->table->offset,6,0,0,0,0);
}

void func_0019DDF8(f32 value, void* object)
{
    *(f32*)((u8*)object + 0x3F4) = value * 5.0f;
}

extern void func_0019B420(void*);
extern void func_0011AF38(void*,s32);
void func_0019E260(u8* self)
{
    func_0019B420(self);
    s32 flags=*(s32*)(self+0x3c);
    if (!(flags&1)) *(s32*)flags |= 8;
    else *(s32*)(self+0x3c)=flags|8;
    func_0011AF38(self+0x2b8,0x60);
}

extern s32 func_00231138(s32,s32);
extern s32 func_0028F068(s32,s32,s32);
void func_0019CE68(u8* self)
{
    func_001F3BF8(self);
    *(s32*)(self+0x204)=func_00231138(0x320,0x10);
    if (*(s32*)(self+0x48)) func_0028F068((s32)self,*(s32*)(self+0x48),2);
    if (*(s32*)(self+0x4c)) func_0028F068((s32)self,*(s32*)(self+0x4c),2);
    func_0019B968((s32)self,6,(s32)(self+0x250));
}

void func_001F3BF8(void*);
void func_001F4670(void*,s32);
void func_0028F068(void*,s32,s32);
void func_0019BF70(void*);
void func_0019B968(void*,s32,void*);
void func_0019C048(u8* self)
{
    func_001F3BF8(self);
    func_001F4670(self,1);
    func_0028F068(self,*(s32*)(self+0x48),2);
    func_0028F068(self,*(s32*)(self+0x4C),2);
    func_0019BF70(self);
    func_0019B968(self,7,self+0x1F8);
}

typedef long long Quad_19F238 __attribute__((vector_size(16)));
extern void func_0023E290(void*);
extern void func_0022F798(int, void*, void*);
extern void func_0023E940(void*, Quad_19F238, f32);
void func_0019F238(u8* self) {
    Quad_19F238 values[2];
    func_0023E290(self);
    for (s32 i = 0; i < *(s32*)(self + 0x1F4); ++i) {
        u8* entry = self + 0x1F8 + i * 0x30;
        func_0022F798(*(s32*)(entry + 0x24), &values[0], &values[1]);
        func_0023E940(self, values[0], *(f32*)(entry + 0x20));
        func_0023E940(self, values[1], *(f32*)(entry + 0x20));
    }
}

extern void func_0019B668(void*);
extern void func_0011AF50(void*);
extern void func_0011AF60(void*, void*);
extern void func_0011AF40(void*);
extern void func_0019E4F8(void*, void*);
void func_0019E438(u8* self)
{
    func_0019B668(self);
    u8* node = *(u8**)(self + 0x2B8);
    while (node) {
        u8* next = *(u8**)(node + 0x60);
        func_0011AF50(node + 0x60);
        func_0011AF60(*(u8**)(node + 0x20) + 0x10, node);
        node = next;
    }
    func_0011AF40(self + 0x2B8);
    for (s32 i = 0; i < *(s32*)(self + 0x1F4); ++i) {
        u8* entry = self + 0x1F8 + i * 0x30;
        *(s32*)(entry + 0xC) = *(s32*)(entry + 4);
        func_0019E4F8(self, entry);
    }
}

extern void func_0019B420(void*);
extern void func_0019DDC8(void*, f32);
extern void func_0019DDF8(f32, void*);
extern void func_0019B940(void*, s32, void*);
extern f32 D_00321FD8, D_00321FDC;
void func_0019CDD0(u8* self)
{
    func_0019B420(self);
    f32 first = D_00321FD8;
    f32 second = D_00321FDC;
    *(f32*)(self + 0x3B0) = 1.0f;
    *(f32*)(self + 0x3C0) = 1.0f;
    *(f32*)(self + 0x3D4) = 1.0f;
    *(f32*)(self + 0x3A0) = 250.0f;
    *(f32*)(self + 0x3E0) = first;
    *(f32*)(self + 0x3E4) = second;
    func_0019DDC8(self, 1.0f);
    func_0019DDF8(1.0f, self);
    func_0019B940(self, 6, self + 0x250);
    *(s32*)(self + 0x1F0) = -1;
}

void func_0019F588(char* self, s32 a, s32 b, s32 c, f32 d)
{
    u32 count = *(u32*)(self + 0x1F4);
    if (count < 4)
    {
        *(u32*)(self + 0x1F4) = count + 1;
        char* entry = self + 0x1F8 + count * 0x30;
        *(s32*)(entry + 0) = a;
        *(s32*)(entry + 4) = b;
        *(s32*)(entry + 8) = c;
        *(f32*)(entry + 0x20) = d;
        *(f32*)(entry + 0x2C) = -1.0f;
        *(s32*)(entry + 0x1C) = 30;
    }
}

extern f32 D_0036BB98;
void func_0019E8F0(s32, u8*, s32);
void func_0019E868(s32 owner, u8* self)
{
    s32 state;
    do {
        state = *(s32*)(self + 0x24);
        if (state == 1 && D_0036BB98 - *(f32*)(self + 0x28) > 0.15f)
            func_0019E8F0(owner, self, 0);
    } while (*(s32*)(self + 0x24) != state);
}

extern f32 D_00321FD4;
extern void func_0013CD10(s32*, u8*);
void func_0019CD48(u8* self, s32 id) {
    if (id != *(s32*)(self + 0x1F8)) {
        *(s32*)(self + 0x1F8) = id;
        if (*(u8**)(*(u8**)(self + 0xDC) + 0x60) == self)
            func_0013CD10(&D_00475480, self);
    }
    f32 time = *(f32*)(self + 0x1F4);
    if (time != 0.0f)
        *(f32*)(self + 0x1F0) = D_0036BB98 + time;
    else
        *(f32*)(self + 0x1F0) = D_00321FD4;
}

typedef long long Vector_19F4B0 __attribute__((vector_size(16)));
extern Vector_19F4B0 D_00317560;
extern Vector_19F4B0* func_0019F2D0(void*, Vector_19F4B0);
extern void func_00240CB0(void*, s32, void*, s32, s32, s32, Vector_19F4B0, Vector_19F4B0, s32);
extern void func_00179E58(void*, s32, s32, Vector_19F4B0, Vector_19F4B0, f32, f32);
extern void func_0019E8F0(void*, Vector_19F4B0*, s32);
void func_0019F4B0(u8* self, u8* object)
{
    if (!object || !*(s32*)(self + 0x190)) return;
    u8* table = *(u8**)(object + 0xC);
    typedef u8* (*Get)(void*);
    u8* result = ((Get)*(void**)(table + 0x124))(object + *(s16*)(table + 0x120));
    Vector_19F4B0* value = func_0019F2D0(self, *(Vector_19F4B0*)(result + 0x30));
    func_00240CB0(self, 0, object, 0x100, *(s32*)(self + 0x190), 0, *value, D_00317560, 0);
    void* other = *(void**)(self + 0x198);
    if (other) func_00179E58(other, 4, 0, D_00317560, *value, 0.0f, 0.0f);
    func_0019E8F0(self, value, 2);
    *(s32*)(self + 0x194) = 0;
}

extern void func_0019E1A0(void*);
extern void func_0019C570(void*, s32);
extern void func_001854C8(void*, s32, void*);
extern void func_0019BA10(void*, void*);
extern f32 D_0036BB98;
extern u8 D_0036C700[];
void func_0019E060(u8* self, s32 state)
{
    s32 old = *(s32*)(self + 0x1F0);
    if (old == state) return;
    if (old == 1 && *(void**)(self + 0x1F8)) func_0019E1A0(self);
    *(s32*)(self + 0x1F0) = state;
    *(f32*)(self + 0x1F4) = D_0036BB98;
    switch (state) {
    case 1:
        *(s32*)(*(u8**)(self + 0x1F8) + 0x2F0) = *(s32*)(self + 0x1FC);
        func_0019C570(*(void**)(self + 0x1F8), 3);
        break;
    case 2:
        func_001854C8(D_0036C700, 0x4A, self);
        break;
    }
    void* entry = state == -1 ? 0 : self + 0x200 + state * 0x10;
    func_0019BA10(self, entry);
}

extern void func_0019E5B8(s32, void*);
extern f32 func_0022DFD8(void*);
extern void func_0019E8F0(s32, void*, s32);
void func_0019E4F8(s32 context, void* arg)
{
    u8* settings = (u8*)arg;
    func_0019E5B8(context, settings);
    s32 index = 0;
    f32 scale = func_0022DFD8(*(void**)(settings + 0x24));
    u8* item = *(u8**)(settings + 0x10);
    while (item) {
        *(s32*)(item + 0x24) = -1;
        func_0019E8F0(context, item, 0);
        f32 divisor = (f32)*(s32*)(settings + 0xC);
        *(s32*)(item + 0x40) = 0;
        *(f32*)(item + 0x3C) = scale * ((f32)index + 0.5f) / divisor;
        *(s32*)(item + 0x4C) = *(s32*)(settings + 0x1C);
        item = *(u8**)(item + 0x60);
        index++;
    }
}

extern s32 func_001F43F0(void*);
extern void func_001F43D0(void*, s32);
extern void func_00240DB0(s32);
extern void func_001854C8(u8*, s32, void*);
extern void func_0019BA10(void*, void*);
extern u8 D_0036C700[];
extern f32 D_0036BB98;

void func_0019DC10(u8* self, s32 value)
{
    s32 old = *(s32*)(self + 0x1F0);
    if (old == value) return;
    if (old != -1) goto other;
    func_001F43D0(self, func_001F43F0(self));
    goto store;
other:
    if (old < -1) goto store;
    if (old >= 6) goto store;
    if (old < 4) goto store;
    func_00240DB0((s32)self);
store:
    *(s32*)(self + 0x1F0) = value;
    *(f32*)(self + 0x1F4) = D_0036BB98;
    switch (value) {
    case 5: goto special;
    case 0:
    case 1:
    case 2:
    case 4: goto clear;
    case 3: goto dispatch;
    default: goto dispatch;
    }
special:
    func_001854C8(D_0036C700, 0x10, self);
clear: {
    s32* flags = (s32*)(self + 0x240);
    flags[2] = 0;
    flags[1] = 0;
    flags[0] = 0;
}
dispatch: {
    u8* item;
    if (value == -1) goto empty;
    item = self + (value * 0x10 + 0x250);
    goto call;
empty:
    item = 0;
call:
    func_0019BA10(self, item);
}
}
