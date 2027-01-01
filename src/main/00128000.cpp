// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

struct Counted_12B1F8
{
    s16 kind;
    s32* count;
};
struct Stack_00128588 { s16 type; u8 pad[0x0E]; u8 local[0x10]; };
extern void func_001296F0(void*, void*);
extern void* func_0012B3B0(void*, void*);
extern void func_0012BC20(void*);
extern s32 func_0012BDD8(void*, s32);
extern void* func_0012AF00(void*, void*);
struct Node_00129B58 { u8 pad0[8]; s32 key; u8 pad0C[8]; Node_00129B58* next; };
struct State_00129B58 { u8 pad0[8]; State_00129B58* child; Node_00129B58* head; s32 active; };
extern void* func_00129B58(void*, s32, s32);
extern void* func_0012B3B0(void*, void*);
extern void func_0012BC20(void*);
extern s32 func_0012BDD8(void*, s32);
extern void* func_0012AF00(void*, void*);
s32 func_00127FC8(s32, s32);
void func_00128120(s32,s32);
void func_00128278(s32,s32);
void func_00129870(s32,s32);
void func_00129CB8(s32,s32);
void func_0012A798(s32,s32);
void func_0012A8F8(s32,s32);
void func_0012AB70(s32,s32);
void func_0012ADA8(s32,s32);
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
extern s32 D_0036B138;

void func_00128100(void) {
    func_00127FC8(1, 0xFFFF);
}

void func_00128120(s32 arg0, s32 arg1) {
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

void func_00128258(void) {
    func_00128120(1, 0xFFFF);
}

void func_00128278(s32 arg0, s32 arg1) {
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

void func_001283B0(void) {
    func_00128278(1, 0xFFFF);
}

void* func_00128588(void* a0, void* a1)
{
    Stack_00128588 stack;
    stack.type = -1;
    void* object = *(void**)((u8*)a1 + 0x04);
    void* source = *(void**)((u8*)object + 0x0C);
    func_001296F0(stack.local, source);
    func_0012B3B0(&stack, stack.local);
    func_0012BC20(stack.local);
    func_0012BC20(&stack);
    func_0012BDD8(&stack, 0x22);
    func_0012AF00(a0, &stack);
    func_0012BC20(&stack);
    return a0;
}

void func_00129870(s32 arg0, s32 arg1) {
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

void func_001299A8(void) {
    func_00129870(1, 0xFFFF);
}

void* func_00129A90(void* output, void* root, s32 key, void* value)
{
    s16 type = -1;
    void* found = func_00129B58(root, key, 1);
    if (found)
        func_0012B3B0(found, value);
    func_0012BC20(&type);
    func_0012BDD8(&type, 0x22);
    func_0012AF00(output, &type);
    func_0012BC20(&type);
    return output;
}

s32 func_00129B18(void* root, s32 key, s32 recurse, void* destination)
{
    void* found = func_00129B58(root, key, recurse);
    if (found != 0)
    {
        if (destination != 0)
            func_0012B3B0(destination, found);
        return 1;
    }
    return 0;
}

void* func_00129B58(State_00129B58* self, s32 key, s32 recurse)
{
    self->active = 1;
    Node_00129B58* node = self->head;
    void* result = 0;
    if (node)
    {
        do
        {
            if (node->key == key)
            {
                result = &node->pad0C;
                goto cleanup;
            }
            node = node->next;
        } while (node);
    }
    if (recurse && self->child && !self->child->active)
        result = func_00129B58(self->child, key, recurse);
cleanup:
    self->active = 0;
    return result;
}

void func_00129CB8(s32 arg0, s32 arg1) {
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

void func_00129DF0(void) {
    func_00129CB8(1, 0xFFFF);
}

s32 *func_00129E10(s32 *arg0) {
    *arg0 = 0;
    return arg0;
}

void func_0012A798(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        func_00129E10(&D_0036B138);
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

void func_0012A8D8(void) {
    func_0012A798(1, 0xFFFF);
}

void func_0012A8F8(s32 arg0, s32 arg1) {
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

void func_0012AA30(void) {
    func_0012A8F8(1, 0xFFFF);
}

void func_0012AB70(s32 arg0, s32 arg1) {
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

void func_0012ACA8(void) {
    func_0012AB70(1, 0xFFFF);
}

void func_0012ADA8(s32 arg0, s32 arg1) {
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

void func_0012AEE0(void) {
    func_0012ADA8(1, 0xFFFF);
}

Counted_12B1F8* func_0012B1F8(Counted_12B1F8* self, s32* count)
{
    self->count = count;
    self->kind = 30;
    (*count)++;
    return self;
}

extern void* func_00129B18(void*, void*, s32, void*);

void* func_001283D0(void* a0, void* a1, void* a2) ;

void* func_001283D0(void* a0, void* a1, void* a2) { u8 local[0x10]; *(s16*)local = -1; func_00129B18(a2, (void*)(s64)*(s32*)((u8*)a1 + 4), 1, local); func_0012AF00(a0, local); func_0012BC20(local); return a0; }

void* func_0012B1D8(u8* a, u8* b) { *(s32*)(a+4) = (s32)b; *(u16*)a = 0x1D; *(u16*)(b+2) = *(u16*)(b+2) + 1; return a; }

void* func_0012B270(u8* s, s32 v) { func_0012BC20(s); *(s32*)(s+4)=v; *(s16*)s=0x13; return s; }

void* func_0012B2B0(u8* s, f32 v) { func_0012BC20(s); *(f32*)(s+4)=v; *(s16*)s=0x14; return s; }

void* func_0012B2F0(u8* s, s32 v) { func_0012BC20(s); *(s32*)(s+4)=v; *(s16*)s=0x15; return s; }

void* func_0012B330(u8* s, s32 v) { func_0012BC20(s); *(s32*)(s+4)=v; *(s16*)s=0x16; return s; }

void* func_0012B370(u8* s, s32 v) { func_0012BC20(s); *(s32*)(s+4)=v; *(s16*)s=0x17; return s; }

void* func_0012B6C8(u8* s, u8* v) { *(u16*)(v+2) = *(u16*)(v+2) + 1; func_0012BC20(s); *(s32*)(s+4)=(s32)v; *(s16*)s=0x1D; return s; }

void* func_0012B718(u8* s, u8* v) { *(s32*)(v+0) = *(s32*)(v+0) + 1; func_0012BC20(s); *(s32*)(s+4)=(s32)v; *(s16*)s=0x1E; return s; }

void* func_0012B7C8(u8* s, u8* v) { *(s32*)(v+0) = *(s32*)(v+0) + 1; func_0012BC20(s); *(s32*)(s+4)=(s32)v; *(s16*)s=0x20; return s; }

struct Value_0012BA98 { s16 type; u8 pad2[2]; union { s32 integer; f32 real; } value; };
Value_0012BA98* func_0012BA98(Value_0012BA98* destination, Value_0012BA98* source)
{
    if (source->type == 0x13)
        func_0012AF00(destination, source);
    else
    {
        f32 real = source->value.real;
        destination->type = 0x13;
        destination->value.integer = (s32)real;
    }
    return destination;
}

struct Stack_00128610 { s16 type; u8 pad[0x0E]; u8 local[0x10]; };
extern void func_001296F0(void*, void*);
extern void* func_0012B3B0(void*, void*);
extern void func_0012BC20(void*);
extern s32 func_0012BDD8(void*, s32);
extern void* func_0012AF00(void*, void*);
void* func_00128610(void* a0, void* a1)
{
    Stack_00128610 stack;
    s32 sentinel = -1;
    stack.type = sentinel;
    void* descriptor = *(void**)((u8*)a1 + 0x04);
    void* source = *(void**)((u8*)descriptor + 0x0C);
    if (source)
    {
        func_001296F0(stack.local, source);
        func_0012B3B0(&stack, stack.local);
        func_0012BC20(stack.local);
    }
    else
    {
        func_0012BC20(&stack);
        func_0012BDD8(&stack, 0x22);
    }
    func_0012AF00(a0, &stack);
    func_0012BC20(&stack);
    return a0;
}

void* func_0012B218(void* destination, void* object)
{
    if (object != 0)
    {
        u8* table = *(u8**)((u8*)object + 0xC);
        s32 offset = *(s16*)(table + 8);
        void (*callback)(void*) = *(void (**)(void*))(table + 0xC);
        callback((u8*)object + offset);
    }
    *(void**)((u8*)destination + 4) = object;
    *(u16*)destination = 0x1F;
    return destination;
}

extern void* func_0012BB38(void* value);
extern void func_0012BC20(void* value);
struct Value_0012B3B0 { u16 type; u8 pad2[2]; s32 value; };
Value_0012B3B0* func_0012B3B0(Value_0012B3B0* destination, Value_0012B3B0* source)
{
    func_0012BB38(source);
    func_0012BC20(destination);
    destination->type = source->type;
    destination->value = source->value;
    return destination;
}

extern void func_0012BC20(void* value);
struct Callback_0012B768 { u8 pad0[8]; s16 offset; };
struct Data_0012B768 { u8 pad0[0xC]; Callback_0012B768* callback; };
struct Result_0012B768 { s16 type; u8 pad2[2]; void* value; };
void* func_0012B768(Result_0012B768* self, Data_0012B768* data)
{
    if (data != 0)
    {
        Callback_0012B768* callback = data->callback;
        void (*method)(void*) = *(void (**)(void*))( (u8*)callback + 0xC );
        method((u8*)data + callback->offset);
    }
    func_0012BC20(self);
    self->value = data;
    self->type = 0x1F;
    return self;
}

void* func_0012AF00(void* destination, void* source)
{
    u8* dst = (u8*)destination;
    u8* src = (u8*)source;
    *(u16*)dst = *(u16*)src;
    *(u32*)(dst + 4) = *(u32*)(src + 4);
    func_0012BB38(dst);
    return dst;
}

struct __attribute__((aligned(16))) Block_0012B560
{
    u64 first;
    u64 second;
};

struct Entry_0012B560
{
    Block_0012B560 data;
    u32 count;
};

struct Init_0012B560
{
    u16 kind;
    u16 pad2;
    Entry_0012B560* entry;
};

extern u8 D_004D2F58[];
extern void* func_0011E118(u8*);

Init_0012B560* func_0012B560(Init_0012B560* self, Block_0012B560* source)
{
    func_0012BC20(self);
    self->kind = 0x1A;
    Entry_0012B560* entry = (Entry_0012B560*)func_0011E118(D_004D2F58);
    entry->count = 0;
    self->entry = entry;
    entry->count++;
    self->entry->data = *source;
    return self;
}

extern u8 D_004D2F28[];

Init_0012B560* func_0012B400(Init_0012B560* self, Block_0012B560* source)
{
    func_0012BC20(self);
    self->kind = 0x18;
    Entry_0012B560* entry = (Entry_0012B560*)func_0011E118(D_004D2F28);
    entry->count = 0;
    self->entry = entry;
    entry->count++;
    self->entry->data = *source;
    return self;
}

Init_0012B560* func_0012AF38(Init_0012B560* self, Block_0012B560* source)
{
    self->kind = 0x18;
    Entry_0012B560* entry = (Entry_0012B560*)func_0011E118(D_004D2F28);
    entry->count = 0;
    self->entry = entry;
    entry->count++;
    self->entry->data = *source;
    return self;
}

Init_0012B560* func_0012B088(Init_0012B560* self, Block_0012B560* source)
{
    self->kind = 0x1A;
    Entry_0012B560* entry = (Entry_0012B560*)func_0011E118(D_004D2F58);
    entry->count = 0;
    self->entry = entry;
    entry->count++;
    self->entry->data = *source;
    return self;
}

typedef u64 Word_0012B0F0 __attribute__((aligned(4)));
struct Data_0012B0F0 { Word_0012B0F0 value; };
struct Entry_0012B0F0 { Data_0012B0F0 data; u32 count; };
struct Init_0012B0F0 { u16 kind, pad; Entry_0012B0F0* entry; };
extern u8 D_004D2F70[];
extern u8 D_004D2F88[];
Init_0012B0F0* func_0012B0F0(Init_0012B0F0* self, Data_0012B0F0* source)
{
    self->kind = 0x1B;
    Entry_0012B0F0* entry = (Entry_0012B0F0*)func_0011E118(D_004D2F70);
    entry->count = 0;
    self->entry = entry;
    entry->count++;
    self->entry->data = *source;
    return self;
}

struct Data_0012B160 { Word_0012B0F0 value; u32 extra; };
struct Entry_0012B160 { Data_0012B160 data; u32 count; };
struct Init_0012B160 { u16 kind, pad; Entry_0012B160* entry; };
Init_0012B160* func_0012B160(Init_0012B160* self, Data_0012B160* source)
{
    self->kind = 0x1C;
    Entry_0012B160* entry = (Entry_0012B160*)func_0011E118(D_004D2F88);
    entry->count = 0;
    self->entry = entry;
    entry->count++;
    self->entry->data = *source;
    return self;
}

Init_0012B0F0* func_0012B5D0(Init_0012B0F0* self, Data_0012B0F0* source)
{
    func_0012BC20(self);
    self->kind = 0x1B;
    Entry_0012B0F0* entry = (Entry_0012B0F0*)func_0011E118(D_004D2F70);
    entry->count = 0;
    self->entry = entry;
    entry->count++;
    self->entry->data = *source;
    return self;
}

typedef long long Quad_0012B008 __attribute__((vector_size(16)));
struct Data_0012B008 { Quad_0012B008 parts[4]; };
struct Entry_0012B008 { Data_0012B008 data; u32 count; };
struct Init_0012B008 { u16 kind, pad; Entry_0012B008* entry; };
extern u8 D_004D2F40[];
Init_0012B008* func_0012B008(Init_0012B008* self, Data_0012B008* source)
{
    self->kind = 0x19;
    Entry_0012B008* entry = (Entry_0012B008*)func_0011E118(D_004D2F40);
    entry->count = 0;
    self->entry = entry;
    entry->count++;
    self->entry->data = *source;
    return self;
}

Init_0012B560* func_0012B470(Init_0012B560* self, Quad_0012B008 value)
{
    func_0012BC20(self);
    self->kind = 0x18;
    Entry_0012B560* entry = (Entry_0012B560*)func_0011E118(D_004D2F28);
    entry->count = 0;
    self->entry = entry;
    entry->count++;
    *(Quad_0012B008*)&self->entry->data = value;
    return self;
}

Init_0012B008* func_0012B4D8(Init_0012B008* self, Data_0012B008* source)
{
    func_0012BC20(self);
    self->kind = 0x19;
    Entry_0012B008* entry = (Entry_0012B008*)func_0011E118(D_004D2F40);
    entry->count = 0;
    self->entry = entry;
    entry->count++;
    self->entry->data = *source;
    return self;
}

Init_0012B160* func_0012B648(Init_0012B160* self, Data_0012B160* source)
{
    func_0012BC20(self);
    self->kind = 0x1C;
    Entry_0012B160* entry = (Entry_0012B160*)func_0011E118(D_004D2F88);
    entry->count = 0;
    self->entry = entry;
    entry->count++;
    self->entry->data = *source;
    return self;
}

void* func_0012BAE8(u8* self, u8* source)
{
    if (*(s16*)source == 0x14) {
        func_0012AF00(self, source);
    } else {
        f32 value = (f32)*(s32*)(source + 4);
        *(s16*)self = 0x14;
        *(f32*)(self + 4) = value;
    }
    return self;
}

extern void func_001296F0(void*, void*, void*);
void* func_001290B0(void* self, u8* list, void* context)
{
    Stack_00128610 stack;
    stack.type = -1;
    u8* node = *(u8**)(list + 0x18);
    do {
        func_001296F0(stack.local, node, context);
        func_0012B3B0(&stack, stack.local);
        func_0012BC20(stack.local);
        node = *(u8**)(node + 0xC);
    } while (node != 0);
    func_0012AF00(self, &stack);
    func_0012BC20(&stack);
    return self;
}

Init_0012B560* func_0012AFA0(Init_0012B560* self, Quad_0012B008 value)
{
    self->kind = 0x18;
    Entry_0012B560* entry = (Entry_0012B560*)func_0011E118(D_004D2F28);
    entry->count = 0;
    self->entry = entry;
    entry->count++;
    *(Quad_0012B008*)&self->entry->data = value;
    return self;
}

extern s32 D_0036AE98;
extern s32 D_0036AE9C;
extern s32 D_0036AEA0;
extern s32 D_0036AEA4;
extern s32 D_0036AEA8;

void func_0012BED0(s32 arg0, s32 arg1) {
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

void* func_001286A0(void* self, void* arg, void* context)
{
    Stack_00128610 stack;
    stack.type = -1;
    u8* descriptor = *(u8**)((u8*)arg + 4);
    u8* source = *(u8**)(descriptor + 0xC);
    u8* nested = *(u8**)(source + 0xC);
    void* deeper = *(void**)(nested + 0xC);
    func_001296F0(stack.local, source, context);
    func_0012B3B0(&stack, stack.local);
    func_0012BC20(stack.local);
    if (*(s32*)((u8*)&stack + 4) == 1) {
        func_001296F0(stack.local, nested, context);
        func_0012B3B0(&stack, stack.local);
        func_0012BC20(stack.local);
    } else if (deeper) {
        func_001296F0(stack.local, deeper, context);
        func_0012B3B0(&stack, stack.local);
        func_0012BC20(stack.local);
    } else {
        func_0012BC20(&stack);
        func_0012BDD8(&stack, 0x22);
    }
    func_0012AF00(self, &stack);
    func_0012BC20(&stack);
    return self;
}

void* func_00128EA0(void* self, void* arg, void* context)
{
    Stack_00128610 stack;
    stack.type = -1;
    u8* descriptor = *(u8**)((u8*)arg + 4);
    u8* source = *(u8**)(descriptor + 0xC);
    void* nested = *(void**)(source + 0xC);
    for (;;) {
        func_001296F0(stack.local, source, context);
        func_0012B3B0(&stack, stack.local);
        func_0012BC20(stack.local);
        if (*(s16*)&stack == 0x15 && !*(s32*)((u8*)&stack + 4))
            break;
        func_001296F0(stack.local, nested, context);
        func_0012B3B0(&stack, stack.local);
        func_0012BC20(stack.local);
    }
    func_0012BC20(&stack);
    func_0012BDD8(&stack, 0x22);
    func_0012AF00(self, &stack);
    func_0012BC20(&stack);
    return self;
}

extern s32 D_0036AE00, D_0036AE14, D_0036AE28, D_0036AE3C, D_0036AE50, D_0036AE64;
extern s32 D_0036AE0C, D_0036AE20, D_0036AE34, D_0036AE48, D_0036AE5C, D_0036AE70;
void func_00129E20()
{
    D_0036AE0C = D_0036AE00;
    D_0036AE34 = D_0036AE28;
    D_0036AE20 = D_0036AE14;
    D_0036AE48 = D_0036AE3C;
    D_0036AE5C = D_0036AE50;
    D_0036AE70 = D_0036AE64;
}

extern u8* func_002BAE00();
extern void func_002BAEB0(void*, void*);
extern void func_002BAED0(void*, void*);
extern void func_002BACE0(void*, s32);
u8* func_001299C8(u8* self, u8* source, s32 value, void* other)
{
    u8* slot = source + 0xC;
    u8* temp;
    func_002BAEB0(&temp, func_002BAE00());
    *(s32*)(temp + 8) = value;
    func_0012B3B0(temp + 0xC, other);
    func_002BAED0(temp + 0x14, *(void**)(source + 0xC));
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

struct Table_12BB38 {
    u8 pad[8];
    s16 offset;
    s16 unused;
    void (*update)(void*);
};

void func_0012BB38(u8* self)
{
    s16 type = *(u16*)self - 0x18;
    switch (type) {
    case 1: goto first;
    case 0:
    case 2: goto second;
    case 3: goto third;
    case 4: goto fourth;
    case 5: goto half;
    case 7: goto virtual_update;
    case 6:
    case 8: goto last;
    default: goto finish;
    }
first:
    ++*(s32*)(*(u8**)(self + 4) + 0x40);
    goto finish;
second:
    ++*(s32*)(*(u8**)(self + 4) + 0x10);
    goto finish;
third:
    ++*(s32*)(*(u8**)(self + 4) + 8);
    goto finish;
fourth:
    ++*(s32*)(*(u8**)(self + 4) + 0xC);
    goto finish;
half:
    ++*(u16*)(*(u8**)(self + 4) + 2);
    goto finish;
virtual_update: {
    u8* item = *(u8**)(self + 4);
    if (!item) return;
    Table_12BB38* table = *(Table_12BB38**)(item + 0xC);
    table->update(item + table->offset);
    return;
}
last:
    ++**(s32**)(self + 4);
finish:
    return;
}

void func_0012BDD8(u8* self, s32 value)
{
    *(u16*)self = value;
    switch ((s16)(value - 0x18)) {
    case 0: goto first;
    case 1: goto second;
    case 2: goto third;
    case 3: goto fourth;
    case 4: goto fifth;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    default: goto empty;
    }
first: {
    s32* entry = (s32*)func_0011E118(D_004D2F28);
    entry[4] = 0;
    *(s32**)(self + 4) = entry;
    ++entry[4];
    return;
}
second: {
    s32* entry = (s32*)func_0011E118(D_004D2F40);
    entry[16] = 0;
    *(s32**)(self + 4) = entry;
    ++entry[16];
    return;
}
third: {
    s32* entry = (s32*)func_0011E118(D_004D2F58);
    entry[4] = 0;
    *(s32**)(self + 4) = entry;
    ++entry[4];
    return;
}
fourth: {
    s32* entry = (s32*)func_0011E118(D_004D2F70);
    entry[2] = 0;
    *(s32**)(self + 4) = entry;
    ++entry[2];
    return;
}
fifth: {
    s32* entry = (s32*)func_0011E118(D_004D2F88);
    entry[3] = 0;
    *(s32**)(self + 4) = entry;
    ++entry[3];
    return;
}
empty:
    *(s32*)(self + 4) = 0;
}
