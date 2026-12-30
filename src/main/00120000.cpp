// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

struct ListNode_001229A8 { u8 pad0[0x0C]; ListNode_001229A8* next; };
struct Input_001229A8 { s16 type; u8 pad2[2]; ListNode_001229A8* head; u8 pad8[4]; s32 count; };
extern void func_0012BDD8(void*, s32);
extern void func_0012B3B0(void*, void*);
extern void* func_0012AF00(void*, void*);
extern void* func_0012B1D8(void*, void*);
extern void func_0012BC20(void*);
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

struct S4 { u8 pad[4]; s32 p; };
extern void* func_00122880(void*, void*, void*, void*, s32);
extern void func_002BA780(void*, void*);
extern void func_00122220(void*,s32,s32);
extern void func_0012AF00(void*, s32);
extern void func_00122008(void*, s32, s32);
void* func_00122808(void* a0, void*, S4* a2) ;
void* func_00121F40(u8* self);
void* func_00122158(u8* self, s32 p1, s32 p2);
void* func_001224E8(u8* a, s32 v, u8* b);
void* func_00122668(u8* a, s32 v, u8* b);
void* func_001224A8(u8* a, s32 v, u8* b);
void* func_00122128(u8* self, s32 p1, s32 p2);
void* func_001228F8(u8* a, u8* b, u8* c, u8* d);
void* func_00122588(u8* a, s32 v, u8* b);
void* func_00122548(u8* a, s32 v, u8* b);
void* func_00121F70(u8* self);
void* func_00122928(u8* a, u8* b, u8* c, u8* d);
void* func_001225A8(u8* a, s32 v, u8* b);
void* func_001220F8(u8* self, s32 p1, s32 p2);
void* func_00122188(u8* self, s32 p1, s32 p2);
void* func_00122508(u8* a, s32 v, u8* b);
void* func_00122528(u8* a, s32 v, u8* b);
void* func_00122BA0(u8* self, s32 p1, s32 p2);
void* func_00122568(u8* a, s32 v, u8* b);
void* func_00122458(u8* a, s32 b, s32 v);
void* func_001224C8(u8* a, s32 v, u8* b);
void* func_00122488(u8* a, s32 v, u8* b);
void* func_001225F8(u8* a, s32 v, u8* b);
void* func_00122618(u8* a, s32 v, u8* b);
void func_00120F58(s32 arg0, s32 arg1) {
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

void func_00121090(void) {
    func_00120F58(1, 0xFFFF);
}

char* func_00122638(char* out, s32 flag, char* in)
{
    s32 one;
    s32 value;

    value = 0;
    if (*(s16*)(in + 0x0) == 0x1F) {
        value = *(s32*)(in + 0x4) == 0;
    }
    *(s32*)(out + 4) = value;
    *(s16*)out = 0x15;
    return out;
}

void* func_001229A8(void* output, s32, Input_001229A8* input)
{
    u8 local[0x10];
    func_0012BDD8(local, 0);
    if (input->type != 0x1D)
        goto cleanup;
    {
        ListNode_001229A8* node = input->head;
        s32 index = 0;
        while (node)
        {
            if (index == input->count)
            {
                func_0012B3B0(local, node);
                break;
            }
            node = node->next;
            index++;
        }
    }
cleanup:
    func_0012AF00(output, local);
    func_0012BC20(local);
    return output;
}


void* func_00121F40(u8* self) { func_0012BDD8(self, 0x22); return self; }
void* func_00121F70(u8* self) { func_0012BDD8(self, 0x22); return self; }
void* func_00121FA0(void* self)
{
    s16 value = -1;
    func_0012BDD8(self, 0x22);
    func_0012BC20(&value);
    return self;
}
void* func_001220F8(u8* self, s32 p1, s32 p2) { func_00122008(self, p2, 0); return self; }
void* func_00122128(u8* self, s32 p1, s32 p2) { func_00122008(self, p2, 0x1); return self; }
void* func_00122158(u8* self, s32 p1, s32 p2) { func_00122008(self, p2, 0x2); return self; }
void* func_00122188(u8* self, s32 p1, s32 p2) { func_00122008(self, p2, 0x3); return self; }
void* func_00122458(u8* a, s32 b, s32 v) { func_00122220(a, v, v + 0x8); return a; }
void* func_00122488(u8* a, s32 v, u8* b) { s32 x = *(s16*)b; *(u16*)a = 0x15; *(s32*)(a+4) = (x ^ 0x15) == 0; return a; }
void* func_001224A8(u8* a, s32 v, u8* b) { s32 x = *(s16*)b; *(u16*)a = 0x15; *(s32*)(a+4) = (x - 19 < 2u); return a; }
void* func_001224C8(u8* a, s32 v, u8* b) { s32 x = *(s16*)b; *(u16*)a = 0x15; *(s32*)(a+4) = (x ^ 0x14) == 0; return a; }
void* func_001224E8(u8* a, s32 v, u8* b) { s32 x = *(s16*)b; *(u16*)a = 0x15; *(s32*)(a+4) = (x ^ 0x13) == 0; return a; }
void* func_00122508(u8* a, s32 v, u8* b) { s32 x = *(s16*)b; *(u16*)a = 0x15; *(s32*)(a+4) = (x ^ 0x16) == 0; return a; }
void* func_00122528(u8* a, s32 v, u8* b) { s32 x = *(s16*)b; *(u16*)a = 0x15; *(s32*)(a+4) = (x ^ 0x18) == 0; return a; }
void* func_00122548(u8* a, s32 v, u8* b) { s32 x = *(s16*)b; *(u16*)a = 0x15; *(s32*)(a+4) = (x ^ 0x19) == 0; return a; }
void* func_00122568(u8* a, s32 v, u8* b) { s32 x = *(s16*)b; *(u16*)a = 0x15; *(s32*)(a+4) = (x ^ 0x1A) == 0; return a; }
void* func_00122588(u8* a, s32 v, u8* b) { s32 x = *(s16*)b; *(u16*)a = 0x15; *(s32*)(a+4) = (x ^ 0x1B) == 0; return a; }
void* func_001225A8(u8* a, s32 v, u8* b) { s32 x = *(s16*)b; *(u16*)a = 0x15; *(s32*)(a+4) = (x ^ 0x1C) == 0; return a; }
void* func_001225F8(u8* a, s32 v, u8* b) { s32 x = *(s16*)b; *(u16*)a = 0x15; *(s32*)(a+4) = (x == 0); return a; }
void* func_00122618(u8* a, s32 v, u8* b) { s32 x = *(s16*)b; *(u16*)a = 0x15; *(s32*)(a+4) = (x ^ 0x1F) == 0; return a; }
void* func_00122668(u8* a, s32 v, u8* b) { s32 x = *(s16*)b; *(u16*)a = 0x15; *(s32*)(a+4) = (x ^ 0x20) == 0; return a; }
void* func_00122808(void* a0, void*, S4* a2) { func_0012AF00(a0, (void*)(s64)a2->p); return a0; }
struct Input_00122880 { u8 pad0[4]; u8* destination; s16 kind; u8 padA[2]; void* value; };
void* func_00122880(void* self, void* unused1, Input_00122880* input, void* unused3, s32 type)
{
    u8* destination = input->destination;
    if (type == 0x23)
    {
        func_0012B3B0(destination, &input->kind);
    }
    else
    {
        if (input->kind == 0x1D)
            func_002BA780(destination + 0xC, input->value);
        else
            func_002BA780(destination + 0xC, 0);
    }
    func_0012BDD8(self, 0x22);
    return self;
}
struct Nested_00122838 { u8 pad0[0xC]; void* value; };
struct Input_00122838 { u8 pad0[4]; Nested_00122838* nested; };
void* func_00122838(void* self, void* unused, Input_00122838* input)
{
    void* value = input->nested->value;
    if (value == 0)
        func_0012BDD8(self, 0);
    else
        func_0012B1D8(self, value);
    return self;
}
void* func_001228F8(u8* a, u8* b, u8* c, u8* d) { func_00122880(a, b, c, d, 0x23); return a; }
void* func_00122928(u8* a, u8* b, u8* c, u8* d) { func_00122880(a, b, c, d, 0x24); return a; }
void* func_00122BA0(u8* self, s32 p1, s32 p2) { func_0012AF00(self, p2); return self; }

void* func_00121FE0(void* destination, void* unused, void* source)
{
    u32 low = *(u32*)((u8*)source + 4);
    u32 high = *(u32*)((u8*)source + 12);
    *(s16*)destination = 21;
    *(u32*)((u8*)destination + 4) = low == high;
    return destination;
}


void* func_00122740(u8* a, s32 unused, u8* b)
{
    s32 type = *(s16*)b;
    s32 enabled = type == 21 && *(s32*)(b + 4) == 0;
    *(s16*)a = 21;
    *(s32*)(a + 4) = enabled;
    return a;
}

struct Shared_00123868 { void* first; void* second; void* dst1; void* dst2; };
struct __attribute__((aligned(16))) Value_00123868 { s32 type; s32 data[3]; };
extern Shared_00123868 D_0036B128;
extern void func_0012B3B0(void*, void*);
extern void func_001296F0(void*, void*, void*);
extern void func_0012BC20(void*);
s32 func_00123868(void** a, void** b)
{
    Value_00123868 value;
    func_0012B3B0(D_0036B128.dst1, *a);
    func_0012B3B0(D_0036B128.dst2, *b);
    func_001296F0(&value, D_0036B128.first, D_0036B128.second);
    if (value.data[0]) {
        func_0012BC20(&value);
        return -1;
    }
    func_0012BC20(&value);
    return 1;
}

struct Input_1226C0
{
    s16 type, pad;
    union { s32 integer; f32 real; } value;
};

struct Output_1226C0
{
    s16 type, pad;
    s32 value;
};

extern s32 func_0011E9F0(f32, f32, f32);

Output_1226C0* func_001226C0(Output_1226C0* self, void* unused, Input_1226C0* input)
{
    f32 values[3];
    f32* out = values;
    s32 count = 2;
    do
    {
        if (input->type == 19) *out = (f32)input->value.integer;
        else *out = input->value.real;
        ++out;
        ++input;
    } while (--count >= 0);
    s32 result = func_0011E9F0(values[0], values[1], values[2]);
    self->type = 21;
    self->value = result != 0;
    return self;
}
