// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
s32 func_0011E118(s32 *);
extern s32 D_00479DB4;
s32 func_0011E1F0(s32 *, s32);
s32 func_0025DEF8(s32 *, s32);
extern s32 D_00475480;
s32 func_00150690(s32, s32, s32, s32);
s32 func_0017E1B8(s32 *, s32, s32, s32);
s32 func_001D27F0(s32);
s32 func_00241AA0();
s32 func_00256278(s32, s32);
s32 func_00242830(s32, s32);
void *func_00241B60(u8* self);
s32 func_0028F260(s32, void *, f32);
s32 func_0013C958(s32);
s32 func_002429C8();
s32 func_00242B90(s32, s32);
s32 func_0013B500(s32, s32);
s32 func_00237DD8(s32, f32, f32);
s32 func_00237298(s32, f32, f32);

struct Node_241FC0 { void* f0; u8 pad[0x18 - 0x4]; };
struct Self_241FC0 { u8 pad[0x128]; u64 flags; };
extern void func_00242048(void*, void*);
extern void func_0011AD60(u8* a, s32 v);
extern void func_0011AF60(void*, void*);
extern u8 D_0047A434[];
extern void func_0028F260(u8*,u8*);
extern void* func_0011E118(void*);
extern void* func_001D2538(s32* a);
void func_00241678(u8* s, s32 cond) ;
s32 func_002415C8(u8* a);
void func_002423B8(u8* s, f32 x);
s32 func_00241230(u8* a);
void func_00242420(u8* s, f32 x);
void func_00241FC0(Self_241FC0* self);
s32 func_00240970(void* p)
{
    s32 v = *(s32*)((unsigned char*)p + 0x10) + 1;
    *(s32*)((unsigned char*)p + 0x10) = v;
    return v;
}

void func_002409E0(void) {
    func_0011E118(&D_00479DB4);
}

void func_00240A00(s32 arg0) {
    func_0011E1F0(&D_00479DB4, arg0);
}

s32 func_00240DA0(void* p1, void* p2)
{
    s32 v0 = *(s32*)((char*)p2 + 0x50);
    return v0 != 0;
}

void func_00240DB0(s32 arg0) {
    func_0025DEF8(&D_00475480, arg0);
}

s32 func_00240DD8(s32 flags)
{
    s32 count = 0;
    s32 bit = 1;
    while (count < 26 && (flags & bit) == 0) {
        count++;
        bit <<= 1;
    }
    return count;
}

void func_00241248(s8* self, s8 value) { self[0x124] = value; }

u8 func_00241250(void* self)
{
    return *(u8*)((u8*)self + 0x124);
}

void func_00241258(s8* self, s8 value)
{
    *(s8*)(self + 0x125) = value;
}

u8 func_00241260(void* self) { return *(u8*)((char*)self + 0x125); }

void func_00241268(s32 arg0) {
    if (func_0017E1B8(&D_00475480, 2, 0x1A6, arg0) == 0) {
        func_00150690(0x11, arg0, 0x1A6, -1);
    }
}

s32 func_002412C0(void* p)
{
    return *(s32*)((char*)p + 0xD8);
}

s32 func_002415E0(void* self)
{
    u64 flags = *(u64*)((char*)self + 0x120);
    return (s32)(flags >> 0x3D) & 1;
}

void func_002417F8(char* p,f32 a,f32 b)
{
    s32 i=0;
    while(i<*(s32*)(p+0x94)) {
        s32 entry=*(s32*)(*(char**)(p+0x98)+i*4);
        if(func_0013B500(entry,0xB3)) func_00237DD8(entry,a,b);
        ++i;
    }
}

extern void func_00237B70(s32, f32);
void func_00241928(u8* self, f32 value) {
    {
        int i = 0;
        while (i < *(int*)(self + 0x94)) {
            int* items = *(int**)(self + 0x98);
            int item = items[i];
            if (func_0013B500(item, 0xB2)) func_00237B70(item, value);
            ++i;
        }
    }
    u8* node = *(u8**)(self + 0x54);
    u8* end = *(u8**)(self + 0x60);
    if (node != end) {
        do {
            if (func_0013B500((int)node, 0x2F)) func_00241928(node, value);
            node = *(u8**)(node + 0x24);
        } while (node != *(u8**)(self + 0x60));
    }
}

void func_00241890(char *arg0, f32 fparg0, f32 fparg1)
{
    for (s32 i = 0; i < *(s32 *)(arg0 + 0x94); i++) {
        s32 temp_s0;
        s32 temp_v0;

        temp_s0 = *(s32 *)(*(s32 *)(arg0 + 0x98) + i * 4);
        temp_v0 = func_0013B500(temp_s0, 0xB3);
        if (temp_v0 != 0) {
            func_00237298(temp_s0, fparg0, fparg1);
        }
    }
}

void func_00241A98(void* a0)
{
    *(int*)((char*)a0 + 0xA4) = 0;
}

void func_00241AD8(s32 arg0) {
    if (func_00241AA0() == 0) {
        func_00256278(func_001D27F0(0xAC), arg0);
    }
}

extern s32 func_0013B500(void*, s32);

void* func_00241B60(u8* self)
{
    u8* owner = *(u8**)(self + 0xD8);
    if (!owner) return 0;
    if (!*(void**)(owner + 0xDC)) {
        s32 request[2];
        request[0] = 0x70;
        request[1] = 0x10;
        u8* p = (u8*)func_001D2538(request);
        *(void**)p = self;
        if (func_0013B500(self, 0x33))
            *(f32*)(p + 8) = 150.0f;
        else
            *(f32*)(p + 8) = 75.0f;
        *(f32*)(p + 0xC) = 1.0f;
        *(u8**)(*(u8**)(self + 0xD8) + 0xDC) = p;
    }
    return *(void**)(*(u8**)(self + 0xD8) + 0xDC);
}

void func_00241C10(u8* self, f32 x)
{
    void *p = func_00241B60(self);
    if (p) *(f32 *)((char *)p + 8) = x;
}

f32 func_00241C40(void* self)
{
    f32* table = *(f32**)((char*)self + 0xD8);
    f32* entry = 0;
    if (table != 0) {
        entry = *(f32**)((char*)table + 0xDC);
    }
    if (entry != 0) {
        return entry[2];
    }
    return 0.0f;
}

void func_00241C70(u8* self, f32 x)
{
    void *p = func_00241B60(self);
    if (p) * (f32 *)((char *)p + 0xC) = x;
}

void func_00241CD0(u8* self, f32 x)
{
    void *p = func_00241B60(self);
    if (p) * (f32 *)((char *)p + 4) = x;
}

f32 func_00241D00(void* self) {
    void* first = *(void**)((u8*)self + 0xD8);
    void* second = 0;
    if (first != 0) {
        second = *(void**)((u8*)first + 0xDC);
    }
    if (second != 0) {
        return *(f32*)((u8*)second + 4);
    }
    return 0.0f;
}

s32 func_00241D30(void* p)
{
	s64 v = *(s64*)((char*)p + 0x128);
	return (s32)((v << 27) >> 32) & 1;
}

void func_00241D48(char* self, s32 flag) { s64 v = *(s64*)(self + 0x128); *(s64*)(self + 0x128) = (v & ~(1ULL << 5)) | ((s64)(flag & 1) << 5); }

s32 func_00241D68(void* p)
{
	s64 v = *(s64*)((char*)p + 0x128);
	return (s32)((v << 0x19) >> 32) & 0x1;
}

void func_00241D80(void* self, s32 value)
{
    s64 bits = (s64)(value & 1) << 7;
    s64* word = (s64*)((char*)self + 0x128);
    *word = (*word & -129) | bits;
}

void func_00241DA0(u64* self, s32 value)
{
    u64 bits = *(u64*)((u8*)self + 0x128);
    value &= 1;
    bits &= ~2ULL;
    bits |= (u64)value << 1;
    *(u64*)((u8*)self + 0x128) = bits;
}

s32 func_00241DC0(void* p)
{
    s64 v = *(s64*)((char*)p + 0x128);
    return (s32)((v << 31) >> 32) & 0x1;
}

s32 func_00241DD8(const char* self)
{
    s64 v = *(s64*)(self + 0x128);
    return (s32)((v << 24) >> 32) & 1;
}

void func_00241DF0(void* self, s32 value)
{
    s64 bits = (s64)(value & 1) << 8;
    s64* word = (s64*)((char*)self + 0x128);
    *word = (*word & ~0x100) | bits;
}

void func_00242488(char *arg0, f32 fparg0)
{
    char *temp_v1;

    temp_v1 = *(char **)(arg0 + 0x24);
    *(short *)(temp_v1 + 0xAC) = (short)(fparg0 * 1000.0f);
    func_0028F260(*(s32 *)(arg0 + 0x20), *(void **)(arg0 + 0x24), fparg0 * 1000.0f);
}

void func_002429A8(void) {
    func_00242830(1, 0xFFFF);
}

void func_00242A58(s32 arg0) {
    func_0013C958(arg0);
    func_002429C8();
    func_00242B90(arg0, 1);
    func_0013C958(arg0);
    func_00242B90(arg0, 6);
}


s32 func_00241230(u8* a) { s64 v = *(u8*)((u8*)a + 0x127); s64 r = (v << 32) >> 32; return (s32)r & 3; }
s32 func_002415C8(u8* a) { s64 v = *(u64*)((u8*)a + 0x120); s64 r = (v << 12) >> 60; return (s32)r; }
void func_00241678(u8* s, s32 cond) { if (cond) { s32 local[2]; local[0]=0x70; local[1]=0x10; void* p = func_001D2538(local); *(void**)(s+0x120)=p; } }
void func_00241FC0(Self_241FC0* self) { u64 flags = self->flags; if (flags & 0x40) return; self->flags = flags | 0x40; Node_241FC0* n = (Node_241FC0*)func_0011E118(&D_0047A434); n->f0 = self; func_0011AD60((u8*)n + 4, 0xC); func_0011AF60((char*)&D_0047A434 + 0x18, n); func_00242048(self, n); }
void func_002423B8(u8* s, f32 x) { s32 v = (s32)(x * 1000.0f); *(s16*)(*(u8**)(s+0x24) + 0xAC) = v; func_0028F260(*(u8**)(s+0x20), *(u8**)(s+0x24)); }
void func_00242420(u8* s, f32 x) { s32 v = (s32)(x * 1000.0f); *(s16*)(*(u8**)(s+0x24) + 0xAE) = v; func_0028F260(*(u8**)(s+0x20), *(u8**)(s+0x24)); }

s32 func_00241EA8(s32, s32);
s32 func_00240C48(void* self)
{
    void* object = *(void**)((u8*)self + 0x18);
    if (object)
        return func_00241EA8(*(s32*)((u8*)self + 0x14),
                             *(s32*)((u8*)object + 0x10));
    return 0;
}

extern u8 D_0036BD20[];
s32 func_00172268(void*, s32, s32);
void func_00240C78(void* self, s32 arg1)
{
    *(s32*)((u8*)self + 0x24) =
        func_00172268(D_0036BD20, arg1, *(s32*)((u8*)self + 0x1C));
}

void* func_00241AA0(s32 value)
{
    extern u8* D_00479B74;
    u8* node = D_00479B74;
    while (node)
    {
        if (*(s32*)(node + 0xC) == value)
            return node;
        node = *(u8**)(node + 0x20);
    }
    return 0;
}

s32 func_002424C8(u8* self, s32 mode)
{
    if (mode == 1)
        func_0028F260(*(u8**)(self + 0x20), *(u8**)(self + 0x24));
    return *(s32*)(self + 0x24);
}

typedef unsigned int Quad_0024E370 __attribute__((mode(TI)));
extern void func_0023D0E8(void*);
extern Quad_0024E370 func_001C9428(void*, s32, Quad_0024E370);
void func_0024E370(u8* self)
{
    func_0023D0E8(self);
    Quad_0024E370 value = *(Quad_0024E370*)(self + 0x250);
    *(Quad_0024E370*)(self + 0x240) = func_001C9428(self, 0, value);
}

struct Entry_241CA0 { u8 pad[12]; f32 value; };
struct Inner_241CA0 { u8 pad[0xDC]; Entry_241CA0* entry; };
struct Outer_241CA0 { u8 pad[0xD8]; Inner_241CA0* inner; };
f32 func_00241CA0(Outer_241CA0* self)
{
    Entry_241CA0* entry = 0;
    if (self->inner)
        entry = self->inner->entry;
    if (entry)
        return entry->value;
    return 0.0f;
}

// SPDX-License-Identifier: AGPL-3.0-or-later

// GCC advances the pointer array; retail reloads the base and scales the index.

u8* func_002419F0(u8* self, s32 value)
{
    s32 count = *(s32*)(self + 0x94);
    for (s32 index = 0; index < count; ++index)
    {
        u8* entry = *(u8**)(*(u8**)(self + 0x98) + index * 4);
        if (*(s32*)(entry + 0x18) == value)
            return entry;
    }
    return 0;
}

s32 func_00240E10(u8* self, s32 mask)
{
    u8* entries = *(u8**)(self + 0x100);
    s32 result = 0;
    if (entries)
    {
        s32 index = 0;
        s32 bit = 1;
        do
        {
            if (bit & mask)
                result |= *(entries + index + 4);
            ++index;
            bit <<= 1;
        } while (index < 26);
    }
    return result;
}

f32 func_00242390(u8* p)
{
    return (f32)*(u16*)(*(u8**)(p + 0x24) + 0xAC) * 0.001f;
}

f32 func_002423F8(u8* p)
{
    return (f32)*(u16*)(*(u8**)(p + 0x24) + 0xAE) * 0.001f;
}

f32 func_00242460(u8* p)
{
    return (f32)*(u16*)(*(u8**)(p + 0x24) + 0xAC) * 0.001f;
}

void func_00241A38(u8* self, s32 value)
{
    if (value == -1) {
        *(s32*)(self + 0xa4) = 0;
        return;
    }
    s32 i = 0;
    while (i < *(s32*)(self + 0x9c)) {
        s32* entries = *(s32**)(self + 0xa0);
        if (value == entries[i]) {
            *(s32*)(self + 0xa4) = -(i + 3);
            return;
        }
        ++i;
    }
    *(s32*)(self + 0xa4) = 0;
}

typedef void (*Call_002413E0)(u8*);
void func_002413E0(u8* self,f32 value)
{
    if (value<=0.0f)
    {
        if (!func_0013B500((s32)self,0x76))
        {
            u8* table=*(u8**)(self+0xc);
            (*(Call_002413E0*)(table+0x4c))(self+*(s16*)(table+0x48));
        }
    }
    else
    {
        u8* table=*(u8**)(self+0xc);
        (*(Call_002413E0*)(table+0x44))(self+*(s16*)(table+0x40));
    }
    *(f32*)(self+0x104)=value;
}

extern void* func_0023F3B8(u8*);
extern void* func_001C9A50(s32);
extern u8* func_002BF328(void*);
s32 func_00241EA8(s32 self,s32 unused)
{
    void* state=func_0023F3B8((u8*)self);
    if (!state) return 0;
    u8* result=func_002BF328(func_001C9A50(0x30));
    *(s32*)(result+0x20)=self;
    *(void**)(result+0x24)=state;
    return (s32)result;
}

extern u8* func_002BF2F0(void*);
u8* func_00241E10(u8* self,s32 key,s32 kind)
{
    s32 count=*(s32*)(self+0x40);
    for (s32 i=0;i<count;i++)
    {
        u8* item=*(u8**)(self+0x44)+i*0x100;
        if (*(s32*)(item+0x94)==kind &&
            (key==-1 || *(s32*)(item+0x9c)==key))
        {
            u8* result=func_002BF2F0(func_001C9A50(0x30));
            *(u8**)(result+0x20)=self;
            *(u8**)(result+0x24)=item;
            return result;
        }
    }
    return 0;
}

extern void func_002BAA50(void*,s32);
extern void func_002BBF40(void*,s32);
extern void func_0013BDE0(void*);
extern void func_002BE578(void*,s32);
extern void func_002BEAD8(void*,s32);
extern void func_002BF240(void*,s32);
void func_00240980(u8* self)
{
    s32 count=*(s32*)(self+0x10)-1;
    *(s32*)(self+0x10)=count;
    if (count>0) return;
    func_002BAA50(self,0);
    func_002BBF40(self+4,0);
    func_0013BDE0(self);
    if (self) func_002BF240(self,3);
}

extern void func_0023B920(void*,void*);
extern void func_0023B978(void*,void*);
void func_00240000(u8* self,u32 value)
{
    s32 i=0;
    while (i<*(s32*)(self+0xd0)) {
        u8* node=*(u8**)(self+0xd4)+i*0xd0;
        if (*(u32*)(node+0x10)==value) func_0023B920(self,node);
        ++i;
    }
}
void func_00240080(u8* self,u32 value)
{
    s32 i=0;
    while (i<*(s32*)(self+0xd0)) {
        u8* node=*(u8**)(self+0xd4)+i*0xd0;
        if (*(u32*)(node+0x10)==value) func_0023B978(self,node);
        ++i;
    }
}

void func_00241460(u8* self, f32 value)
{
    if (value != 0.0f) {
        u8* table = *(u8**)(self + 0xC);
        typedef void (*Call)(u8*);
        Call call = *(Call*)(table + 0x44);
        call(self + *(s16*)(table + 0x40));
        s32 flags = *(s32*)(self + 0x3C);
        if ((flags ^ 1) & 1) {
            *(s32*)flags |= 2;
        } else {
            *(s32*)(self + 0x3C) = flags | 2;
        }
    }
    *(f32*)(self + 0x108) = value;
}

struct __attribute__((packed)) Pair_241B18 { u64 value; };
extern u8* func_00241AD8();
void func_00241B18(void* unused, s32 value, Pair_241B18* source)
{
    u8* object = func_00241AD8();
    *(s32*)(object + 0x10) = value;
    if (source)
        *(Pair_241B18*)(object + 0x14) = *source;
}

typedef unsigned int Quad_242668 __attribute__((mode(TI)));
extern Quad_242668 func_0028E910(s32, s32, Quad_242668);
extern void func_002425D0(void*, s32, s32, Quad_242668);

void func_00242668(u8* self, s32 first, s32 second, Quad_242668 value)
{
    Quad_242668 result = func_0028E910(0, *(s32*)(*(u8**)(self + 0x24) + 0xA0), value);
    func_002425D0(self, first, second, result);
}

extern void func_0028EA00(void*, s32, s32);
extern Quad_242668 func_0011D3C0(void*);

void func_002426C8(u8* self, s32 first, s32 second)
{
    Quad_242668 matrix[3];
    Quad_242668 temporary[3];
    func_0028EA00(temporary, 0, *(s32*)(*(u8**)(self + 0x24) + 0xA0));
    matrix[0] = temporary[0];
    matrix[1] = temporary[1];
    matrix[2] = temporary[2];
    Quad_242668 result = func_0011D3C0(matrix);
    func_002425D0(self, first, second, result);
}

void func_002427E0(u8* self, s32 id, Quad_242668 value,
                   f32 x, f32 y, f32 z, f32 scale)
{
    u8* owner = *(u8**)(self + 0x24);
    if (*(s16*)(owner + 0x98) != 0x11) return;
    u8* record = *(u8**)(*(u8**)(owner + 0xA8) + 0x60);
    *(s32*)(record + 8) = id;
    *(f32*)(record + 0xC) = x;
    *(f32*)(record + 0x10) = y;
    *(f32*)(record + 0x14) = z;
    *(f32*)(record + 0x18) = scale * 0.017453294f;
    *(Quad_242668*)(record + 0x20) = value;
}

typedef long long v2l __attribute__((vector_size(16)));
extern v2l D_00317560;
extern void func_00240CB0(void*, s32, void*, s32, s32, s32, v2l, v2l, s32);
void func_00241100(void* a, s32 b, s32 c, s32 d, void* target)
{
    func_00240CB0(target, 0, a, b, c, d, D_00317560, D_00317560, 0);
}

typedef s32 (*Predicate_002414D8)(void*, void*);
s32 func_002414D8(u8* self, Predicate_002414D8 predicate, void* context, void** output)
{
    s32 written = 0;
    for (s32 i = 0; i < *(s32*)(self + 0xD0); ++i) {
        u8* entry = *(u8**)(self + 0xD4) + i * 0xD0;
        if (!predicate || predicate(context, entry)) {
            output[written++] = entry;
        }
    }
    return written;
}

extern void func_0023EA88(void*);
void func_00241628(u8* self, s32 enabled)
{
    u64* flags = (u64*)(self + 0x128);
    u64 old = *flags;
    // Extract the signed 32-bit field beginning at bit 2.
    s32 shifted = (s32)((s64)(old << 30) >> 32);
    if (enabled == (shifted & 1)) return;
    *flags = (old & ~4ULL) | ((u64)(enabled & 1) << 2);
    func_0023EA88(self);
}

extern void func_00241460(u8*, float);
extern void func_002413E0(u8*, float);
void func_002412C8(u8* self, float value)
{
    if (value <= 0.0f) {
        func_00241460(self, 0.0f);
        func_002413E0(self, 0.0f);
    } else {
        func_00241460(self, -1.0f / value);
    }
}

extern void func_00241460(u8*, f32);
extern void func_002413E0(u8*, f32);
void func_00241338(u8* self, f32 value)
{
    if (value <= 0.0f) {
        func_00241460(self, 0.0f);
        func_002413E0(self, 1.0f);
        return;
    }
    if (*(u64*)(self + 0x28) & ((u64)1 << 52)) {
        u8* table = *(u8**)(self + 0xC);
        typedef void (*Call)(void*);
        Call callback = *(Call*)(table + 0x44);
        callback(self + *(s16*)(table + 0x40));
        *(f32*)(self + 0x104) = 0.0f;
    }
    func_00241460(self, 1.0f / value);
}

extern u8* func_00242500(void*, s32, s32, s32);
extern void* func_00130190(void*, void*, void*, void*, f32, f32);

void func_00242748(u8* self, s32 id, s32 mode, f32 first, f32 second)
{
    u8* entry = func_00242500(self, 4, id, mode);
    if (entry) {
        *(s32*)(entry + 0x14) = id;
        *(f32*)(entry + 0x1C) = first;
        *(f32*)(entry + 0x20) = second;
    } else if (id != -1) {
        func_00130190(*(void**)(self + 0x20), *(void**)(self + 0x24),
                      (void*)mode, (void*)id, first, second);
    }
}
