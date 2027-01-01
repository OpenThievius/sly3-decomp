// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

void func_001DC530(s32, s32);
void func_001DC8D8(s32,s32);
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

s32 func_001DC520(void* p)
{
    return *(s32*)((char*)p + 0x114) != 0;
}

void func_001DC6A0(void) {
    func_001DC530(1, 0xFFFF);
}

void func_001DC8D8(s32 arg0, s32 arg1) {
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

void func_001DCA10(void) {
    func_001DC8D8(1, 0xFFFF);
}

extern void func_0023AE08(void*);

void func_001DC6C0(u8* s) { func_0023AE08(s); s64 v = *(s64*)(s+0x128); *(s64*)(s+0x128) = v & -9; }

extern s32 D_0036AE78, D_0036AE7C, D_0036AE80;
extern s32 D_0036AE84, D_0036AE88, D_0036AE8C;
extern s32 D_004D2AD8, D_004D2BB0, D_004D2C88;
extern s32 D_004D2D60, D_004D2E38, D_004D2F10;
extern u8 D_00389AB0[], D_00389AC0[], D_00345FC0[], D_00389D10[];
extern s32 func_002BE7B0(s32);

void func_001DC530(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
#ifdef SLY3_PAL
        *(s32*)D_00389AB0 = 13;
#else
        *(s32*)D_00389AB0 = 2;
#endif
        *(u8**)(D_00389AB0 + 4) = D_00345FC0;
#ifdef SLY3_PAL
        *(s32*)(D_00389AB0 + 8) = 0x9C0;
#else
        *(s32*)(D_00389AB0 + 8) = 0x180;
#endif
        *(u8**)(D_00389AB0 + 12) = D_00389D10;
        func_002BE7B0((s32)D_00389AC0);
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

extern s32 func_00156998(u8*);
extern s32 func_001A7A80(void*,s32,f32);
extern void func_001BDB50(void*);
extern void func_001BE220(void*);
void func_001DD520(u8* self)
{
    if (!func_00156998(self)) return;
    if (*(s32*)(self+0xf64)==1 && !*(s32*)(self+0xf78))
    {
        if (func_001A7A80(*(void**)(self+0x134),0x4f0,0.25f))
            func_001BDB50(self+0xf60);
    }
    func_001BE220(self+0xf60);
}

extern void func_001E47F0(void*,s32);
extern void func_001E04E8(void*);
extern void func_00152828(void*,void*);
void func_001DCE40(u8* self,void* other)
{
    func_001E47F0(self,0);
    func_001E04E8(self);
    func_00152828(self,other);
    u8* p=*(u8**)(self+0x1aec);
    if (p) {
        u8* table=*(u8**)(p+0xc);
        typedef void (*Call)(u8*);
        (*(Call*)(table+0x4c))(p+*(s16*)(table+0x48));
    }
}

extern void func_0023C0B8(void*);
void func_001DC6F8(u8* self)
{
    func_0023C0B8(self);
    s32 i=0;
    while (i<*(s32*)(self+0xd0)) {
        u8* node=*(u8**)(self+0xd4)+i*0xd0;
        u64* flags=(u64*)(node+0x18);
        if (!(*flags&0x20000UL)) *flags|=0x40000UL;
        ++i;
    }
}

extern s32 D_00475480;
s32 func_00138AC8(s32);
s32 func_001A9478(void*,s32);
void func_001E4A20(u8*,s32);
void func_001DD858(u8* self)
{
    if (!*(s32*)(self + 0x1C9C)) return;
    u8* p = *(u8**)(self + 0x1CA8);
    if (!p || func_00138AC8((s32)p) || func_001A9478(&D_00475480,-1))
        func_001E4A20(self,0);
}

extern void func_00152488(void*);
extern void func_00258958(void*);
extern s32 func_0023DDA0(void*, s32, s32);
extern void func_001C1410(void*, void*, void*);
extern void func_00271EE8(void*);
extern void func_00155190(void*, s32);
extern s32 func_00130100(void*, s32, s32, s32, void*);
extern u8 D_003174C0[];
extern void func_001DCCF0(void*, f32);
void func_001DCD88(u8* self)
{
    func_00152488(self);
    func_00258958(self + 0x1470);
    func_00258958(self + 0x15A0);
    func_00258958(self + 0x1680);
    *(s32*)(self + 0x1190) = func_0023DDA0(self, 0x22, 1);
    func_001C1410(self, self + 0x1770, self + 0x1870);
    func_00271EE8(self + 0x18E0);
    func_00155190(self, 0x2F);
    s32 entry = func_0023DDA0(self, 0x23, 0xC);
    if (entry) *(s32*)(self + 0x1B10) = func_00130100(self, entry, 1, 8, D_003174C0);
    func_001DCCF0(self, 1.0f);
}

extern void func_00152448(void*);
extern void func_001C8970(void*, s32, void*, s32);
extern void* func_001D2538(s32*);
extern s32 func_0023DDA0(void*, s32, s32);
extern void func_001A5EA8(void*);
extern u32 D_00345FD8[];
void func_001DCB90(void* self)
{
    u8* a = (u8*)self;
    func_00152448(self);
    func_001C8970(self, 0x7F, D_00345FD8, 0);
    s32 request[2];
    request[0] = 0xE0;
    request[1] = 0x10;
    *(u8**)(a + 0x1748) = (u8*)func_001D2538(request);
    *(s32*)(*(u8**)(a + 0x1748) + 4) = func_0023DDA0(self, 0x24C, 6);
    *(s32*)(*(u8**)(a + 0x1748) + 0x30) = func_0023DDA0(self, 0x24D, 6);
    *(s32*)(*(u8**)(a + 0x1748) + 0x80) = func_0023DDA0(self, 0x24E, 1);
    func_001A5EA8(*(u8**)(a + 0x1748));
    request[0] = 0xE0;
    request[1] = 0x10;
    *(u8**)(a + 0x174C) = (u8*)func_001D2538(request);
    *(s32*)(*(u8**)(a + 0x174C) + 4) = func_0023DDA0(self, 0x24F, 6);
    *(s32*)(*(u8**)(a + 0x174C) + 0x30) = func_0023DDA0(self, 0x250, 6);
    *(s32*)(*(u8**)(a + 0x174C) + 0x80) = func_0023DDA0(self, 0x251, 1);
    func_001A5EA8(*(u8**)(a + 0x174C));
    *(s32*)(a + 0x1730) = *(s32*)(*(u8**)(a + 0x1748) + 0x80);
    *(s32*)(a + 0x1734) = func_0023DDA0(self, 0x24E, 6);
    *(s32*)(a + 0x1738) = *(s32*)(*(u8**)(a + 0x174C) + 0x80);
    *(s32*)(a + 0x173C) = func_0023DDA0(self, 0x251, 6);
}

typedef long long Vector_001DC770 __attribute__((vector_size(16)));
extern s32* func_00211110(s32*);
extern void func_00211170(s32*, void*);
extern void func_0018E800(f32, void*, Vector_001DC770, s32, f32, void*);
extern u8 D_00479350[];

void func_001DC770(u8* self)
{
    s32 temp[0x104] __attribute__((aligned(16)));
    if (*(s32*)(self + 0xB8)) {
        func_00211110(temp);
        func_00211170(temp, self + 0x70);
    } else {
        func_0018E800(1.0f, self + 0x70, *(Vector_001DC770*)D_00479350,
                      0, 1.0f, 0);
    }
}
