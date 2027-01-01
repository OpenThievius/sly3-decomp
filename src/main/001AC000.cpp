// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_00155CE0();
s32 func_00208B20(s32, s32);
s32 func_0013BD00(s32, s32);
s32 func_0013BD88(s32, s32);

void func_001AF120(s32 arg0) {
    func_00155CE0();
    func_00208B20(arg0 + 0x18F0, -1);
}

void func_001ADDD0(u8*, s32, s32);

void func_001AF150(u8* self, s32 mode)
{
    s32 value;
    switch (mode) {
    case -1: goto minus;
    case 0: goto zero;
    case 1: goto one;
    case 2: goto two;
    case 3: goto three;
    case 4: goto four;
    case 5: goto five;
    case 6: goto six;
    case 7: goto seven;
    case 8: goto eight;
    case 9: goto nine;
    case 10: goto ten;
    default: return;
    }
minus:
    value = -1;
    goto call;
zero:
    value = 0;
    goto call;
one:
    value = 3;
    goto call;
two:
    value = 8;
    goto call;
three:
    value = 5;
    goto call;
four:
    value = 14;
    goto call;
five:
    value = 15;
    goto call;
six:
    value = 16;
    goto call;
seven:
    value = 18;
    goto call;
eight:
    value = 9;
    goto call;
nine:
    value = 23;
call:
    func_001ADDD0(self, value, -1);
    return;
ten:
    func_001ADDD0(self, 6, -1);
}

s32 func_001AF298(void* p)
{
    s32 v = *(s32*)((char*)p + 0x19e0);
    return v == 2;
}

void func_001AF2A8(s32 arg0, s32 *arg1, s32 arg2) {
    if (*(s32 *)((char *)arg1 + 8) != 0) {
        func_0013BD88(*(s32 *)((char *)arg1 + 8), arg0);
        *(s32 *)((char *)arg1 + 8) = 0;
    }
    if (arg2 != 0) {
        *(s32 *)((char *)arg1 + 8) = arg2;
        func_0013BD00(arg2, arg0);
    }
}

typedef void (*Cb_154B48)(u8*, s32);

typedef long long v2l __attribute__((vector_size(16)));

extern f32 D_003212DC;

extern u8 D_00322AA0[];

extern void func_001B40F0(void*, s32, s32, s32);

void func_001AFAA8(u8* self, s32 a1) ;

void* func_001AFA98() { return &D_00322AA0; }

void func_001AFAA8(u8* self, s32 a1) { if (a1) { *(s32*)(self + 0xA00) = 1; func_001B40F0(self + 0x500, 6, a1, 0); } else if (*(s32*)(self + 0x508) == 6) { u32 p = *(u32*)(self + 0xC); s16 off = *(s16*)(p + 0x318); p = *(u32*)(p + 0x31C); ((Cb_154B48)p)(self + off, 0); } }

void func_001AFBE0(u8* o, v2l v) { *(v2l*)(o+0x1E60) = v; }

extern s32 func_00156998(u8*);
extern s32 func_001A7A80(void*,s32,f32);
extern void func_001BDB50(void*);
extern void func_001BE220(void*);
void func_001ACCA8(u8* self)
{
    if (!func_00156998(self)) return;
    if (*(s32*)(self+0xf64)==1 && !*(s32*)(self+0xf78))
    {
        s32 key=*(s32*)(self+0x1d50)==7 ? 0x410 : 0x4f0;
        if (func_001A7A80(*(void**)(self+0x134),key,0.25f))
            func_001BDB50(self+0xf60);
    }
    func_001BE220(self+0xf60);
}

s32 func_001AF200(u8* self)
{
    switch (*(s32*)(self + 0x19e0))
    {
    case -1: return -1;
    case 0: return 0;
    case 3: return 1;
    case 8: return 2;
    case 5: return 3;
    case 14: return 4;
    case 15: return 5;
    case 16: return 6;
    case 18: return 7;
    case 9: return 8;
    case 23: return 9;
    case 6: return 10;
    default: return 11;
    }
}

extern void func_00155D60();
void func_001AFB10(u8* self, s32* output)
{
    func_00155D60();
    switch (*(s32*)(self + 0x19E0)) {
    case 0: case 1: case 2: case 6: case 10: case 0x17:
        *output = 1;
    }
}

extern s32 func_001B5C78(void*, s32*);
extern s32 func_001C4088(void*, s32*);
extern s32 func_001BD718(void*, s32*);
extern void func_0024DF48(u8*, s32, s32);

struct Modes_001ADBE0 { u8 pad[0x1850]; s32 indexed[1]; };

void func_001ADBE0(u8* self)
{
    s32 value = 0;
    s32 mode = *(s32*)(self + 0x19E0);
    s32 result;
    switch (mode) {
    case -1: goto empty;
    case 8: goto first;
    case 5: goto second;
    case 3: goto third;
    case 0x11: goto direct;
    default: goto indexed;
    }
empty:
    result = 0;
    goto finish;
first:
    result = func_001B5C78(self + 0x500, &value);
    goto finish;
second:
    result = func_001C4088(self + 0xE40, &value);
    goto finish;
third:
    result = func_001BD718(self + 0x320, &value);
    goto finish;
direct:
    result = *(s32*)(self + 0x560);
    goto finish;
indexed:
    result = ((Modes_001ADBE0*)self)->indexed[mode];
finish:
    if (!result) result = *(s32*)(self + 0x1850);
    func_0024DF48(self, result, value);
}
