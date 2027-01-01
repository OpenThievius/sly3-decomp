// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_0013CD00(s32, s32);
s32 func_00156948();
s32 func_001C8F20(s32, s32);
s32 func_001DE690(s32, s32);
s32 func_00272FB0(void *, s32, s32);

s32 func_001E0988(void* self)
{
    s32 v = *(s32*)((char*)self + 0x1520);
    return v == 1;
}

s32 func_001E0D68(char *self, s32 arg1)
{
    s32 result;
    s32 temp_v0;

    result = func_00156948();
    if (*(s32 *)(self + 0x156C) != 0 && func_001C8F20(arg1, *(s32 *)(self + 0x156C)) != 0) {
        result = func_0013CD00(result, 3);
    } else if (*(s32 *)(self + 0x1520) == 0x10) {
        result = func_00272FB0(self + 0x18E0, arg1, result);
    }
    return result;
}

struct S_1E2778 { u8 pad[0x1400]; s32 flag; };

struct S_001E0DF8 { u8 pad0[0x1108]; void* f1108; u8 pad110C[0x1890 - 0x110C]; s32 f1890; u8 pad1894[0x18A0 - 0x1894]; s32 f18A0; u8 pad18A4[0x18DC - 0x18A4]; s32 f18DC; };

extern f32 D_003212DC;

extern u8 D_003249C0[];

extern s32 func_00173428(void* a);

extern u8 D_0036C700[];

extern void func_001854C8(u8*, s32, void*);

void func_001E2778(S_1E2778* a0, s32 a1) ;


s32 func_001E0DF8(S_001E0DF8* self) ;

s32 func_001E0DF8(S_001E0DF8* self) { void* a = self->f1108; s32 cond = 0; if (a) cond = func_00173428(a) != 0; if (cond) return 0; if (self->f18DC) return self->f18A0; if (self->f1890 == -1) return 1; return self->f18A0; }

void* func_001E2768() { return &D_003249C0; }

void func_001E2778(S_1E2778* a0, s32 a1) { a0->flag = a1; func_001854C8(D_0036C700, 0x4D, a0); a0->flag = -1; }

void func_001E28E8(s32 self)
{
    *(s32*)((u8*)self + 0x1538) = 0;
    func_001DE690(self, 3);
}

extern void func_00138CC8(void*,void*,s32,void*);
extern void func_001DE690(void*,s32);
extern u8 D_00324818[];
void func_001E1320(u8* p) { func_00138CC8(*(void**)(p+0x113C),p,5,D_00324818); void* v=*(void**)(p+0x113C); *(void**)(p+0x113C)=0; *(void**)(p+0x18DC)=v; func_001DE690(p,0); }

extern void func_00154750(u8*); extern s32 func_00154798(u8*,s32); extern void func_001E2E88(u8*,s32);
void func_001E2710(u8* self) { func_00154750(self); if (func_00154798(self,17)==0 && *(s32*)(self+0x1520)==22) func_001E2E88(self,2); }

extern s32 D_0036B250;
extern s32 func_001DE690(s32, s32);
void func_001E2358(void* self)
{
    *(s32*)((u8*)self + 0x18F0) = D_0036B250;
    func_001DE690((s32)self, 0x10);
}

// SPDX-License-Identifier: AGPL-3.0-or-later

int func_001E0B10(const u8* self)
{
    s32 value = *(const s32*)(self + 0x1520);
    if (value < 0)
        goto no;
    if (value < 2)
        goto yes;
    if (value >= 12)
        goto no;
    if (value < 10)
        goto no;
yes:
    return 1;
no:
    return 0;
}

s32 func_00153668(char*, s32);
s32 func_001B5DD8(char*, s32);
s32 func_001E0CC0(char* self, s32 value)
{
    s32 mode = *(s32*)(self + 0x1520);
    switch (mode)
    {
    case 16:
    case 23:
        return 1;
    case 21:
        if (value == 0x4000) return 1;
        break;
    case 14:
        if (func_001B5DD8(self + 0x500, value) != 0) return 1;
        break;
    }
    return func_00153668(self, value);
}

extern void func_0024F068(char*,s32);
void func_001E1D88(char* self,s32 value) {
    func_0024F068(self,value);
    char *rows=*(char**)(self+0x1b00);
    if (rows) {
        s32 *keys=(s32*)(rows+8);
        s32 index=1-*(s32*)(self+0x1b04);
        if (keys[index*16]==value) *(s32*)(self+0x1b00)=0;
    }
}

extern s32 func_00156388(u8*);
s32 func_001E0C68(u8* self)
{
    if (*(s32*)(self + 0x214)) return 0;
    if (*(s32*)(self + 0x1528) == 1) goto zero;
    {
        s32 state = *(s32*)(self + 0x1520);
        if (state == 21) goto zero;
        if (state != 22) goto fallback;
    }
zero:
    return 0;
fallback:
    return func_00156388(self);
}

s32 func_001E08F8(u8* self)
{
    switch (*(s32*)(self + 0x1520))
    {
    case -1: return -1;
    case 0: case 5: return 0;
    case 2: return 1;
    case 14: return 2;
    case 15: return 3;
    case 17: return 4;
    case 18: return 5;
    case 19: return 6;
    case 20: return 7;
    case 21: return 8;
    case 10: return 10;
    default: return 11;
    }
}

s32 func_0013B500(void*, s32);
s32 func_001E4F40(u8* self, void* other)
{
    for (s32 i = 0; i < *(s32*)(self + 0x130); ++i)
    {
        s32* entry = (s32*)(*(u32*)(self + 0x134) + (i << 3));
        if (entry[1] && func_0013B500(other, entry[0]))
            return 1;
    }
    return 0;
}

typedef unsigned int Quad_001E2388 __attribute__((mode(TI)));
extern s32 D_00370AC0;
extern void func_001DE690(void*, s32);
void func_001E2388(u8* self, s32 first, s32 second, f32 value, Quad_001E2388 vector)
{
    s32 initial = D_00370AC0;
    *(s32*)(self + 6560) = first;
    *(s32*)(self + 6564) = second;
    *(s32*)(self + 6384) = initial;
    func_001DE690(self, 16);
    *(Quad_001E2388*)(self + 6608) = vector;
    *(f32*)(self + 6692) = value;
    *(s32*)(self + 6684) = 1;
    *(s32*)(self + 6688) = 0;
}

extern void func_001309D8(void*);
extern s32 func_0028F068(s32, s32, s32);
extern void func_0023FC90(void*, s32);
extern void func_001C7A00(void*, s32, s32);
extern void func_0013CD10(void*, void*);
extern s32 D_00475480;
extern f32 D_0036BB98;
void func_001E0660(u8* self)
{
    func_001309D8(self + 0x1544);
    func_001309D8(self + 0x1548);
    func_001309D8(self + 0x154C);
    func_001309D8(self + 0x1550);
    func_001309D8(self + 0x1740);
    func_001309D8(self + 0x1744);
    func_001309D8(self + 0x1750);
    func_001309D8(self + 0x1754);
    func_001309D8(self + 0x1758);
    func_001309D8(self + 0x175C);

    u8* object = *(u8**)(self + 0x1540);
    if (object) {
        u8* table = *(u8**)(object + 0xC);
        typedef void (*Call)(void*, s32, s32, s32, s32, s32);
        (*(Call*)(table + 0x1C))(object + *(s16*)(table + 0x18), 6, 0, 0, 0, 0);
        u8* state = *(u8**)(*(u8**)(self + 0x1540) + 0x190);
        func_0028F068((s32)state, *(s32*)(state + 0x48), *(s32*)(self + 0x1554));
        func_0028F068((s32)state, *(s32*)(state + 0x4C), *(s32*)(self + 0x1558));
        func_0023FC90(state, 0);
        func_001C7A00(state, 0, 15);
        *(u8**)(self + 0x156C) = state;
        *(f32*)(self + 0x1570) = D_0036BB98;
        func_0013CD10(&D_00475480, self);
    }
}

extern s32 func_001BD718(void*, s32*);
extern s32 func_001B5C78(void*, s32*);
extern s32 func_001C4088(void*, s32*);
extern void func_0024DF48(u8*, s32, s32);

struct Modes_001E0998 { u8 pad[0x1A38]; s32 indexed[24]; s32 other[16]; };

void func_001E0998(u8* self)
{
    s32 value = 0;
    s32 mode = *(s32*)(self + 0x1520);
    Modes_001E0998* modes = (Modes_001E0998*)self;
    s32 result;
    switch (mode) {
    case -1: goto empty;
    case 2: goto second;
    case 5: goto fifth;
    case 0xE: goto fourteenth;
    case 0xF: goto fifteenth;
    default: goto indexed;
    }
empty:
    result = 0;
    goto finish;
fourteenth:
    result = func_001B5C78(self + 0x500, &value);
    goto finish;
fifteenth:
    result = func_001C4088(self + 0xE40, &value);
    goto finish;
second:
    if (*(s32*)(self + 0x1540)) result = *(s32*)(self + 0x1AA4);
    else result = func_001BD718(self + 0x320, &value);
    goto finish;
fifth:
    result = modes->other[*(s32*)(self + 0x1594)];
    goto finish;
indexed:
    result = modes->indexed[mode];
finish:
    if (!result) result = *(s32*)(self + 0x298);
    func_0024DF48(self, result, value);
}

typedef u32 Quad_1E0B48 __attribute__((mode(TI)));
s32 func_001BADC0(u8*);
void func_001C0F18(void*, void*, Quad_1E0B48);
void func_001B5A90(void*);
void func_001BFA80(void*);

void func_001E0B48(u8* self)
{
    if (*(s32*)(self + 0x13E4)) return;
    switch (*(s32*)(self + 0x1520)) {
    case 0:
    case 1:
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 19: goto first;
    case 22: goto special;
    case 14: goto second;
    case 21: goto third;
    case 2:
    case 3:
    case 6:
    case 12:
    case 13:
    case 15:
    case 16:
    case 17:
    case 18:
    case 20:
    case 23:
    default: goto finish;
    }
first: {
    if (!func_001BADC0(self)) goto finish;
    u8* item = *(u8**)(self + 0x218);
    if (*(u64*)(*(u8**)(item + 0x4C) + 0x120) & 0x2000000000000000ULL) goto finish;
    if (*(s32*)(self + 0x1164)) goto finish;
    func_001C0F18(self + 0xA20, *(void**)(item + 0x40), *(Quad_1E0B48*)(item + 0x60));
    goto finish;
}
special: {
    u8* base = *(u8**)(self + 0x1B00);
    if (!base) goto finish;
    u8* item = base + (1 - *(s32*)(self + 0x1B04)) * 0x40;
    if (*(u64*)(*(u8**)(item + 0xC) + 0x120) & 0x2000000000000000ULL) goto finish;
    if (*(s32*)(self + 0x1164)) goto finish;
    func_001C0F18(self + 0xA20, *(void**)item, *(Quad_1E0B48*)(item + 0x20));
    goto finish;
}
second:
    func_001B5A90(self + 0x500);
    goto finish;
third:
    func_001BFA80(self + 0x1010);
finish:
    return;
}

extern void func_001DE690(void*, s32);
extern void func_001E04E8(void*);

void func_001E0770(u8* self, s32 value)
{
    switch (value) {
    case -1: goto blockMinus;
    case 0: goto block0;
    case 1: goto block1;
    case 2: goto block2;
    case 3: goto block3;
    case 4: goto block4;
    case 5: goto block5;
    case 6: goto block6;
    case 7: goto block7;
    case 8: goto block8;
    case 10: goto block10;
    default: goto finish;
    }
blockMinus:
    func_001DE690(self, -1);
    goto finish;
block0:
    if (*(s32*)(self + 0x1540)) func_001DE690(self, 5);
    else func_001DE690(self, 0);
    goto finish;
block1: {
    s32 state = *(s32*)(self + 0x324);
    if (state >= 16) goto reset;
    if (state >= 14) goto update;
reset:
    func_001E04E8(self);
update:
    func_001DE690(self, 2);
    goto finish;
}
block2:
    func_001DE690(self, 14);
    goto finish;
block3:
    func_001E04E8(self);
    func_001DE690(self, 15);
    goto finish;
block4:
    func_001DE690(self, 17);
    goto finish;
block5:
    func_001E04E8(self);
    func_001DE690(self, 18);
    goto finish;
block6:
    func_001E04E8(self);
    func_001DE690(self, 19);
    goto finish;
block7:
    func_001E04E8(self);
    func_001DE690(self, 20);
    goto finish;
block8:
    func_001E04E8(self);
    func_001DE690(self, 21);
    goto finish;
block10:
    func_001E04E8(self);
    func_001DE690(self, 10);
    goto finish;
finish:
    return;
}

typedef unsigned int Quad_1E27B8 __attribute__((mode(TI)));
extern void func_00155D60(void*, void*, f32);
extern u8 D_00317560[];
void func_001E27B8(f32 value, u8* self, u8* output)
{
    func_00155D60(self, output, value);
    switch (*(u32*)(self + 0x1520)) {
    case 0: case 1: case 10: case 11:
        goto reset;
    case 12:
        *(s32*)output = 1;
        *(Quad_1E27B8*)(output + 0x10) = *(Quad_1E27B8*)(self + 0x18B0);
        *(Quad_1E27B8*)(output + 0x20) = *(Quad_1E27B8*)D_00317560;
        goto duration;
    default:
        goto duration;
    }
reset:
    *(s32*)output = 1;
duration:
    *(f32*)(output + 4) = 200.0f;
}
