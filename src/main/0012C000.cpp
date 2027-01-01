// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void* func_0012B3B0(void*, void*);
extern s32 func_00119128(void* stream);
extern s32 func_00119178(void* stream);
extern s32 func_00118FF8(void* stream);
extern void* func_001306F0(s32);

s32 func_0012BED0(s32, s32);
void func_0012C4F8(s32,s32);
void func_0012C8E8(s32,s32);
extern s32 D_0036B158;
void func_0012CAD8(s32, s32);
void func_0012CE38(s32,s32);
s32 func_00118DA0(s32, s32, s32);
s32 func_00117B98(s32, s32, s32, s32);
extern s32 D_0036B238;
s32 func_0011E118(s32 *);
extern s32 D_004799D0;
s32 func_0011E1F0(s32 *, s32);
s32 func_001D2898(s32, s32, s32);
f32 func_00119260(s32);
s32 func_0028B1B0(s32, s32);
s32 func_0028F068(s32, s32, s32);
s32 func_0012F448(void* self);
s32 func_0028ECE0(s32, s32, void *);
s32 func_0028EDC8(s32, s32, void *);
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
s32 func_0011E210(s32 *);
s32 func_002BB928();
s32 func_002BB998();
s32 func_002BBA08();
s32 func_002BBA78();
s32 func_002BBAE8();
s32 func_002BBB58();
extern s32 D_004D2F28;
extern s32 D_004D2F40;
extern s32 D_004D2F58;
extern s32 D_004D2F70;
extern s32 D_004D2F88;

void func_0012C0E8(void) {
    func_0012BED0(1, 0xFFFF);
}

void func_0012C4F8(s32 arg0, s32 arg1) {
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

void func_0012C630(void) {
    func_0012C4F8(1, 0xFFFF);
}

struct Node_0012C7D0 { u8 pad0[8]; s32 key; u8 padC[8]; Node_0012C7D0* next; };
struct List_0012C7D0 { u8 pad0[8]; Node_0012C7D0* head; };
s32 func_0012C7D0(List_0012C7D0* list, s32 key, void* output)
{
    Node_0012C7D0* node = list->head;
    if (node != 0)
    {
        do
        {
            if (node->key == key)
            {
                if (output != 0)
                    func_0012B3B0(output, &node->padC);
                return 1;
            }
            node = node->next;
        } while (node != 0);
    }
    return 0;
}

void func_0012C8E8(s32 arg0, s32 arg1) {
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

void func_0012CA20(void) {
    func_0012C8E8(1, 0xFFFF);
}

void func_0012CA40(void) {
    D_0036B158 = 1;
}

void func_0012CA50(void) {
    D_0036B158 = 0;
    func_002BB928();
    func_002BB998();
    func_002BBA08();
    func_002BBA78();
    func_002BBAE8();
    func_002BBB58();
    func_0011E210(&D_004D2F28);
    func_0011E210(&D_004D2F40);
    func_0011E210(&D_004D2F58);
    func_0011E210(&D_004D2F70);
    func_0011E210(&D_004D2F88);
}

void func_0012CCF0(void) {
    func_0012CAD8(1, 0xFFFF);
}

void func_0012CE38(s32 arg0, s32 arg1) {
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

void func_0012CF70(void) {
    func_0012CE38(1, 0xFFFF);
}

void func_0012D078(s8* output, void* stream)
{
    output[0] = func_00119128(stream);
    output[1] = func_00118FF8(stream);
    if (output[0] == 0)
        func_00118DA0((s32)stream, (u8)output[1], (s32)(output + 2));
    else
        func_00118DA0((s32)stream, (u8)output[1] << 1, (s32)(output + 2));
}

void func_0012D218(s32 arg0, s32 arg1) {
    func_00118DA0(arg1, 0xC, arg0 + 4);
}

void func_0012D2B0(s32 arg0, s32 arg1, s32 *arg2) {
    if (arg1 != 0) {
        func_001D2898(arg1, arg0 + 4, 12);
    }
    if (arg2 != 0) {
        arg2[2] = 0;
        arg2[1] = 0;
        arg2[0] = 0;
    }
}

void func_0012D1C0(void*, void*);

extern s32 func_00119048(void*);

void func_0012E0B0(u8* self, void* stream)
{
    s16* out = (s16*)(self + 0xA);
    func_0012D1C0(self, stream);
    self[8] = func_00118FF8(stream);
    self[9] = func_00119128(stream);
    s32 missing = ~*(s8*)(self + 8) & 7;
    while (missing) {
        if (missing & 1) *out++ = func_00119178(stream);
        missing >>= 1;
    }
    s32 i = 0;
    if (*(*(u8**)(self + 4) + 1)) {
        do {
            *out++ = func_00119048(stream);
            *out++ = func_00119048(stream);
            s8 bits = *(s8*)(self + 8);
            while (bits) {
                if (bits & 1) *out++ = func_00119178(stream);
                bits = (s8)(bits >> 1);
            }
            ++i;
        } while (i < *(*(u8**)(self + 4) + 1));
    }
}



void func_0012D300(s32 arg0, s32 arg1) {
    func_00117B98(arg1, arg0, 4, 0xC);
}

void func_0012D8E0(s32 unused, s32 a, s32 b)
{
    func_00117B98(a, b + 12, 4, 14);
}

void func_0012DEA8(void* self, s32 a, s32 b)
{
    func_00117B98(a, b + 0xC, 4, 0xF);
}

void func_0012DED0(void* output, void* stream)
{
    *(s16*)((u8*)output + 4) = func_00119128(stream);
    *(s16*)((u8*)output + 6) = func_00119178(stream);
    *(s16*)((u8*)output + 8) = func_00119178(stream);
    *(s16*)((u8*)output + 10) = func_00119178(stream);
}

void func_0012E080(s32 arg0, s32 arg1) {
    func_00117B98(arg1, arg0, 4, 0xD);
}

void func_0012E7B8(void* self, s32 a1, s32 a2)
{
    func_00117B98(a1, a2 + 10, 4, 16);
}

void func_0012EED8(s32 unused, s32 a, s32 b)
{
    func_00117B98(a, b + 10, 4, 0x11);
}

s32 func_0012EF00(s32 arg0, s32 arg1) {
    return func_00117B98(arg1, arg0, 4, D_0036B238);
}

extern s32** func_002BBBC8(s32**);
extern s32** func_002BBC00(s32**);
extern s32** func_002BBC88(s32**);

s32 func_0012EF30(s32 mode, s32 allocator)
{
    switch (mode) {
    case 0:
        D_0036B238 = 0x14;
        return (s32)func_002BBC00((s32**)func_0012EF00(8, allocator));
    case 1:
        D_0036B238 = 0x13;
        return (s32)func_002BBBC8((s32**)func_0012EF00(0xC, allocator));
    case 2:
        D_0036B238 = 0x15;
        return (s32)func_002BBC88((s32**)func_0012EF00(0x14, allocator));
    }
    return 0;
}

void func_0012EFE0(void* self, s32 value)
{
    *(f32*)((char*)self + 4) = func_00119260(value);
}

void func_0012F240(void) {
    func_0011E118(&D_004799D0);
}

void func_0012F260(s32 arg0) {
    func_0011E1F0(&D_004799D0, arg0);
}

void func_0012F288(char *self)
{
    func_0028F068(*(s32 *)(self + 4), *(s32 *)(self + 8), *(s32 *)(self + 0x14));
    func_0028B1B0(*(s32 *)(self + 4), *(s32 *)(self + 8));
}

void func_0012F2C8(void) {

}

void func_0012F310(void) {

}

void func_0012F318(void) {

}

void func_0012F3D0(char *self)
{
    if (func_0012F448(self) == 0) {
        func_0028ECE0(*(s32 *)(self + 4), *(s32 *)(self + 8), self);
    }
}

void func_0012F410(void *pgoal)
{
    if (func_0012F448(pgoal) != 0) {
        func_0028EDC8(*(s32 *)((char *)pgoal + 4), *(s32 *)((char *)pgoal + 8), pgoal);
    }
}

s32 func_0012F448(void* self)
{
    void* node = *(void**)((u8*)*(void**)((u8*)self + 8) + 0x90);
    while (node)
    {
        if (node == self)
            return 1;
        node = *(void**)((u8*)node + 0x10);
    }
    return 0;
}

void func_0012F6B0(void* pobject)
{
    *(int*)((char*)pobject + 0x70) = 0;
}

void* func_0012FFB0(s32 type, s32 a1, s32 a2, s32 a3, s32 a4)
{
    u8* object = (u8*)func_001306F0(type);
    *(s32*)(object + 4) = a1;
    *(s32*)(object + 8) = a2;
    *(s32*)(object + 0xC) = a3;
    *(s32*)(object + 0x14) = a4;
    return object;
}


typedef long long v2l __attribute__((vector_size(16)));

void func_0012F4C8(u8* a, u8* b, u8* c) { if (b) *(v2l*)b = *(v2l*)(a+0x20); if (c) { *(s32*)(c+8)=0; *(s32*)(c+4)=0; *(s32*)(c+0)=0; } }

void func_0012F010(void* source, f32* first, s32* second)
{
    if (first != 0)
        *first = *(f32*)((u8*)source + 4);
    if (second != 0)
        *second = 0;
}

s32 func_0012F2D0(u8* self) {
    u8* owner = *(u8**)(self + 8);
    u8* current = *(u8**)(owner + 0x90);
    if (current == self) return 1;
    if (current && *(s32*)current == 5 && *(u8**)(current + 0x1C) == self) return 1;
    return 0;
}

extern s32 D_004799B8;
extern s32 func_001D2898(s32, s32, s32);
void func_0012F378(s32* destination, s32* source, s32 a2, s32 a3)
{
    destination[0] = source[0];
    destination[3] = source[3];
    destination[5] = source[5];
    destination[1] = a2;
    destination[2] = a3;
    func_001D2898((s32)(destination + 7), (s32)(source + 7), D_004799B8 - 0x1C);
}

typedef long long v2l __attribute__((vector_size(16)));
extern v2l D_00317560;
extern void func_0028B188(s32, void*);
void func_0012F478(void* object)
{
    *(v2l*)(*(u8**)((u8*)object + 8) + 0xC0) = *(v2l*)((u8*)object + 0x20);
    *(v2l*)(*(u8**)((u8*)object + 8) + 0xD0) = D_00317560;
    *(u16*)(*(u8**)((u8*)object + 8) + 0x9A) = *(u16*)((u8*)object + 0x1C);
    func_0028B188(*(s32*)((u8*)object + 4), *(void**)((u8*)object + 8));
}

typedef long long v2l __attribute__((vector_size(16)));
extern v2l D_00317570;
void func_0012F600(void* object)
{
    *(v2l*)(*(u8**)((u8*)object + 8) + 0xC0) = D_00317570;
    *(v2l*)(*(u8**)((u8*)object + 8) + 0xD0) = D_00317560;
    u8* dst = *(u8**)((u8*)object + 8);
    *(v2l*)(dst + 0x00) = *(v2l*)((u8*)object + 0x20);
    *(v2l*)(dst + 0x10) = *(v2l*)((u8*)object + 0x30);
    *(v2l*)(dst + 0x20) = *(v2l*)((u8*)object + 0x40);
    *(v2l*)(dst + 0x30) = *(v2l*)((u8*)object + 0x50);
    func_0028B188(*(s32*)((u8*)object + 4), *(void**)((u8*)object + 8));
}

void func_0012F670(u8* destination, u8* source)
{
    v2l first = *(v2l*)source;
    s32 owner = *(s32*)(destination + 8);
    *(v2l*)(destination + 0x20) = first;
    *(v2l*)(destination + 0x30) = *(v2l*)(source + 0x10);
    *(v2l*)(destination + 0x40) = *(v2l*)(source + 0x20);
    *(v2l*)(destination + 0x50) = *(v2l*)(source + 0x30);
    if (*(s32*)(owner + 0x90) == (s32)destination)
        *(s16*)(owner + 0x9A) = 3;
}

void func_0012FCB8(void* self)
{
    void* object = *(void**)((u8*)self + 0x10);
    *(void**)((u8*)self + 0x1C) = object;
    if (object)
    {
        void* table = *(void**)((u8*)object + 0x18);
        s32 offset = *(s16*)((u8*)table + 8);
        void (*callback)(void*) = (void (*)(void*))*(u32*)((u8*)table + 0xC);
        callback((u8*)object + offset);
    }
}

void func_0012FCF0(void* self)
{
    u8* bytes = (u8*)self;
    s32 object = *(s32*)(bytes + 0x1C);
    if (object)
    {
        s32 nested = *(s32*)(object + 0x18);
        s32 offset = *(s16*)(nested + 0x10);
        s32 callback = *(s32*)(nested + 0x14);
        ((void (*)(void*))callback)((void*)(object + offset));
        *(s32*)(bytes + 0x1C) = 0;
    }
}

extern s32* D_0036B160;
extern s32 func_00119048(void*);

void func_0012D1C0(void* output, void* stream)
{
    s32 index = func_00119048(stream);
    *(s32*)((u8*)output + 4) = D_0036B160[index];
    func_00119048(stream);
}

typedef void (*Callback_0012FD38)(u8*);
void func_0012FD38(u8* self)
{
    if (*(u8**)(self + 0x1C) == *(u8**)(self + 0x10))
        return;
    func_0028B1B0(*(s32*)(self + 4), *(s32*)(self + 8));
    if (*(u8**)(self + 0x1C) != 0)
    {
        u8* current = *(u8**)(self + 0x1C);
        u8* vtable = *(u8**)(current + 0x18);
        Callback_0012FD38 callback = *(Callback_0012FD38*)(vtable + 0x14);
        callback(current + *(s16*)(vtable + 0x10));
    }
    u8* next = *(u8**)(self + 0x10);
    *(u8**)(self + 0x1C) = next;
    if (next != 0)
    {
        u8* vtable = *(u8**)(next + 0x18);
        Callback_0012FD38 callback = *(Callback_0012FD38*)(vtable + 0x0C);
        callback(next + *(s16*)(vtable + 8));
    }
}

typedef long long Quad_12F320 __attribute__((vector_size(16)));
extern Quad_12F320 func_0028B388(s32,s32);
void func_0012F320(void* obj,Quad_12F320* out,s32* flags) { if(out) { s32 v=*(s32*)((u8*)obj+8); *out=func_0028B388(v,v); } if(flags) { flags[2]=0; flags[1]=0; flags[0]=0; } }

extern s32 D_0036AE98;
extern s32 D_0036AE9C;
extern s32 D_0036AEA0;
extern s32 D_0036AEA4;
extern s32 D_0036AEA8;

void func_0012CAD8(s32 arg0, s32 arg1) {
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
            func_0011E100((s32*)&D_004D2AD8, 0x10, 0x800, 0x10);
        }
        temp_v0_2 = D_0036AE7C + 1;
        D_0036AE7C = temp_v0_2;
        if (temp_v0_2 == 1) {
            func_0011E100((s32*)&D_004D2BB0, 0x18, 0x400, 0x10);
        }
        temp_v0_3 = D_0036AE80 + 1;
        D_0036AE80 = temp_v0_3;
        if (temp_v0_3 == 1) {
            func_0011E100((s32*)&D_004D2C88, 0x18, 0x100, 0x10);
        }
        temp_v0_4 = D_0036AE84 + 1;
        D_0036AE84 = temp_v0_4;
        if (temp_v0_4 == 1) {
            func_0011E100((s32*)&D_004D2D60, 0x1C, 0x400, 0x10);
        }
        temp_v0_5 = D_0036AE88 + 1;
        D_0036AE88 = temp_v0_5;
        if (temp_v0_5 == 1) {
            func_0011E100((s32*)&D_004D2E38, 0xC, 0x100, 0x10);
        }
        temp_v0_6 = D_0036AE8C + 1;
        D_0036AE8C = temp_v0_6;
        if (temp_v0_6 == 1) {
            func_0011E100((s32*)&D_004D2F10, 0x18, 0x100, 0x10);
        }
        s32 count_98 = D_0036AE98 + 1;
        D_0036AE98 = count_98;
        if (count_98 == 1) {
            func_0011E100((s32*)&D_004D2F28, 0x20, 0x100, 0x10);
        }
        s32 count_9C = D_0036AE9C + 1;
        D_0036AE9C = count_9C;
        if (count_9C == 1) {
            func_0011E100((s32*)&D_004D2F40, 0x50, 0x100, 0x10);
        }
        s32 count_A0 = D_0036AEA0 + 1;
        D_0036AEA0 = count_A0;
        if (count_A0 == 1) {
            func_0011E100((s32*)&D_004D2F58, 0x20, 0x40, 0x10);
        }
        s32 count_A4 = D_0036AEA4 + 1;
        D_0036AEA4 = count_A4;
        if (count_A4 == 1) {
            func_0011E100((s32*)&D_004D2F70, 0xC, 0x40, 0x10);
        }
        s32 count_A8 = D_0036AEA8 + 1;
        D_0036AEA8 = count_A8;
        if (count_A8 == 1) {
            func_0011E100((s32*)&D_004D2F88, 0x10, 0x20, 0x10);
        }
    }
}

typedef unsigned int Quad_12D660 __attribute__((mode(TI)));
struct Temp_12D660
{
    Quad_12D660 q[4];
    f32 x, y;
};
extern void func_0012D6F8(void*, f32*, f32*, Quad_12D660*, Quad_12D660*, Quad_12D660*, Quad_12D660*);
extern void func_00118558(f32, f32, f32, Quad_12D660, Quad_12D660, Quad_12D660, Quad_12D660, void*, void*, s32);
void func_0012D660(void* self, void* a, void* b, f32 x, f32 y)
{
    Temp_12D660 temp;
    func_0012D6F8(self, &temp.x, &temp.y, &temp.q[0], &temp.q[1], &temp.q[2], &temp.q[3]);
    func_00118558(temp.y - temp.x, x - temp.x, y, temp.q[0], temp.q[2],
                  temp.q[1], temp.q[3], a, b, 0);
}

extern void func_0012DCC0(void*, f32*, f32*, Quad_12D660*, Quad_12D660*, Quad_12D660*, Quad_12D660*);
void func_0012DC28(void* self, void* a, void* b, f32 x, f32 y)
{
    Temp_12D660 temp;
    func_0012DCC0(self, &temp.x, &temp.y, &temp.q[0], &temp.q[1], &temp.q[2], &temp.q[3]);
    func_00118558(temp.y - temp.x, x - temp.x, y, temp.q[0], temp.q[2],
                  temp.q[1], temp.q[3], a, b, 0);
}

extern void func_0012E490(void*, f32*, f32*, Quad_12D660*, Quad_12D660*, Quad_12D660*, Quad_12D660*);
void func_0012E3F8(void* self, void* a, void* b, f32 x, f32 y)
{
    Temp_12D660 temp;
    func_0012E490(self, &temp.x, &temp.y, &temp.q[0], &temp.q[1], &temp.q[2], &temp.q[3]);
    func_00118558(temp.y - temp.x, x - temp.x, y, temp.q[0], temp.q[2],
                  temp.q[1], temp.q[3], a, b, 0);
}

extern void func_0012EBB0(void*, f32*, f32*, Quad_12D660*, Quad_12D660*, Quad_12D660*, Quad_12D660*);
void func_0012EB18(void* self, void* a, void* b, f32 x, f32 y)
{
    Temp_12D660 temp;
    func_0012EBB0(self, &temp.x, &temp.y, &temp.q[0], &temp.q[1], &temp.q[2], &temp.q[3]);
    func_00118558(temp.y - temp.x, x - temp.x, y, temp.q[0], temp.q[2],
                  temp.q[1], temp.q[3], a, b, 0);
}

extern u8* func_002BAE00();
extern void func_002BAEB0(void*, void*);
extern void func_002BAED0(void*, void*);
extern s32 func_0012BDD8(void*, s32);
extern void func_002BACE0(void*, s32);
u8* func_0012C650(u8* self, u8* source, s32 value, void* other)
{
    u8* slot = source + 8;
    u8* temp;
    func_002BAEB0(&temp, func_002BAE00());
    *(s32*)(temp + 8) = value;
    func_0012B3B0(temp + 0xC, other);
    func_002BAED0(temp + 0x14, *(void**)(source + 8));
    func_002BAED0(slot, temp);
    func_0012BDD8(self, 0x22);
    u8* object = temp;
    if (object) {
        s32 count = *(s32*)object - 1;
        *(s32*)object = count;
        if (count == 0)
            func_002BACE0(object, 3);
    }
    return self;
}

void func_0012D330(u8* self, void* stream)
{
    f32* out = (f32*)(self + 0xC);
    func_0012D1C0(self, stream);
    u32 mask = func_00118FF8(stream);
    *(s32*)(self + 8) = mask;
    s32 missing = ~*(s32*)(self + 8) & 7;
    while (missing) {
        if (missing & 1) *out++ = func_00119260((s32)stream);
        missing >>= 1;
    }
    for (s32 i = 0; i < *(*(u8**)(self + 4) + 1); ++i) {
        s32 bits = *(s32*)(self + 8);
        while (bits) {
            if (bits & 1) {
                out[0] = func_00119260((s32)stream);
                out[1] = func_00119260((s32)stream);
                out[2] = func_00119260((s32)stream);
                out += 3;
            }
            bits >>= 1;
        }
    }
}

void func_0012D908(u8* self, void* stream)
{
    f32* out = (f32*)(self + 0xC);
    func_0012D1C0(self, stream);
    u32 mask = func_00118FF8(stream);
    *(s32*)(self + 8) = mask;
    s32 missing = ~*(s32*)(self + 8) & 7;
    while (missing) {
        if (missing & 1) *out++ = func_00119260((s32)stream);
        missing >>= 1;
    }
    for (s32 i = 0; i < *(*(u8**)(self + 4) + 1); ++i) {
        s32 bits = *(s32*)(self + 8);
        while (bits) {
            if (bits & 1) {
                out[0] = func_00119260((s32)stream);
                out[1] = func_00119260((s32)stream);
                out += 2;
            }
            bits >>= 1;
        }
    }
}

void func_0012E7E0(u8* self, void* stream)
{
    s16* out = (s16*)(self + 0xA);
    func_0012D1C0(self, stream);
    self[8] = func_00118FF8(stream);
    self[9] = func_00119128(stream);
    s32 missing = ~*(s8*)(self + 8) & 7;
    while (missing) {
        if (missing & 1) *out++ = func_00119178(stream);
        missing >>= 1;
    }
    for (s32 i = 0; i < *(*(u8**)(self + 4) + 1); ++i) {
        *out++ = func_00119048(stream);
        s8 bits = *(s8*)(self + 8);
        while (bits) {
            if (bits & 1) *out++ = func_00119178(stream);
            bits = (s8)(bits >> 1);
        }
    }
}

extern s32 func_00117B40(s32, s32, s32);

void func_0012F030(u8* self, void* stream, s32 context)
{
    s32 index = func_00119048(stream);
    *(u8**)(self + 4) = (u8*)D_0036B160[index];
    func_00119048(stream);
    u8* descriptor = *(u8**)(self + 4);
    *(void**)(self + 8) = (void*)func_00117B40(context, descriptor[1] * 12, 0x13);
    s32 i = 0;
    if (*(*(u8**)(self + 4) + 1)) do {
        f32* out = (f32*)(*(u8**)(self + 8) + i * 12);
        ++i;
        out[0] = func_00119260((s32)stream);
        out[1] = func_00119260((s32)stream);
        out[2] = func_00119260((s32)stream);
    } while (i < *(*(u8**)(self + 4) + 1));
}
