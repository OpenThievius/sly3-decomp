// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

void func_00232100(s32,s32);
s32 func_00137628(s32);
s32 func_001FCB20();
s32 func_00232A38(s32, s32);
void func_00233760(s32,s32);
s32 func_001D2898(s32, s32, s32);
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
s32 func_0013B500(s32, s32);
s32 func_0025CE90(s32, void *);

s32 func_002314A8(char* self)
{
    char* info = *(char**)(self + 0x48);
    return func_001D2898(*(s32*)(self + 0x5C), *(s32*)(info + 0xE0), *(s32*)(info + 0xD8) * 4);
}

void func_00232100(s32 arg0, s32 arg1) {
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

void func_00232238(void) {
    func_00232100(1, 0xFFFF);
}

void func_00232440(s32 arg0) {
    func_001FCB20();
    func_00232A38(arg0, -1);
    func_00137628(arg0 + 0x138);
}

s32 func_00232C58(s32 arg0, char *arg1) {
    s32 result = 0;
    char *target;

    if (func_0013B500(*(s32 *)(arg1 + 4), 0x7E) != 0) {
        goto done;
    }
    if (func_0013B500(*(s32 *)(arg1 + 4), 0x31) != 0) {
        goto done;
    }
    if (func_0013B500(*(s32 *)(arg1 + 4), 0x61) != 0) {
        goto done;
    }
    result = func_0025CE90(arg0, arg1) != 0;
done:
    return result;
}

void func_00233760(s32 arg0, s32 arg1) {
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

void func_00233898(void) {
    func_00233760(1, 0xFFFF);
}

s32 func_00233C90(u8* self)
{
    switch (self[4]) {
    case 1: return 2;
    case 7: return (self[5] & 0x10) ? 2 : 3;
    default: return 1;
    }
}

s64 func_00233CD0(u8* self, s32 row, s32 column)
{
    u8* base = (*(u8***)(self + 0xC))[row];
    s64 flags = *(s64*)(base + 0x20);
    s32 stride = func_00233C90(*(u8**)(self + 8));
    u8* item = (*(u8***)(self + 0x10))[row * stride + column];
    if (item)
        flags |= *(s64*)(item + 0x18);
    return flags;
}

extern s32 func_0023C580(u8*);
extern void func_001C8970(void*, s32, s32*, s32);
typedef unsigned int Quad_232360 __attribute__((mode(TI)));
extern void func_0023ED58(void*, Quad_232360);
extern void func_0023EBF8(void*, s32);
extern void func_0023EC98(void*, s32);
extern s32 D_003496B8;
extern Quad_232360 D_00317560;
void func_00232360(u8* self)
{
    (void)func_0023C580(self);
    func_001C8970(self, 6, &D_003496B8, 0);
    func_0023ED58(self, D_00317560);
    func_0023EBF8(self, 1);
    func_0023EC98(self, 1);
}

struct Node_00239A10;
struct List_00239A10;
extern void func_001FC968(u8*, s32);
extern void func_00137588(s32, s32, s32, void*, float, float);
extern Node_00239A10* func_00239A10(List_00239A10*, s32);
void func_002323C8(u8* self, s32 value)
{
    func_001FC968(self, value);
    *(s32*)(self + 0x174) = *(s32*)(self + 0x170);
    func_00137588(*(s32*)(self + 0x134), *(s32*)(self + 0x130), 8, self + 0x138, 0.0f, 0.0f);
    *(s32*)(self + 0x144) = (s32)func_00239A10(*(List_00239A10**)(self + 0x140), (s32)self);
    *(float*)(self + 0x17C) = 0.0f;
    func_00232A38((s32)self, 0);
}

extern void* func_001D2538(s32*);
extern void* func_002319A0(void*, void*);
void func_00231948(u8* self)
{
    if (!*(void**)(self + 0x170)) {
        s32 request[2];
        request[0] = 0x9C;
        request[1] = 0x10;
        void* allocation = func_001D2538(request);
        *(void**)(self + 0x170) = allocation;
        func_002319A0(allocation, self);
    }
}

typedef unsigned int Quad_233280 __attribute__((mode(TI)));
extern void func_00118558(f32, f32, f32, Quad_233280, Quad_233280, Quad_233280, Quad_233280, void*, void*, s32);
void func_00233280(u8* self, Quad_233280* a, Quad_233280* b, f32 value)
{
    f32 time = *(f32*)(self + 0x17C);
    if (time <= value) {
        if (a) *a = *(Quad_233280*)(self + 0x180);
        if (b) *b = *(Quad_233280*)(self + 0x190);
    } else {
        u8* firstTable = *(u8**)(self + 0xC);
        typedef u8* (*GetRecord)(void*);
        typedef Quad_233280 (*GetQuad)(void*);
        u8* record = (*(GetRecord*)(firstTable + 0x124))(self + *(s16*)(firstTable + 0x120));
        Quad_233280 first = *(Quad_233280*)(record + 0x30);
        u8* secondTable = *(u8**)(self + 0xC);
        Quad_233280 second = (*(GetQuad*)(secondTable + 0x134))(self + *(s16*)(secondTable + 0x130));
        func_00118558(*(f32*)(self + 0x17C), value, 1.0f, first, second, *(Quad_233280*)(self + 0x180),
                      *(Quad_233280*)(self + 0x190), a, b, 0);
    }
}

typedef unsigned int Quad_232670 __attribute__((mode(TI)));
extern s32 func_00232A38(s32, s32);
extern void func_00232E88(void*);
s32 func_00232670(u8* self, u8* other)
{
    if (!(*(s32*)(other + 0x50) & 2)) return 0;
    s32 state = *(s32*)(self + 0x16C);
    if (state == 4) return 0;
    s32 remaining = *(s32*)(self + 0x174) - *(s32*)(other + 0x24);
    *(s32*)(self + 0x174) = remaining;
    if (remaining <= 0) func_00232A38((s32)self, 4);
    else if (!state) {
        u8* item = *(u8**)(self + 0x13C);
        u8* table = *(u8**)(item + 0xC);
        typedef u8* (*Call)(void*);
        u8* result = ((Call)*(void**)(table + 0x124))(item + *(s16*)(table + 0x120));
        *(Quad_232670*)(self + 0x270) = *(Quad_232670*)(result + 0x30);
        func_00232E88(self);
    }
    return 1;
}

extern void func_0023AE08(void*);
extern void func_00240E58(void*, s32, s32);
void func_00232258(u8* self)
{
    func_0023AE08(self);
    func_00240E58(self, 0x03FFFFFF, 2);
    u32 flags = *(u32*)(self + 0x3C);
    *(s32*)(self + 0x170) = 0x28;
    *(s32*)(self + 0x174) = 0x28;
    *(s32*)(self + 0x16C) = -1;
    *(f32*)(self + 0x280) = 0.5f;
    *(s32*)(self + 0x284) = 0;
    *(f32*)(self + 0x288) = 0.5f;
    *(f32*)(self + 0x28C) = 1200.0f;
    *(s32*)(self + 0x290) = 0;
    *(f32*)(self + 0x294) = 0.5f;
    *(f32*)(self + 0x298) = 0.75f;
    *(f32*)(self + 0x29C) = 2000.0f;
    *(f32*)(self + 0x2A0) = 1.0f;
    *(f32*)(self + 0x2A4) = 10.0f;
    *(f32*)(self + 0x2A8) = 3.0f;
    *(f32*)(self + 0x2AC) = 14.0f;
    *(f32*)(self + 0x2B0) = 4.0f;
    *(f32*)(self + 0x2B4) = 1.0f;
    *(f32*)(self + 0x2B8) = 1.5f;
    *(f32*)(self + 0x2BC) = 1200.0f;
    if (!(flags & 1)) *(u32*)flags |= 2;
    else *(u32*)(self + 0x3C) = flags | 2;
}
