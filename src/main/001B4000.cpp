// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

void func_001B7038(s32,s32);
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
s32 func_00147E08(s32, s32, s32, void *, s32, s32, s32, void *);
s32 func_00273E48(s32, s32, s32, s32);

s32 func_001B6798(const float* a, const float* b)
{
    if (a[2] < b[2]) return -1;
    return 1;
}

void func_001B7038(s32 arg0, s32 arg1) {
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

void func_001B7170(void) {
    func_001B7038(1, 0xFFFF);
}

s32 func_001B71D8(char *self)
{
    s32 r;
    if (*(s32 *)(self + 0x134))
        r = func_00273E48(*(s32 *)(self + 0x134), 0, 0, 0);
    else
        r = 0;
    if (*(s32 *)(self + 0x138))
        r = func_00273E48(*(s32 *)(self + 0x138), 0, 0, 0);
    else
        r = 0;
    if (*(s32 *)(self + 0x184))
        r = func_00273E48(*(s32 *)(self + 0x184), 0, 0, 0);
    else
        r = 0;
    func_00147E08(*(s32 *)(self + 0x0), 0xC, 5, (char *)self + 0x144, 0, 0, 0, (char *)self + 0x180);
}

extern void* func_0017E1B8(void*, s32, s32, u8*);

void func_001B7000(u8* a) { *(s32*)(a+0x4F44) = (s32)func_0017E1B8(a, 0x405, 0x6F8, 0); }

extern u8 D_00345710[];
extern u8* func_002746B0(u8*,s32);
void func_001B5890(u8* self)
{
    u8* p = *(u8**)(self + 0x68);
    *(s32*)(p + 0x12C) = 5;
    *(u8**)(p + 0x110) = D_00345710;
    *(s32*)(p + 0x124) = 3;
    *(s32*)(p + 0x10C) = 1;
    *(s32*)(p + 0xFC) = 0;
    *(s32*)(p + 0xF8) = 0;
    *(s32*)(p + 0x104) = 0;
    *(s32*)(p + 0x108) = 0;
    *(s32*)(p + 0x11C) = 0;
    *(s32*)(p + 0x120) = 0;
    *(s32*)(p + 0x128) = 0;
    u8* result = func_002746B0(p, 1);
    *(s32*)(result + 0x18) = 1;
    *(s32*)result = 1;
    *(s32*)(result + 0x24) = 0;
    *(s32*)(result + 0xC) = 0;
}


extern s32 func_0013B500(u8*, s32);
s32 func_001B4210(u8* context, u8* node)
{
    if (*(u64*)(node + 0x18) & 0x10000)
        return 0;
    u8* object = *(u8**)(node + 4);
    if (*(u64*)(*(u8**)(object + 0xDC) + 0x70) & 4)
        return 0;
    if (*(u32*)(object + 0x14) == *(u32*)(context + 0x14))
        return 0;
    u8* current = *(u8**)(node + 4);
    while (current) {
        if (func_0013B500(current, 0x32))
            break;
        current = *(u8**)(current + 0x10);
    }
    return current == 0;
}

int func_001B5DD8(int* self)
{
    int type = self[2];
    if (type == 8) goto check;
    if (type == 12) goto yes;
    goto done;
check:
    if ((unsigned)(self[3] - 9) >= 2) goto done;
yes:
    return 1;
done:
    return 0;
}

extern f32 D_0036BB98;
void func_001B5830(u8* self, s32 value)
{
    if (value == *(s32*)(self + 48)) goto done;
    *(s32*)(self + 48) = value;
    *(f32*)(self + 52) = D_0036BB98;
    *(s32*)(self + 80) = 0;
    if (value <= 0) goto done;
    if (value < 3) goto small;
    if (value != 3) goto done;
    *(s32*)(self + 56) = 1;
    goto done;
small:
    {
        u8* owner = *(u8**)self;
        if (*(s32*)(owner + 328) == *(s32*)(self + 104))
            *(s32*)(self + 56) = 2;
        else
            *(s32*)(self + 56) = 0;
    }
done:
    return;
}

typedef unsigned int Quad_1B7190 __attribute__((mode(TI)));
extern Quad_1B7190 D_00322ED0;
void func_001B7190(u8* self, s32 value)
{
    *(s32*)self = value;
    *(s32*)(self + 4) = -1;
    *(s32*)(self + 0x1C) = -1;
    *(Quad_1B7190*)(self + 0xB0) = D_00322ED0;
    f32* tail = (f32*)(self + 0x120);
    tail[0] = 1.0f;
    tail[1] = 1.0f;
    *(s32*)(tail + 2) = 0;
    *(s32*)(self + 0x190) = 1;
}

typedef unsigned int Quad_001B6F10 __attribute__((mode(TI)));
extern void* func_001FBE30(s32, s32);
extern void func_001C7A00(void*, s32, s32);
extern void func_00241338(void*, f32);
extern u8 D_00317490[];
extern Quad_001B6F10 D_00317560;
void* func_001B6F10(s32, s32 enabled, u8* options)
{
    if (!enabled) return 0;
    u8* object = (u8*)func_001FBE30(enabled, 0);
    if (object) {
        func_001C7A00(object, 0, 0);
        u8* table = *(u8**)(object + 0xc);
        typedef void (*Call)(void*);
        ((Call)*(void**)(table + 0x4c))(object + *(s16*)(table + 0x48));
        func_00241338(object, 0.25f);
        table = *(u8**)(object + 0xc);
        typedef void (*Set)(void*, void*);
        typedef void (*SetQuad)(void*, Quad_001B6F10);
        ((SetQuad)*(void**)(table + 0x114))(object + *(s16*)(table + 0x110), *(Quad_001B6F10*)(options + 0x20));
        table = *(u8**)(object + 0xc);
        ((Set)*(void**)(table + 0x11c))(object + *(s16*)(table + 0x118), D_00317490);
        table = *(u8**)(object + 0xc);
        ((SetQuad)*(void**)(table + 0x144))(object + *(s16*)(table + 0x140), D_00317560);
        table = *(u8**)(object + 0xc);
        ((SetQuad)*(void**)(table + 0x14c))(object + *(s16*)(table + 0x148), D_00317560);
    }
    return object;
}

s32 func_001F4618(s32);

bool func_001B5D08(s32* self, s32 value)
{
    if (value == 3) {
        switch (self[2]) {
        case 0:
        case 1:
        case 3:
        case 4:
        case 13: {
            bool result = false;
            if (*(s32*)(self[0] + 0x13E0) != 0)
                result = func_001F4618(self[0]) != 0;
            return result;
        }
        default:
            return false;
        }
    }
    switch (self[2]) {
    case 1:
    case 8:
    case 11:
    case 12:
        return false;
    case 2:
        return value != 2;
    case 3:
    case 4:
        return (u32)(value - 1) < 2 || value == 30;
    default:
        return true;
    }
}
