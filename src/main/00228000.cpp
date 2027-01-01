// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_00169C40(s32);
s32 func_00226050(s32);
s32 func_001636B0(s32);
s32 func_001BDB50(s32);
s32 func_0011B0C0(s32, void *);
s32 func_00156468(s32, void *);
s32 func_0013B500(s32, s32);
s32 func_00238568(s32);

void func_0022B028(char *self, s32 a1, s32 a2) {
    s32 old_a0 = *(s32 *)(self + 0x48);
    if (a1 != old_a0) {
        *(s32 *)(self + 0x48) = a1;
    }
    s32 old_a1 = *(s32 *)(self + 0x4C);
    if (a2 != old_a1) {
        if (old_a1 != 0) {
            func_00156468(old_a1, 0);
        }
        *(s32 *)(self + 0x4C) = a2;
        if (a2 != 0) {
            func_00156468(a2, self);
        }
    }
}

void func_0022B670(void) {

}

void func_0022B6E0(char* self)
{
    s32 v = *(s32*)(self + 0x58);
    if (v != 0) {
        func_00226050(v);
        *(s32*)(self + 0x58) = 0;
    }
}

void func_0022B7B8(char* self)
{
    s32 v = *(s32*)(self + 0x16C);
    if (v != 0) {
        func_001636B0(v);
        *(s32*)(self + 0x16C) = 0;
    }
}

void func_0022B7F0(char* self)
{
    s32 v = *(s32*)(self + 0x90);
    if (v != 0) {
        func_001BDB50(v + 0xF60);
        *(s32*)(self + 0x90) = 0;
    }
}

void func_0022B890(u8* self)
{
    u8* p = *(u8**)(self + 0x34);
    if (p == 0) return;
    switch (*p) {
    case 0x33:
        if (*(u8**)(self + 0x28) != 0) {
            s32 r = func_0013B500(*(s32*)(self + 0x28), 0x33);
            if (r != 0) {
                func_00238568(*(s32*)(self + 0x28) + 0x29C);
            }
        }
        break;
    case 0x34:
        if (*(u8**)(self + 0x28) != 0) {
            s32 r = func_0013B500(*(s32*)(self + 0x28), 0x33);
            if (r != 0) {
                func_00238568(*(s32*)(self + 0x28) + 0x29C);
            }
        }
        break;
    }
}

s32 func_0022BB50(char *self)
{
	return func_0011B0C0(*(s32 *)(self + 0x14) + 0x48, self) == 0;
}

void func_0022BEE8(s32 arg0) {
    func_00169C40(arg0 + 0x8C);
}

extern void* func_00226828(void*, void*, void*);
void func_0022BF08(u8* self, void* argument)
{
    void* result = func_00226828(self, *(void**)(self + 0x2C), argument);
    if (result)
        *(void**)(self + 0x34) = result;
}

void func_0022B770(void* self)
{
    u8* bytes = (u8*)self;
    s32 object = *(s32*)(bytes + 0x6c);
    if (object)
    {
        s32 nested = *(s32*)(object + 0xc);
        s32 offset = *(s16*)(nested + 0x1b0);
        s32 callback = *(s32*)(nested + 0x1b4);
        ((void (*)(void*))callback)((void*)(object + offset));
        *(s32*)(bytes + 0x6c) = 0;
    }
}

extern void func_0022B580(char*,s32,s32,s32);
void func_0022B828(char* self)
{
    while (*(s32*)(self+0x98)) {
        char* p=self+0x90+*(s32*)(self+0x98)*12;
        func_0022B580(self,*(s32*)p,*(s32*)(p+4),*(s32*)(p+8));
    }
}

extern s32 func_0013BD88(s32,void*);
extern void func_00203030(void*);
extern void func_0020BD70(void*);
void func_0022B718(u8* self)
{
    if (*(u8**)(self+0x60)) {
        func_0013BD88(*(s32*)(self+0x60),self);
        u8* q=*(u8**)(self+0x60);
        u8* t=*(u8**)(q+0xc);
        typedef void (*Fn)(u8*);
        ((Fn)*(void**)(t+0x14))(q+*(s16*)(t+0x10));
        *(u32*)(self+0x60)=0;
        *(u32*)(self+0x64)=0;
    }
}

void func_00137B00(u8*);
void func_00156690(u8*);
struct CallbackTable_0022B678
{
    u8 pad[0x10];
    s16 offset;
    u8 padding[2];
    void (*call)(u8*);
};
void func_0022B678(u8* self)
{
    if (*(u8**)(self + 0x54) != 0)
    {
        func_00137B00(*(u8**)(self + 0x54));
        u8* p = *(u8**)(self + 0x54);
        CallbackTable_0022B678* t = *(CallbackTable_0022B678**)(p + 0xC);
        t->call(p + t->offset);
        *(u32*)(self + 0x54) = 0;
    }
    if (*(u8**)(self + 0x5C) != 0)
    {
        func_00156690(*(u8**)(self + 0x5C));
        *(u32*)(self + 0x5C) = 0;
    }
}

extern u8 D_00370AC0[];
extern void func_00173448(void*);
extern void func_00173498(void*);
void func_0022B238(u8* self, s32 value)
{
    s32* state = (s32*)(self + 0x174);
    if (value == *state) return;
    *state = value;
    void* manager = *(void**)(*(u8**)D_00370AC0 + 0x1108);
    if (!manager) return;
    if (value) func_00173448(manager);
    else func_00173498(manager);
}

extern s32 func_0013B500(void*, s32);
void func_0022B4A8(u8* self, u8* item, s32 a, s32 b)
{
    if (!func_0013B500(item, 0x32)) return;
    s32 count = *(s32*)(self + 0x98);
    for (s32 i = 0; i < count; ++i)
        if (*(u8**)(self + 0x9C + i * 0xC) == item) return;
    if ((u32)count < 8) {
        *(s32*)(self + 0x98) = count + 1;
        u8* entry = self + 0x9C + count * 0xC;
        *(u8**)entry = item;
        *(s32*)(entry + 4) = a;
        *(s32*)(entry + 8) = b;
        u8* table = *(u8**)(item + 0xC);
        typedef void (*Call)(u8*, s32, s32);
        ((Call)*(u32*)(table + 0x2F4))(item + *(s16*)(table + 0x2F0), a, b);
    }
}

extern void func_00273ED0(void *, s32, s32, s32);
extern void func_00273E48(void *, s32, s32, s32);
struct Table_22B090 {
    u8 pad[0x40]; s16 startOffset; u16 pad42; void (*start)(void *);
    s16 endOffset; u16 pad4A; void (*end)(void *);
};
void func_0022B090(u8 *self, u8 *next) {
    if (*(u8 **)(self + 0x74)) {
        func_00273ED0(*(u8 **)(self + 0x74), 0, 0, 1);
        if (*(s32 *)(self + 0x78)) {
            u8 *old = *(u8 **)(self + 0x74);
            Table_22B090 *table = *(Table_22B090 **)(old + 0xC);
            table->end(old + table->endOffset);
        }
        *(u8 **)(self + 0x74) = 0;
    }
    if (next) {
        *(u8 **)(self + 0x74) = next;
        s64 flags = (s32)next[0x2F];
        u32 bit = (u32)flags & 1;
        *(s32 *)(self + 0x78) = bit < 1;
        if (*(s32 *)(self + 0x78)) {
            Table_22B090 *table = *(Table_22B090 **)(next + 0xC);
            table->start(next + table->startOffset);
        }
        func_00273E48(*(u8 **)(self + 0x74), 0, 0, 1);
    }
}
