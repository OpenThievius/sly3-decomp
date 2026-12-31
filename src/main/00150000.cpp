// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

typedef struct __attribute__((packed)) { u64 value; } Unaligned_00152390;
extern void func_0024D9A8(s32);

void func_00152390(void* self)
{
    Unaligned_00152390 saved = *(Unaligned_00152390*)((u8*)self + 0x318);
    func_0024D9A8((s32)self);
    *(Unaligned_00152390*)((u8*)self + 0x318) = saved;
}


void func_001520C0(s32,s32);
s32 func_0011B028(s32 *, s32);
s32 func_0023CE08();
extern s32 D_00479BB0;
s32 func_0011AF60(s32 *, s32);
s32 func_0023CEC0();
s32 func_001C8970(s32, s32, s32 *, s32);
s32 func_0024D920();
extern s32 D_00342DC0;
s32 func_001C3470(s32);
s32 func_001C4018(s32);
s32 func_00137628(s32);
s32 func_00238568(s32);
s32 func_0023BBE0();
s32 func_001854C8(s32 *, s32, void *);
extern s32 D_0036C700;
s32 func_00173428(s32);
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
s32 func_00155D00();
s32 func_001C3EC8(void *, s32);
s32 func_001F42E8(void *, s32);
s32 func_001F4350(s32, s32);
extern s32 D_00468D08;
extern void* D_002EDE48[];
extern u8 D_00320400[];
extern void* D_002EDEE8[];
extern u8 D_00320410[];

void func_00150478(s32 arg0, s32 arg1) {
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

void func_001505B0(void) {
    func_00150478(1, 0xFFFF);
}

void* func_001505D0(s32 index)
{
    if (index == -1)
    {
        return D_00320400;
    }
    return D_002EDE48[index];
}

void* func_00150600(s32 index)
{
    if (index == -1)
    {
        return D_00320410;
    }
    return D_002EDEE8[index];
}

void func_001520C0(s32 arg0, s32 arg1) {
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

void func_001521F8(void) {
    func_001520C0(1, 0xFFFF);
}

void func_001523D8(s32 arg0) {
    func_0023CE08();
    func_0011B028(&D_00479BB0, arg0);
}

void func_00152410(s32 arg0) {
    func_0023CEC0();
    func_0011AF60(&D_00479BB0, arg0);
}

void func_00152448(s32 arg0) {
    func_0024D920();
    func_001C8970(arg0, 1, &D_00342DC0, 0);
}

void func_00152D50(char* self, s32 a1, s32 a2, s32 a3, s32 a4)
{
    if (a2 != *(s32*)(self + 0x11B4)) {
        func_00155D00();
    }
    *(s32*)(self + 0x11B4) = a2;
    *(s32*)(self + 0x11BC) = a1;
    *(s32*)(self + 0x11C0) = a4;
    *(s32*)(self + 0x11C4) = a3;
}

s32 func_001535E0(char *self)
{
    if (*(s32 *)(self + 0xE68) == 0) {
        *(s32 *)(self + 0xE68) = 1;
        return func_001854C8(&D_0036C700, 12, self);
    }
    return *(s32 *)(self + 0xE68);
}

s32 func_00153620(char *self)
{
    s32 value = 0;
    s32 flag = *(s32 *)(self + 0x1108);
    if (flag != 0) {
        value = func_00173428(flag) != 0;
    }
    if (value == 0) {
        return *(s32 *)(self + 0x1110);
    }
    return 0x80;
}

s32 func_00153668(char *self, s32 arg)
{
    if (*(s32 *)(self + 0xF78) == 1) return 1;
    if (*(s32 *)(self + 0x33C) == 0x16) return 1;
    if (D_00468D08 != 0 && func_001F4350(D_00468D08, -1) != 0) return 1;
    if (func_001C3EC8(self + 0xE40, arg) != 0) return 1;
    return func_001F42E8(self, arg);
}

void func_001536F8(s32 arg0) {
    func_001C3470(arg0 + 0xE40);
}

void func_00153718(s32 arg0) {
    func_001C4018(arg0 + 0xE40);
}

void func_00153F28(s32 arg0) {
    func_0023BBE0();
    func_00137628(arg0 + 0xF50);
    func_00137628(arg0 + 0xF74);
    func_00238568(arg0 + 0x29C);
}

struct S_1535E0 { u8 pad[0xE68]; s32 flag; };

struct S_00153620 { u8 pad[0x1108]; void* f1108; u8 pad2[4]; s32 f1110; };

extern u8 D_00475480[];

extern void* func_0017E1B8(void*, s32, s32, u8*);

extern u8 D_00353C90[];

extern void func_002BC5A0(void*);

extern void func_00150478(s32, s32);

void func_001535E0(S_1535E0* a0) ;

s32 func_00153620(S_00153620* self) ;

s32 func_00153668(u8* self, s32 a1) ;

void func_00150860(u8* a, s32* b) { void* v = func_0017E1B8(D_00475480, 4, b[0], a); *(s32*)(a + b[1]) = (s32)v; }

void* func_00151A38(u8* s) { func_002BC5A0(s); *(void**)s = &D_00353C90; *(s32*)(s+4)=0; *(s32*)(s+8)=0; *(s32*)(s+0xC)=0; return s; }


extern s32 func_001A9478(void*, s32);
extern u8 D_00475480[];

s32 func_001530F8(void* self)
{
    if (func_001A9478(D_00475480, *(s32*)((u8*)self + 0x130)) != 0)
        return 0;
    if (*(s32*)((u8*)self + 0x10D4) != -1) {
        if (*(s32*)(*(u8**)((u8*)self + 0x10DC) + 0x78) != 0)
            return 1;
    }
    return -1;
}

struct Entry_00150630 { s32 key; void* value; };
struct Table_00150630 {
    u8 prefix[0x4E54];
    s32 count;
    Entry_00150630* entries;
};
extern u8 D_004BB210[];
void* func_00150630(Table_00150630* self, s32 key) {
    if (key == -1) return D_004BB210;
    for (s32 i = 0; i < self->count; ++i) {
        Entry_00150630* entry = (Entry_00150630*)((u32)(i * 8) + (u32)self->entries);
        if (entry->key == key) return entry->value;
    }
    return D_004BB210;
}

u8* func_00150690(s32, u8*, s32, s32);
u8* func_001507E0(u8* self, u8* other)
{
    if (self == 0)
        return 0;
    u8* t = *(u8**)(self + 0xC);
    typedef u8* (*Get)(u8*);
    u8* p = ((Get)*(u32*)(t + 0x34))(self + *(s16*)(t + 0x30));
    u8* result = func_00150690(*(s32*)(p + 4), other, *(s32*)(self + 0x18), -1);
    t = *(u8**)(result + 0xC);
    typedef void (*Call)(u8*, u8*);
    ((Call)*(u32*)(t + 0x164))(result + *(s16*)(t + 0x160), self);
    return result;
}

extern s32 func_00119178(void*);
extern void func_00150AE8(void*, void*, s32, void*);
struct Record_1519C8 { s32 first, flags; u8 rest[0x20]; };
extern Record_1519C8 D_0032CA80[];
void func_001519C8(void* self, void* stream)
{
    s32 index;
    while ((index = func_00119178(stream)) >= 0) {
        Record_1519C8* record = &D_0032CA80[index];
        func_00150AE8(self, record, record->flags & 0x2580, stream);
    }
}

extern s32 D_0036BC10;
extern s32 func_00169150(void *, s32);
s32 func_00151D10(s32 count, s32 *values) {
    if (!count) return 1;
    for (s32 i = 0; i < count; ++i) {
        if (func_00169150(&D_0036BC10, values[i])) return 1;
    }
    return 0;
}

extern s32 func_0025E188(u8*);
extern s32 func_0025E150();
extern s32 func_001569B8(u8*);
extern void func_001853D8(void*);
extern s32 func_002459F8(s32);
extern void func_00244F08(s32, s32);
extern s32 func_001F4A80(u8*);
extern void func_00168670(s32, s32);
struct Root_1528E0 { u8 pad[0x4FA4]; s32 flag; };
void func_001528E0(u8* self)
{
    if (func_0025E188(self) == 1 && func_0025E150() == 0x23) return;
    if (func_001569B8(self)) return;
    if (!((Root_1528E0*)D_00475480)->flag) func_001853D8(D_00475480);
    func_00244F08(func_002459F8(0x2A), 0);
    func_00168670(func_001F4A80(self), 0);
}

extern void func_0023E108(u8*);
extern void func_001BAC20(void*);
extern void func_001B56F0(void*);
extern void func_001BF990(void*);
void func_00153498(u8* self)
{
    func_0023E108(self);
    if (*(s32*)(self + 0x33C) != -1) func_001BAC20(self + 0x320);
    if (*(s32*)(self + 0x50C) != -1) func_001B56F0(self + 0x500);
    if (*(s32*)(self + 0x1014) != -1) func_001BF990(self + 0x1010);
}

extern void func_0024DB18(void*);
extern void func_001C20A8(void*);
extern void func_00155ED8(void*, s32);
extern void func_002093E8(void*);
extern void func_00153EA0(void*, s32);
extern void func_00154350(void*, void*, s32);
void func_00152828(void* self)
{
    u8* a = (u8*)self;
    func_0024DB18(self);
    u8* table = *(u8**)(a + 0xC);
    typedef void (*Call)(void*);
    ((Call)*(void**)(table + 0x334))(a + *(s16*)(table + 0x330));
    func_001C20A8(a + 0xE40);
    func_00155ED8(self, 0);
    func_002093E8(a + 0x940);
    func_00153EA0(self, 0);
    for (s32 index = 0; index < 3; ++index)
        func_00154350(self, a + 0x1250 + index * 0xC, 0);
    *(s32*)(a + 0x1274) = 0;
    table = *(u8**)(a + 0xC);
    typedef void (*FinalCall)(void*, s32);
    ((FinalCall)*(void**)(table + 0x31C))(a + *(s16*)(table + 0x318), -1);
}

struct Dispatch_152720 {
    u8 pad[0x120]; s16 getOffset; void* (*get)(void*);
    u8 pad128[0x1F0]; s16 updateOffset; void (*update)(void*, s32);
    u8 pad320[0x90]; s16 finishOffset; void (*finish)(void*);
};
struct ChildTable_152720 { u8 pad[0x48]; s16 offset; void (*run)(void*); };
extern void func_0024DA88(u8*);
extern void func_00172D10(void*, s32);
extern void* func_00185720(void*, void*);
extern void func_001547F8(void*);
extern void func_00156768(void*, s32);
extern void func_001561B0(void*);
extern f32 func_002A3EE8(f32, f32);
extern s32 D_004797C8;
void func_00152720(u8* self) {
    func_0024DA88(self);
    if (*(void**)(self + 0x1108)) {
        u8* item = (u8*)func_00185720(&D_0036C700, self);
        func_00172D10(*(void**)(self + 0x1108), *(s32*)(item + 0xC));
    }
    Dispatch_152720* table = *(Dispatch_152720**)(self + 0xC);
    f32* pair = (f32*)table->get(self + table->getOffset);
    *(f32*)(self + 0x110C) = func_002A3EE8(pair[1], pair[0]);
    table = *(Dispatch_152720**)(self + 0xC);
    table->update(self + table->updateOffset, 0);
    table = *(Dispatch_152720**)(self + 0xC);
    table->finish(self + table->finishOffset);
    func_001547F8(self);
    func_00156768(self, (D_004797C8 >> 2) & 1);
    func_001561B0(self);
    void* child = *(void**)(self + 0x1448);
    if (child) {
        ChildTable_152720* t = *(ChildTable_152720**)((u8*)child + 0xC);
        t->run((u8*)child + t->offset);
    }
    void* second = *(void**)(self + 0x144C);
    if (!second) return;
    ChildTable_152720* t = *(ChildTable_152720**)((u8*)second + 0xC);
    t->run((u8*)second + t->offset);
}

struct Table_152DC0 { u8 pad[0x3B8]; s16 offset; u8 pad1[2]; void (*finish)(void*); };
extern void func_001BDBB0(void*, s32);
extern void func_001F4548(u8*, s32);
extern s32 func_001F4350(void*, s32);
extern void func_00241B18(void*, s32, void*);
extern void func_00238568(u8*);
extern void func_00137628(void**);
extern void func_00156B00(u8*);
void func_00152DC0(u8* self, s32 mode) {
    if (mode == -1) func_001BDBB0(self + 0xF60, -1);
    func_001F4548(self, mode);
    s32 active = func_001F4350(self, -1);
    func_00241B18(self, active ? 0 : -1, 0);
    if (active) func_00238568(self + 0x29C);
    Table_152DC0* table = *(Table_152DC0**)(self + 0xC);
    table->finish(self + table->offset);
    if (!active) {
        func_00137628((void**)(self + 0x13F8));
        *(s32*)(self + 0x13FC) = -1;
    }
    if (mode != -1) func_00156B00(self);
}
