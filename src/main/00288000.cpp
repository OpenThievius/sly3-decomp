// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

void func_00288A48(s32, s32);
void func_002894C8(s32, s32);
void func_0028B030(s32, s32);
s32 func_0017E1B8(s32 *, s32, s32, s32);
s32 func_00288C58(void *, s32);
extern s32 D_00475480;

void func_00288B80(void) {
    func_00288A48(1, 0xFFFF);
}

void func_00288FB0(char *self) {
    s32 result = func_0017E1B8(&D_00475480, 0x405, *(s32 *)(self + 0x54), 0);
    *(s32 *)(self + 0x50) = result;
    if (result == 0 || *(s32 *)self != 3) {
        func_00288C58(self, 0);
        return;
    }
    func_00288C58(self, 2);
}

void func_00289638(void) {
    func_002894C8(1, 0xFFFF);
}

void func_00289658(void) {
    func_002894C8(0, 0xFFFF);
}

s32 func_0028A470(void* self)
{
    return ++*(s32*)((char*)self + 0x4C);
}

void func_0028B168(void) {
    func_0028B030(1, 0xFFFF);
}

void func_0028B188(s32 arg0, s32 arg1) {
    *(s32*)(arg1 + 0x80) = 0;
    *(float*)(arg1 + 0x84) = 1.0f;
    *(s32*)(arg1 + 0x88) = arg1 + 0x80;
    *(s32*)(arg1 + 0x8C) = arg1 + 0x84;
}

struct Foo { char a[0x8]; u32 f8; char b[0x10]; void* f1C; char c[0x8]; void* f28; };

struct Big { char a[0x8]; u32 f8; char b[0x10]; void* f1C; char c[0x140]; void* f160; };

extern void func_001C7340(void*);

extern void func_0011AD60(void*, s32);

extern void func_001C9118(void*, s32);

extern void func_00289070(s32, s32, s32, s32, s32);

extern u8* func_0028A5A8(s32, s32, s32);

extern void* func_0028A480(void*,s32,s32);

extern f32 D_003212DC;

extern void func_00169C90(void* a0, u32 a1, u32 a2);

extern u8 D_00355CC8[];

extern u8 D_00351570[];

extern u8 D_00355CA0[];

extern u8 D_00362A50[];

extern u8 D_00367990[];

extern u8 D_00368008[];

extern u8 D_00368988[];

extern u8 D_0036A850[];

Foo* func_00288370(Foo* self, u32 a1, u32 a2, void* a3) ;

Foo* func_00288370(Foo* self, u32 a1, u32 a2, void* a3) { func_00169C90(self, a1, a2); self->f1C = &D_0036A850; self->f8 = 0xC; self->f28 = a3; return self; }

void func_00289020(s32 p0) { func_00289070(p0, 0, 0x1A8, 0, -0x1); }

void func_00289048(s32 p0) { func_00289070(p0, 0, 0x1A8, 0x2, -0x1); }

void func_00289678(u8* self) { func_001C7340(self); *(f32*)(self + 0x40) = -1.0f; *(s32*)(self + 0x460) = -1; *(s32*)(self + 0x4C) = -1; func_0011AD60(self + 0x678, 0xA4); func_001C9118(self, 1); }

void func_0028A588(s32 p0) { func_0028A480((void*)p0, 0x1, 0x1); }

u8* func_0028A600(s32 self, s32 value)
{
    return func_0028A5A8(self, value, 0);
}

void func_0028A620(s32 p0, s32 p1) { func_0028A5A8(p0, p1, 0x1); }

void func_0028A818(u8* base, u8* ptr)
{
    *(s32*)(ptr + 0x10) = 0;
    u8* adjusted = ptr - 0x60;
    s32 index = (adjusted - base) >> 7;
    *(s32*)(base + (index << 2) + 0x938) = 0;
}

s32 func_0028A838(void* first, void* second) {
    f32 difference = *(f32*)first - *(f32*)((u8*)second + 4);
    if (!(difference < 0.0f)) {
        return 1;
    }
    return -1;
}

extern u8 D_004C4130[],D_004C4138[];
void func_0028C210(void* v) { u32 i=*(u32*)D_004C4130; ((void**)D_004C4138)[i++]=v; *(u32*)D_004C4130=i; }

extern void func_00287F48(void*); extern void func_001C8FB0(void*,s32);
void func_00288050(u8* p) { func_00287F48(p); u8* t=*(u8**)(p+0xC); s32 delta=*(s16*)(t+72); void (*fn)(void*)=*(void(**)(void*))(t+76); fn(p+delta); func_001C8FB0(p,*(s32*)(*(u8**)(p+0x164)+0x208)); }

struct __attribute__((aligned(16))) Quad_28A558 {s32 x[4];}; extern Quad_28A558 D_00317530;
void func_0028A558(void* p){u8* r=(u8*)func_0028A480(p,0,2); *(Quad_28A558*)(r+0x20)=D_00317530;}

struct Entry_0028A788
{
    u8 pad0[0x10];
    s32 flag;
    u8 pad14[0xC];
    Quad_28A558 value;
};

void func_0028A788(u8* self)
{
    func_00289678(self);
    Entry_0028A788* entry = (Entry_0028A788*)func_0028A480(self, 0, 2);
    entry->value = D_00317530;
    entry->flag = 0;
}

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
extern s32* func_0011E100(s32*, s32, s32, s32);
void func_00288A48(s32 arg0, s32 arg1) {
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

void func_0028B030(s32 arg0, s32 arg1) {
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

extern void func_0011AD80(void*, s32);
extern void func_002896D0(u8*, u8*);

void func_00289770(u8* self, u8* node)
{
    func_0011AD80(self + 0x678, (s32)node);
    *(u8**)(node + 0xC) = self;
    func_002896D0(self, node);
}

extern s32 func_0028A470(void*);

u8* func_0028A5A8(u8* self, s32 mode)
{
    if (!*(s32*)(self + 0x44))
        return 0;
    s32 index = *(s32*)(self + 0x460);
    u8* entry = self + 0x60 + index * 0x80;
    if (mode == 1)
        *(s32*)(entry + 0xC) = func_0028A470(self);
    return entry;
}

extern s32 func_001C8F20(s32, s32);

void func_002896D0(u8* self, u8* node)
{
    *(s32*)(node + 0x9C) = -1;
    s32 result = func_001C8F20(*(s32*)node, *(s32*)(self + 0x688));
    *(s32*)(node + 0x1C) = result;
    if (result)
    {
        if (*(u16*)(node + 0x20) & 0x100)
            *(s32*)(node + 0x14) = *(s32*)(self + 0x670);
        if (*(u16*)(node + 0x20) & 0x200)
            *(s32*)(node + 0x18) = *(s32*)(self + 0x674);
    }
    else
    {
        if (*(u16*)(node + 0x20) & 0x100)
            *(u8**)(node + 0x14) = self + 0x470;
        if (*(u16*)(node + 0x20) & 0x200)
            *(u8**)(node + 0x18) = self + 0x570;
    }
}

extern void func_0028AD48(u8*,u8*,s32);

u8* func_0028AFC0(u8* self,s32 mode)
{
    u8* slot=self+0x698+*(s32*)(self+0x694)*0x54;
    if (mode==1) {
        while (*(s32*)(slot+0x28))
            func_0028AD48(self,slot,0);
    }
    return slot;
}

void func_0028AF48(u8* self)
{
    if (*(u32*)(self + 0x690) < 8) {
        u8* slot = self + 0x698 + *(s32*)(self + 0x690) * 0x54;
        *(f32*)(slot + 0x20) = 1.0f;
        *(f32*)(slot + 0x24) = 1.0f;
        *(s32*)(self + 0x694) = *(s32*)(self + 0x690);
        ++*(s32*)(self + 0x690);
        u8* result = (u8*)func_0028A480(self, 0, 2);
        *(s32*)(result + 0x10) = 0;
        *(Quad_28A558*)(result + 0x20) = D_00317530;
    }
}

typedef unsigned int Quad_28B500 __attribute__((mode(TI)));
extern Quad_28B500 func_0028B440(Quad_28B500, Quad_28B500);
extern void func_0028B640(void*, s32, s32, Quad_28B500);
extern void func_00291E8C(void*, void*, s32);

void* func_0028B500(void* out, s32 first, s32 second,
                    Quad_28B500 left, Quad_28B500 right)
{
    Quad_28B500 matrix[4];
    Quad_28B500 value = func_0028B440(left, right);
    func_0028B640(matrix, first, second, value);
    func_00291E8C(out, matrix, 0x40);
    return out;
}

extern s32 D_004C4080, D_004C4110, D_004C4090;
extern void *func_00117DD0(void *, s32, s32);
extern void func_00288BA8(void *);
extern void func_002C01F8(void *, s32);

void func_002894C8(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;

    if (arg1 == 0xFFFF) {
        if (arg0 != 0) {
            func_00117DD0(&D_004C4080, 0x18, (s32)&D_004C4110);
            func_00288BA8(&D_004C4090);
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
        } else {
            func_002C01F8(&D_004C4090, 2);
        }
    }
}

extern void func_00169E40(void*);
extern void func_0011CAE0(void*, f32, f32);
extern void func_00287000(void*);
extern void func_00166548(void*);
void func_00288488(u8* self)
{
    func_00169E40(self);
    u8 temp[0x30];
    func_0011CAE0(temp, *(f32*)(self + 0x2C), 0.0f);
    typedef void (*Fn)(void*, void*);
    u8* table = *(u8**)(*(u8**)(self + 0x28) + 0xC);
    (*(Fn*)(table + 0x11C))(*(u8**)(self + 0x28) + *(s16*)(table + 0x118), temp);
    func_00287000(*(void**)(self + 0x28));
    *(f32*)(*(u8**)(self + 0x28) + 0x2C4) = *(f32*)(self + 0x30);
    *(f32*)(self + 0x4C) = *(f32*)(self + 0x2C);
    *(f32*)(self + 0x50) = *(f32*)(self + 0x30);
    func_00166548(*(void**)self);
}

struct Entry_28A7D0 { u8 data[0x80]; };
struct Pool_28A7D0 {
    u8 pad[0x44];
    s32 count;
    u8 gap[0x60 - 0x48];
    Entry_28A7D0 entries[16];
    u8 gap2[0x938 - 0x860];
    s32 flags[16];
};
void* func_0028A7D0(Pool_28A7D0* self, s32 value)
{
    s32 count = self->count;
    for (s32 i = 0; i < count; ++i) {
        if (self->flags[i] == 0) {
            self->flags[i] = value;
            return &self->entries[i];
        }
    }
    return 0;
}

void func_0028A640(s32 self,f32 value)
{
    u8* p=func_0028A600(self,1);
    *(f32*)(p+0x70)=value==0.0f ? 0.0f : 1.0f/value;
}

f32 func_0028A698(s32 self)
{
    u8* p=func_0028A600(self,1);
    f32 x=*(f32*)(p+0x70);
    return x==0.0f ? 0.0f : 1.0f/x;
}

extern void func_00169E28(void*);
extern void func_0011D048(void*, void*, void*);
extern void func_00288950(void*, s32);
extern void func_00167960(void*, f32);
extern void func_001679E0(void*, f32);
extern void func_00166A40(void*);
void func_002883C0(u8* self)
{
    func_00169E28(self);
    *(f32*)(self + 0x3C) = -6.2831855f;
    *(f32*)(self + 0x40) = 6.2831855f;
    u8* object = *(u8**)(self + 0x28);
    *(f32*)(self + 0x44) = *(f32*)(object + 0x1D0);
    *(f32*)(self + 0x48) = *(f32*)(object + 0x1D4);
    *(s32*)(self + 0x34) = 0;
    *(s32*)(self + 0x38) = 0;
    u8* table = *(u8**)(object + 0xC);
    typedef void* (*Get)(void*);
    void* value = ((Get)*(void**)(table + 0x124))(object + *(s16*)(table + 0x120));
    func_0011D048(value, self + 0x2C, self + 0x30);
    *(f32*)(self + 0x30) = *(f32*)(*(u8**)(self + 0x28) + 0x2C4);
    func_00288950(self, 0);
    func_00167960(*(void**)self, 1.5f);
    func_001679E0(*(void**)self, 49.0f);
    func_00166A40(*(void**)self);
}

extern f32 D_00329830;
extern u8 D_0034A150[];

void func_0028B1B0(u8* self, u8* item)
{
    switch (*(s16*)(item + 0x98)) {
    case 0: case 1: case 2: case 3:
    case 0xE: case 0xF: case 0x10: case 0x11:
    case 0x15: case 0x16:
        break;
    default: {
        f32 value = D_00329830;
        u8* text = D_0034A150;
        *(f32*)(item + 0x84) = value;
        *(u8**)(item + 0x8C) = text;
        *(f32*)(item + 0x80) = value;
        *(u8**)(item + 0x88) = text;
        break;
    }
    }
    *(u16*)(item + 0x9A) = 0;
    u8* table = *(u8**)(self + 0xC);
    typedef void (*Call)(void*, s32);
    (*(Call*)(table + 0x19C))(self + *(s16*)(table + 0x198), 4);
}

struct __attribute__((packed)) Entry_288BA8 { u64 a, b, c; };
struct State_288BA8 { s32 first; u8 padding[0x4C]; s32 value, second, third, fourth; u8 nested[0x20]; };
extern void func_002BFE30(void*);
extern void func_002BFED8(void*, s32, void*, void*);
extern s32 func_00288C58(void*, s32);
extern const Entry_288BA8 D_003297A0;
State_288BA8* func_00288BA8(State_288BA8* self)
{
    func_002BFE30(self->nested);
    self->first = -1;
    self->second = -1;
    self->third = -1;
    self->fourth = -1;
    Entry_288BA8 entry = D_003297A0;
    self->value = 0;
    func_002BFED8(self->nested, 3, &entry, &D_004C4080);
    func_00288C58(self, 0);
    return self;
}

#include "common.h"

extern s32 func_001D24D0(s32*, u8*);
extern void func_002896D0(u8*, u8*);

void func_0028A6E0(u8* self, s32 enabled)
{
    *(s32*)(self + 0x688) = enabled;
    if (enabled)
    {
        if (!*(s32*)(self + 0x670))
        {
            s32 request[2];
            request[0] = 0x100;
            request[1] = 0x10;
            *(s32*)(self + 0x670) = func_001D24D0(request, self + 0x470);
            request[0] = 0x100;
            request[1] = 0x10;
            *(s32*)(self + 0x674) = func_001D24D0(request, self + 0x570);
        }

    }
    u8* node = *(u8**)(self + 0x678);
    while (node)
    {
        func_002896D0(self, node);
        node = *(u8**)(node + 0xA4);
    }
}
