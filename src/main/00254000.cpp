// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct State_00256720
{
    u8 pad0[0x1034];
    s32 values[8];
    u32 count;
};
void func_00256720(State_00256720*, s32);
void func_00256788(void*);
s32 func_001C8BF0();
s32 func_00254FE0(s32);
s32 func_00238828(s32);
s32 func_0024E2B8();
s32 func_0024F6F8(s32, s32, s32);
s32 func_00256DF0();
s32 func_0016FE30(s32);
s32 func_0016FF08(s32);
s32 func_00170018(s32);
s32 func_001701B0(s32);
s32 func_00170328(s32);
void func_002543F8(void*);
void func_002544D8(void*);
s32 func_001A95D0(s32 *, s32);
extern s32 D_00475480;
s32 func_0013B500(s32, s32);
s32 func_00165B28(s32 *);
s32 func_001F4A80(s32);
s32 func_00254BB8(s32, s32);
s32 func_00238888(s32);
s32 func_0024E2A8(s32);
s32 func_00241AD8(s32);
void func_00256410(s32, void *);
s32 func_00256470(s32, void *);
s32 func_00254C00(s32, s32);

struct Self_255B28 { u8 pad[0x1104]; s32 f1104; s32 f1108; u8 pad2[0xC]; s32 f1118; s32 f111C; };
struct Obj_255B28 { s16 tag; u8 pad[2]; s32 ptr; };
struct Self_256278 { u8 pad[8]; s32 f8; s32 fC; s32 f10; f32 f14; f32 f18; };
typedef struct T { char pad[0x28]; int count; int arr[1]; } T;
typedef struct U { int f0; void* f4; } U;
extern void func_0011AF60(void*, void*);
extern u8 D_00479B74[];
extern void func_0011E940(f32,f32);
extern void func_00254FE0(void*);
extern void func_00292034(void*, s32, s32);
extern void func_0019A2D0(u8*, s32*);
extern void* func_002387A8(u8*, s32);
extern void func_001D2898(void* dst, void* src, u32 n);
extern int func_002562D8(int* arr, int val);
extern void* func_00259590(int size);
extern void func_001C7340(void*);
extern void func_001C9118(void*, s32);
extern void func_0024B330(void*, void*, s32, s32, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012B3B0(void*, void*);
void func_00257230(u8* a) ;
void func_002571F0(u8* a) ;
void func_00255B28(Self_255B28* self, void* list1, void* list2) ;
Self_256278* func_00256278(Self_256278* self, s32 value) ;
void func_00257260(u8* self) ;
void func_002558A8(u8* self, s32 p1) ;
void func_00256470(T* s, int val) ;
void func_00254FE0(U* s) ;
void func_00254320(u8* a, s32 v);
void func_00254640();
void func_00256C98(u8* a, f32 x, f32 y);
void func_002541F0(void* self, s32 value)
{
    *(s32*)((char*)self + 0x3B0) = value;
}

void func_002541F8(char *self, s32 mode)
{
    s32 old = *(s32 *)(self + 0x3AC);
    if (mode == old) {
        return;
    }
    if (old != 0) {
        func_00256470(*(s32 *)(self + 0x3D8), self);
        *(s32 *)(self + 0x3D8) = 0;
    }
    *(s32 *)(self + 0x3AC) = mode;
    if (mode != 0) {
        *(s32 *)(self + 0x3D8) = func_00241AD8(mode);
        func_00256410(*(s32 *)(self + 0x3D8), self);
    }
}

void func_00254268(void* p)
{
    func_0016FE30(*(s32*)((char*)p + 0x10D0));
}

void func_00254288(void* pgoal)
{
    func_0016FF08(*(s32*)((char*)pgoal + 0x10D0));
}

s32 func_002542A8(char* self)
{
    return func_00170018(*(s32*)(self + 0x10D0));
}

void func_002542C8(char* self)
{
    func_001701B0(*(s32*)(self + 0x10D0));
}

void func_002542E8(void *self)
{
    func_00170328(*(s32 *)((char *)self + 0x10D0));
    func_002543F8(self);
    func_002544D8(self);
}

void func_002543F8(void* self)
{
    *(int*)((char*)self + 0x3B4) = 0;
}

void func_00254400(void* self, u32 value)
{
    s32 i = *(s32*)((char*)self + 0x3CC);
    if ((u32)i < 2) {
        *(u32*)((char*)self + (i << 2) + 0x3D0) = value;
        *(s32*)((char*)self + 0x3CC) = i + 1;
    }
}

void func_002544D8(void* self)
{
    *(int*)((char*)self + 0x3CC) = 0;
}

s32 func_00254B80(char *self) {
    if (*(s32 *)(self + 0x1134) != 0) return 1;
    return func_001A95D0(&D_00475480, -1);
}

void func_00256318(char *arg0)
{
    s32 temp_a0;

    temp_a0 = func_0013B500(*(s32 *)(arg0 + 0xC), 0x31);
    if (temp_a0 != 0) {
        func_001F4A80(*(s32 *)(arg0 + 0xC));
    } else {
        func_00165B28(&D_00475480);
    }
}

void func_00256720(State_00256720* self, s32 value)
{
    if (value != -1)
    {
        u32 index = self->count;
        if (index < 8)
        {
            self->values[index] = value;
            self->count = index + 1;
        }
    }
}

void func_00256758(void* self, s32 value) {
    func_00256720((State_00256720*)self, value);
    func_00256788(self);
}

void func_00256818(void* p)
{
    *(int*)((char*)p + 0x1054) = 0;
    *(int*)((char*)p + 0x1078) = 0;
    *(int*)((char*)p + 0x11D0) = 0;
}

void func_00256AA0(s32 arg0) {
    func_001C8BF0();
    func_00254FE0(arg0 + 0xB0);
}

void func_00256BD0(void* self, s32 a1, s32 a2, s32 a3)
{
    *(s32*)((char*)self + 0x6C) = a1;
    *(s32*)((char*)self + 0x70) = a2;
    *(s32*)((char*)self + 0x74) = a3;
}

void func_00256BE0(char* self, s32 a1, s32 a2)
{
    func_00254BB8((s32)(self + 0xB0), *(s32*)(self + 0xA8));
    *(s32*)(self + 0xB4) = a1;
    *(s32*)(self + 0xBC) = a2;
}

void func_00256C30(char* self, s32 a, s32 b)
{
    func_00254BB8((s32)(self + 0xB0), *(s32*)(self + 0xA8));
    *(s32*)(self + 0xB4) = a;
    *(s32*)(self + 0xBC) = b;
    func_00254C00((s32)(self + 0xB0), *(s32*)(self + 0xA8));
}

s32 func_00256CB0(s32 arg0)
{
    s32 temp_v1;

    temp_v1 = func_00238888(arg0 + 0x29C);
    if ((temp_v1 & 0x1000) == 0) {
        return temp_v1;
    }
    return func_0024E2A8(arg0);
}

void func_00257548(s32 arg0) {
    func_0024E2B8();
    func_00238828(arg0 + 0x29C);
}

s32 func_00257578(void* p)
{
    return *(s32*)((char*)p + 0x4C0) == 0;
}

f32 func_002575C0(char* self)
{
    f32 r = 1.0f;
    char* p = *(char**)(self + 0x11D4);
    if (p != 0) {
        char* q = *(char**)(p + 0x90);
        if (q != 0) {
            if (*(int*)(q + 0x0) == 1) {
                r = *(f32*)(q + 0x20);
            }
        }
    }
    return r;
}

void func_00257678(s32 arg0, s32 arg1, s32 arg2) {
    func_00256DF0();
    func_0024F6F8(arg0, arg1, arg2);
}

void func_00257798(void* self)
{
    *(int*)((char*)self + 0x11E8) = 0;
}

void func_00257EC0(void* self, s32 value)
{
    *(s32*)((char*)self + 0x16EC) = value;
}

struct State_00257EC8 { u8 pad0[0x1764]; s32* selected; };
void func_00257EC8(State_00257EC8* self, s32* selected) {
    if (self->selected == selected) {
        return;
    }
    if (self->selected != 0) {
        *self->selected = 0;
    }
    self->selected = selected;
    if (selected != 0) {
        *selected = 1;
    }
}

s32 func_00257EF8(char* self)
{
    s32 result = 0;
    s32 v = *(s32*)(self + 0x2F0);
    if (v == 2) {
        result = *(s32*)(self + 0x1764) != 0;
    }
    return result;
}

void func_00257F18(void* self, s32 value) { *((s32*)((char*)self + 0x1768)) = value; }

s32 func_00257F20(void* self)
{
    return *(s32*)((char*)self + 0x1768);
}

s32 func_00257F28(char* self)
{
    s32 kind = *(s32*)(self + 0x112C);
    s32 r = 0;
    if (kind == 12 || kind == 15) {
        r = 1;
    }
    return r;
}


void func_00254320(u8* a, s32 v) { u32 n = *(u32*)(a+0x3B4); if (n < 0x5) { *(s32*)(a + (n<<2) + 0x3B8) = v; *(u32*)(a+0x3B4) = n + 1; } }
void func_00254640() { func_0011E940(5.0f, 7.0f); }
void func_00254FE0(U* s) { if (s->f0 == 3) { void* p = func_00259590(0x110); func_001D2898(p, s->f4, 0x110); s->f4 = p; } }
void func_002558A8(u8* self, s32 p1) { void* p = func_002387A8(self + 0x29C, 0xC8); s32 buf[4]; func_00292034(buf, 0, 0x10); buf[1] = p1; buf[0] = 6; func_0019A2D0((u8*)p, buf); }
void func_00255B28(Self_255B28* self, void* list1, void* list2) { Obj_255B28 a; Obj_255B28 b; a.tag = -1; func_0024B330(&b, list1, 0x2002, 4, &self->f1104, &self->f1108); func_0012B3B0(&a, &b); func_0012BC20(&b); func_0024B330(&b, list2, 0x2002, 4, &self->f1118, &self->f111C); func_0012B3B0(&a, &b); func_0012BC20(&b); func_0012BC20(&a); }
Self_256278* func_00256278(Self_256278* self, s32 value) { self->fC = value; self->f14 = 1.0f; self->f18 = 2.0f; self->f10 = -1; self->f8 = -1; func_0011AF60(&D_00479B74, self); return self; }
void func_00256470(T* s, int val) { int idx = func_002562D8((int*)s, val); if (idx < 0) return; s->count--; int* p = &s->arr[idx]; func_001D2898(p, p + 1, (s->count - idx) * 4); }
void func_00256C98(u8* a, f32 x, f32 y) { *(f32*)(a+0xA4)=y; *(f32*)(a+0xA0)=x; *(s32*)(a+0x9C)=1; }
void func_002571F0(u8* a) { if (*(s32*)(a+0x115C) == 0) func_001C9118(a, 1); (*(s32*)(a+0x115C))++; }
void func_00257230(u8* a) { s32 v = *(s32*)(a+0x115C) - 1; *(s32*)(a+0x115C) = v; if (v == 0) func_001C9118(a, 0); }
void func_00257260(u8* self) { func_001C7340(self); s32 f = *(s32*)(self + 0x3C); if (!(f & 1)) { *(s32*)f |= 2; } else { *(s32*)(self + 0x3C) = f | 2; } func_001C9118(self, 1); }

extern s32 D_00349900[];
extern f32 D_0036BB98;
void func_002566F0(void* self, s32 index)
{
    if (D_00349900[index])
    {
        *(f32*)((u8*)self + 4) = D_0036BB98;
        *(s32*)((u8*)self + 8) = index;
    }
}

s32 func_002564C8(void* self)
{
    return D_0036BB98 - *(f32*)((u8*)self + 4) > 5.0f;
}

struct Packed_002553D8 { u64 words[2]; } __attribute__((packed));
extern void func_00255130(void*, void*);
void func_002553D8(void* self)
{
    Packed_002553D8 scratch;
    scratch = *(Packed_002553D8*)((u8*)self + 0x2F4);
    func_00255130(self, &scratch);
}

extern void func_00257F50(u8*);
void func_00257FC0(u8* self, s32 index, s32 value) {
    func_00257F50(self);
    ((s32*)*(u8**)(self + 0x17C4))[index] = value;
}

extern s32 func_002533C0(void*, s32);
extern s32 func_0016D840(void*, s32);
void func_00255908(u8* self)
{
    if (func_002533C0(self, 0x29) || func_002533C0(self, 0x25))
    {
        void* p = func_002387A8(self + 0x29C, 0xD9);
        func_0016D840(p, 1);
    }
}

void func_00255A40(u8* self)
{
    if (func_002533C0(self, 0x29) || func_002533C0(self, 0x26))
    {
        void* p = func_002387A8(self + 0x29C, 0xD9);
        func_0016D840(p, 3);
    }
}

s32 func_00255A98(u8* self) {
    if (func_002533C0(self, 0x2A)) {
        return *(s32*)((u8*)func_002387A8(self + 0x29C, 0xDA) + 0x58);
    }
    return 0;
}

struct S_259
{
    u8 pad[4];
    s32 f4;
    u8 pad2[4];
    s32 fC;
};
extern void func_00259D10(S_259*);
void func_00257588(void* self, s32 enabled)
{
    u8* p = (u8*)self;
    if ((enabled == 0) != *(s32*)(p + 0x4C0))
    {
        *(s32*)(p + 0x4C0) = 1;
        func_00259D10((S_259*)(p + 0x4B0));
    }
}

extern void func_002595B0(void*);

void func_00254BB8(s32* self)
{
    if (self[0] == 3)
    {
        func_002595B0((void*)self[1]);
        self[1] = 0;
    }
    self[1] = -1;
    self[0] = -1;
}

typedef long long Q_257E98 __attribute__((vector_size(16)));
struct __attribute__((packed)) Tail_257E98 { u64 x; };
struct State_257E98 { u8 pad[0x16F0]; Q_257E98 a,b,c; Tail_257E98 d; };
void func_00257E98(State_257E98* self, Q_257E98 a, Q_257E98 b, Q_257E98 c, const Tail_257E98* d)
{ self->a = a; self->b = b; self->c = c; self->d = *d; }

// SPDX-License-Identifier: AGPL-3.0-or-later

struct SearchList_2562D8 { u8 pad[0x28]; s32 count; s32 values[32]; };
int func_002562D8(int* raw, int value)
{
    SearchList_2562D8* self = (SearchList_2562D8*)raw;
    s32 count = self->count;
    s32 i = 0;
    while (i < count)
    {
        if (value == self->values[i])
            return i;
        i++;
    }
    return -1;
}

u32 func_00257CB0(u8* p)
{
    s32 size = *(s32*)(p + 0x18);
    if (!size)
        return 0;
    s32 index = *(s32*)(p + 0x9C);
    s32 address = (s32)p;
    s32 offset = index * 4;
    u32 value = *(u32*)(address + offset + 0x1C);
    ++index;
    *(s32*)(p + 0x9C) = index;
    if (size <= index)
        *(s32*)(p + 0x9C) = 0;
    return value;
}

u32 func_00254F80(u32* p)
{
    s32 mode = p[0];
    switch (mode)
    {
    case 0:
    case 2:
        return p[2];
    case 1:
        return *(u32*)(p[2] + 0x30);
    case 3:
        return *(u32*)(p[2] + 0x24);
    default:
        return 0;
    }
}

void* func_001D2470(void*);
void func_00257F50(u8* self)
{
    if (*(u32*)(self + 0x17C4))
        return;
    s32 size[2];
    size[0] = 24;
    size[1] = 16;
    *(s32**)(self + 0x17C4) = (s32*)func_001D2470(size);
    for (s32 i = 0; i < 6; ++i)
        (*(s32**)(self + 0x17C4))[i] = -1;
}

extern void func_001C7DC8(u8*);
extern s32 func_0017E208(void*, s32, s32, s32, s32, void*);
void func_002572B8(u8* self) {
    func_001C7DC8(self);
    s32 count = func_0017E208(&D_00475480, 0x605, 0x3A, 0, 0, 0);
    s32 request[2];
    request[0] = count * 4;
    request[1] = 16;
    *(s32*)(self + 0x40) = count;
    *(void**)(self + 0x44) = func_001D2470(request);
    func_0017E208(&D_00475480, 0x405, 0x3A, 0, *(s32*)(self + 0x40), *(void**)(self + 0x44));
}

typedef long long Quad_255BD0 __attribute__((vector_size(16)));
void func_00255BD0(u8 *self, s32 value, Quad_255BD0 data) {
    *(s32 *)(self + 0x10d8) = value;
    *(Quad_255BD0 *)(self + 0x10e0) = data;
    u8 *p = (u8 *)func_002387A8(self + 0x29c, 0xc8);
    if (p) {
        s32 saved = *(s32 *)(self + 0x10d8);
        if (saved && *(s32 *)(p + 0x30) == 14) {
            u8 *q = *(u8 **)(p + 0x18);
            *(s32 *)(q + 0x30) = saved;
            *(Quad_255BD0 *)(q + 0x40) = *(Quad_255BD0 *)(self + 0x10e0);
        }
    }
}

struct Entries_256788 {
    u8 pad[0x1034];
    s32 ids[8];
    s32 count;
    void* results[8];
    s32 resultCount;
};
extern s32 D_00475480;
extern void* func_0017E1B8(void*, s32, s32, void*);
void func_00256788(void* ptr)
{
    Entries_256788* self = (Entries_256788*)ptr;
    self->resultCount = 0;
    for (s32 i = 0; i < self->count; ++i) {
        void* p = func_0017E1B8(&D_00475480, 4, self->ids[i], self);
        if (p)
            self->results[self->resultCount++] = p;
    }
}

struct Entries_256410 {
    f32 value;
    u8 pad[0x24];
    s32 count;
    s32 entries[1];
};
extern f32 D_0036BB98;
extern void func_002566F0(void*, s32);
void func_00256410(s32 ptr, void* arg)
{
    Entries_256410* self = (Entries_256410*)ptr;
    s32 value = (s32)arg;
    if (!self->count) {
        self->value = D_0036BB98;
        func_002566F0(self, 0);
    }
    self->entries[self->count++] = value;
}

typedef long long v2l __attribute__((vector_size(16)));
extern v2l D_00317560;
extern void func_00240CB0(void*, s32, void*, s32, s32, s32, v2l, v2l, s32);
void func_00255AE0(void* self, void* target)
{
    func_00240CB0(target, 0, self, 0x40000, 0x32, 1,
                  D_00317560, D_00317560, 0);
}

extern u8* func_00150690(s32, void*, s32, s32);
extern void func_00258FD0(void*);

void* func_002576C8(void* owner, s32 value)
{
    u8* entries[32];
    s32 count = func_0017E208(&D_00475480, 1, 0x95, (s32)owner, 0x20, entries);
    for (s32 i = 0; i < count; ++i) {
        u8* entry = entries[i];
        if (*(s32*)(entry + 0x18) == 0x325 && *(s32*)(entry + 0x40) == value)
            return entry;
    }
    u8* entry = func_00150690(0x95, owner, 0x325, -1);
    *(s32*)(entry + 0x40) = value;
    func_00258FD0(entry);
    u8* table = *(u8**)(entry + 0xC);
    typedef void (*Call)(u8*);
    (*(Call*)(table + 0x4C))(entry + *(s16*)(table + 0x48));
    return entry;
}

extern f32 D_00327494;
extern void func_00254BB8(void*, s32);
void func_002569F0(u8* self)
{
    func_001C7340(self);
    f32 limit = D_00327494;
    *(s32*)(self + 0x40) = 0;
    *(f32*)(self + 0x44) = 300.0f;
    *(f32*)(self + 0x48) = -5000.0f;
    *(f32*)(self + 0x4C) = 5000.0f;
    *(f32*)(self + 0x50) = 0.2f;
    *(f32*)(self + 0x54) = 0.5f;
    *(f32*)(self + 0x58) = 0.17453295f;
    *(s32*)(self + 0x98) = 1;
    *(s32*)(self + 0x6C) = -1;
    *(s32*)(self + 0x70) = -1;
    *(s32*)(self + 0x74) = -1;
    *(f32*)(self + 0x5C) = limit;
    func_00254BB8(self + 0xB0, *(s32*)(self + 0xA8));
}


extern s32 func_0013B500(u8*, s32);
s32 func_00257CF0(u8* self)
{
    if (!self)
        return 0;
    if (func_0013B500(**(u8***)(self + 0x14), 0x3A))
        return **(s32**)(self + 0x14);
    if (func_0013B500(self, 0x59)) {
        if (func_0013B500(**(u8***)(*(u8**)(self + 0x1E8) + 0x14), 0x3A))
            return **(s32**)(*(u8**)(self + 0x1E8) + 0x14);
    }
    return 0;
}

extern void func_00291F38(void*, void*, s32);
void func_00254348(u8* self, s32 value)
{
    for (s32 i = 0; i < *(s32*)(self + 0x3B4); ++i) {
        s32* entry = (s32*)(self + 0x3B8) + i;
        if (*entry == value) {
            func_00291F38(entry, entry + 1, (*(s32*)(self + 0x3B4) - i) * 4 - 4);
            --i;
            --*(s32*)(self + 0x3B4);
        }
    }
}

void func_00254428(u8* self, s32 value)
{
    for (s32 i = 0; i < *(s32*)(self + 0x3CC); ++i) {
        s32* entry = (s32*)(self + 0x3D0) + i;
        if (*entry == value) {
            func_00291F38(entry, entry + 1, (*(s32*)(self + 0x3CC) - i) * 4 - 4);
            --i;
            --*(s32*)(self + 0x3CC);
        }
    }
}

struct __attribute__((aligned(16))) Block_00256FB0 { u32 word[4]; };
void func_0024F3B8(void*, s32, s32);
void func_00256FB0(u8* self, Block_00256FB0* src)
{
    *(Block_00256FB0*)(self + 0x1730) = src[0];
    *(Block_00256FB0*)(self + 0x1740) = src[1];
    *(Block_00256FB0*)(self + 0x1750) = src[2];
    *(s32*)(self + 0x10F0) = 3;
    u8* p = *(u8**)(self + 0x1730);
    func_0024F3B8(self, *(s32*)(p + 4), 1);
}

void func_00256BB0(f32 value, void* object)
{
    *(f32*)((u8*)object + 0x58) = value * 0.017453294f;
}

extern s32 func_002BF698(void*);
void* func_002579A0(void* self, void* query)
{
    u8* a = (u8*)self;
    u8* b = (u8*)query;
    s32 best = 0x7FFFFFFF;
    u8* result = 0;
    for (s32 i = 0; i < *(s32*)(a + 0x11E8); ++i) {
        u8* entry = a + 0x11EC + i * 0xA0;
        if (*(s32*)entry == *(s32*)(b + 0x250) && (*(u32*)(entry + 4) & *(u32*)(b + 0x254))) {
            s32 value = func_002BF698(entry + 4);
            if (value < best) {
                result = entry;
                best = value;
            }
        }
    }
    return result;
}

extern void func_00292034(void*, s32, s32);
extern void func_0019A2D0(u8*, s32*);
extern void* func_002387A8(u8*, s32);

void func_002561C0(u8* self, s32 value)
{
    if (*(s32*)(self + 0x324) != value) {
        *(s32*)(self + 0x324) = value;
        func_00292034(self + 0x318, 0, 0xC);
        u8* item = (u8*)func_002387A8(self + 0x29C, 0xC8);
        if (item && *(s32*)(item + 0x30) == 1) {
            s32 data[4];
            func_00292034(data, 0, 0x10);
            data[0] = -1;
            func_0019A2D0(item, data);
            func_00292034(self + 0x318, 0, 0xC);
            data[0] = 1;
            func_0019A2D0(item, data);
        }
    }
}

extern void* func_002577A0(void*, void*);
extern void func_00257B80(void*);

void func_002578D8(u8* self, s32 value, void* first, void* second, s32 kind)
{
    u32 count = *(u32*)(self + 0x11E8);
    if (count < 8) {
        u8* item = self + 0x11EC + count * 0xA0;
        func_00292034(item, 0, 0xA0);
        *(s32*)item = value;
        *(s32*)(item + 4) = kind;
        if (func_002577A0(first, item + 8) && func_002577A0(second, item + 0x10)) {
            func_00257B80(item);
            ++*(u32*)(self + 0x11E8);
        }
    }
}

extern u8 D_00475460[];
extern u8 D_00475440[];

struct Mask_00254818 {
    u8 bytes[16];
    Mask_00254818 operator&(const Mask_00254818& other) const {
        Mask_00254818 result;
        for (s32 i = 0; i < 16; ++i) result.bytes[i] = bytes[i] & other.bytes[i];
        return result;
    }
    bool operator!=(const Mask_00254818& other) const {
        for (s32 i = 0; i < 16; ++i)
            if (bytes[i] != other.bytes[i]) return true;
        return false;
    }
};

s32 func_00254818(u8* self)
{
    Mask_00254818 masked = *(Mask_00254818*)D_00475460 & *(Mask_00254818*)(self + 0x2F4);
    if (masked != *(Mask_00254818*)D_00475440) return 0;
    return *(s32*)(self + 0x1004);
}

struct ReleaseTable_254E18 {
    u8 pad[0x10];
    s16 offset;
    s16 unused;
    void (*release)(u8*);
};
void func_00137628(void**);
void func_0023AC58(void*);
void func_002595D8(u8*);

void func_00254E18(u32* self)
{
    switch ((s32)*self) {
    case 0:
    case 2: goto first;
    case 1: goto second;
    case 3: goto special;
    case -1: goto finish;
    default: goto finish;
    }
first:
    func_00137628((void**)(self + 2));
    goto finish;
second:
    func_0023AC58(self + 2);
    goto finish;
special: {
    if (!*(u8**)(self + 2)) goto finish;
    func_002595D8(*(u8**)(self + 2));
    u8* object = *(u8**)(self + 2);
    ReleaseTable_254E18* table = *(ReleaseTable_254E18**)(object + 0xC);
    table->release(object + table->offset);
    self[2] = 0;
}
finish:
    return;
}

s32 func_00138AC8(s32);
s32 func_00239CC0(s32);
s32 func_00259628(void*);

s32 func_00254EB8(s32* self)
{
    s32 result;
    s32 value;
    switch (self[0]) {
    case 0:
    case 2: goto first;
    case 1: goto second;
    case 3: goto third;
    case -1: goto yes;
    default: goto yes;
    }
first:
    result = 0;
    if (!self[2]) goto yes;
    value = func_00138AC8(self[2]);
    goto checked;
second:
    result = 0;
    if (!self[2]) goto yes;
    if (func_00239CC0(self[2])) goto yes;
    if (*(s32*)(self[2] + 0x30)) goto finish;
    goto yes;
third:
    result = 0;
    if (!self[2]) goto yes;
    value = func_00259628((void*)self[2]);
checked:
    if (!value) goto finish;
yes:
    result = 1;
finish:
    return result;
}
