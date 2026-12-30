// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
s32 func_001FC8F8();
s32 func_0026A1C8(s32);
s32 func_00260FE8();
s32 func_0026A310(s32, s32);
void *func_0026A108();

extern void* func_0026A108(u8*, s32);
extern u8 D_00327ED0[];
extern void func_00271448(u8*, u8*, s32);
extern void func_00271448(u8*, u8*, u8*, u8*, s32);
extern void func_00271448(u8*, u8*, s32, s32);
extern void func_00271448(u8*, u8*, void*);
extern void* func_002643C8();
void* func_0026A150(u8* a, s32 id) ;
void func_0026A030(u8* a0, s32 a1);
void func_0026A090(u8* a0, s32 a1, s32 a2);
void func_0026A088(void* pobject)
{
    *(int*)((char*)pobject + 0x120) = 0;
}

s32 func_0026A0E0()
{
    void *object = func_0026A108();
    if (object == 0) {
        return 0;
    }
    return *(s32 *)((char *)object + 4);
}


void func_0026A198(s32 arg0) {
    func_001FC8F8();
    func_0026A1C8(arg0);
}

void func_0026A2E0(s32 arg0) {
    func_00260FE8();
    func_0026A1C8(arg0);
}

void func_0026BE08(void) {
    func_0026A310(1, 0xFFFF);
}


void func_0026A030(u8* a0, s32 a1) { s32 n = *(s32*)(a0 + 0x120); if (n < 2) { *(s32*)(a0 + 0x120) = n + 1; u8* p = a0 + (n * 0xC + 0x124); *(s32*)p = a1; *(s32*)(p + 4) = 0; func_00271448(p + 8, D_00327ED0, 0); } }
void func_0026A090(u8* a0, s32 a1, s32 a2) { void* p = func_0026A108(a0, a1); if (p && *(s32*)((u8*)p + 4) != a2) { *(s32*)((u8*)p + 4) = a2; func_00271448((u8*)p + 8, D_00327ED0, a2); } }
void* func_0026A150(u8* a, s32 id) { if (id >= 0x362) return func_002643C8(); if (id < 0x360) return func_002643C8(); return a + (id - 0x360) * 0xC + 0x12C; }

extern u8 D_0036C700[];
extern s32 func_001852E0(void*);
s32 func_0026A1C8(s32 self)
{
    s32 value = func_001852E0(D_0036C700);
    *(s32*)((u8*)self + 0x120) = value;
    return value;
}

void* func_0026A108(u8* self, s32 value)
{
    s32 count = *(s32*)(self + 0x120);
    for (s32 index = 0; index < count; ++index)
    {
        u8* entry = self + 0x124 + index * 0xC;
        if (*(s32*)entry == value)
            return entry;
    }
    return 0;
}

struct Entry_2683F8 { u32 pad, flags, rest[2]; };
struct State_2683F8 { u32 pad; Entry_2683F8* entries; u32 rest; void* target; };
extern void func_00267970(void*, s32);
void func_002683F8(State_2683F8* self, s32 index, s32 value)
{
    Entry_2683F8* entry = self->entries + index;
    if ((entry->flags & 0x1000000) != 0)
        func_00267970(self->target, value);
}

typedef unsigned int Quad_25 __attribute__((mode(TI)));
extern s32 D_00349CD0;
extern Quad_25 D_00317560;
void func_001F3BF8(void*);
void func_001C8970(void*,s32,s32*,s32);
void func_0023ED58(void*,Quad_25);
void func_0023EC98(void*,s32);
void func_0026BF60(void* self)
{
    func_001F3BF8(self);
    func_001C8970(self,13,&D_00349CD0,0);
    func_0023ED58(self,D_00317560);
    func_0023EC98(self,1);
}

extern void func_001F3C48(void*);
extern s32 func_001F43F0(void*);
extern void func_001F43D0(void*, s32);
extern s32 func_001F43C8(void*);
extern void func_00137588(s32, s32, s32, void*, f32, f32);
extern void func_0026CD30(void*, s32);
void func_0026BFC0(u8* self)
{
    func_001F3C48(self);
    func_001F43D0(self, func_001F43F0(self));
    s32 value = func_001F43C8(self);
    *(s32*)(self + 0x1B8) = 0;
    f32 scale = *(f32*)(self + 0x224);
    *(s32*)(self + 0x220) = 0;
    *(s32*)(self + 0x1B0) = value;
    *(f32*)(self + 0x21C) = scale;
    func_00137588(*(s32*)(self + 0x27C), (s32)self, 9, self + 0x2B0, *(f32*)(self + 0x1B8), 1.0f);
    func_0026CD30(self, 0);
}
