// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"


s32 func_001BE568(s32);
void func_001BECD0(s32,s32);
void func_001BE4F8(void *, void *);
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

void func_001BD8D8(s32 arg0, s32 arg1) {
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

void func_001BDA10(void) {
    func_001BD8D8(1, 0xFFFF);
}

void func_001BDA30(void *self, s32 value)
{
    *(s32 *)((char *)self + 0x00) = value;
    *(s32 *)((char *)self + 0x04) = -1;
    *(s32 *)((char *)self + 0x18) = -1;
    func_001BE4F8((char *)self + 0x1C, self);
}

void func_001BDA68(s32 arg0) {
    func_001BE568(arg0 + 0x1C);
}

void func_001BECB8(s32* self, s32 value)
{
    if (value != 0) {
        self[4] = value;
    } else {
        self[4] = self[3];
    }
}

void func_001BECD0(s32 arg0, s32 arg1) {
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

void func_001BEE08(void) {
    func_001BECD0(1, 0xFFFF);
}

void func_001BFA08(void* unused, void* out)
{
    *(int*)((char*)out + 0x94) = 0;
    *(int*)((char*)out + 0x98) = 0;
}

void func_001BFFD8(s32 arg0, s32 arg1) {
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

extern void func_001B77F8(u8*,s32,s32);

extern void func_001B7268(u8*,s32,s32,s32,f32);

typedef long long v2l __attribute__((vector_size(16)));

extern void func_001BD8D8(s32, s32);

void func_001BD6C8(u8* s) { if (*(s32*)(s+0x1C)==0x12) func_001B7268(s,3,0,0,1.0f); else func_001B77F8(s,6,0); }

void func_001BFAC0(u8* a, v2l v1, v2l v2) { *(v2l*)(a+0x30)=v1; *(v2l*)(a+0x40)=v2; }

extern void func_001BE5A8(void*, s32);
void func_001BE370(u8* self, s32 value)
{
    if (*(s32*)(self + 0xA0) == value)
        return;
    if (*(s32*)(self + 4) == 1 && *(s32*)(self + 0x18) == 1 &&
        *(s32*)(self + 0x20) == 1 && value)
    {
        *(s32*)(self + 0xA0) = value;
        func_001BE5A8(self + 0x1C, 2);
    }
}

extern void func_001BE4A8(void*);
extern void func_001BE408(void*);
void func_001BE3D0(u8* self)
{
    func_001BE4A8(self);
    s32 value = *(s32*)(self + 0xA0);
    *(s32*)(self + 0xA0) = 0;
    *(s32*)(self + 0x40) = value;
    func_001BE408(self);
}

extern void func_001C0DA8(u8*, void*, f32);
void func_001BFA80(u8* self) {
    u8* p = *(u8**)(self + 0xC);
    if (!*(s32*)(p + 0x18C)) {
        func_001C0DA8(*(u8**)self + 0xA20, p ? p + 0x180 : 0, *(f32*)(self + 0x10));
    }
}

extern void func_0024BCC0(u8*);
void func_001BE568(u8* self) {
    u8* p = *(u8**)(self + 0x14);
    if (p) {
        func_0024BCC0(p);
    }
    func_001BECB8((s32*)self, *(s32*)(self + 0xC));
}

struct Part_1BEE28
{
    f32 angle;
    s32 state;
    f32 limit;
    u8 pad[4];
};
struct State_1BEE28
{
    s32 value, index;
    u8 pad[0x28];
    Part_1BEE28 parts[2];
};
static inline void initPart_1BEE28(Part_1BEE28* p, f32 limit)
{
    p->angle = 45.0f;
    p->state = 0;
    p->limit = limit;
}
void func_001BEE28(State_1BEE28* p, s32 value)
{
    p->value = value;
    p->index = -1;
    initPart_1BEE28(&p->parts[0], 40.0f);
    initPart_1BEE28(&p->parts[1], -20.0f);
}

void* func_001BFFB8(void* self, s32 kind) { if (kind == 3) return *(void**)(*(u8**)self + 0x13E0); return 0; }

struct CallbackTable_1BE4A8
{
    u8 pad[0x2F8];
    s16 offset;
    u8 pad2[2];
    void (*call)(u8*, s32, s32);
};
extern void func_0023EBF8(void*, s32);
void func_001BE4A8(u8* self)
{
    u8* child = *(u8**)(self + 0x40);
    if (child)
    {
        CallbackTable_1BE4A8* table = *(CallbackTable_1BE4A8**)(child + 0xC);
        table->call(child + table->offset, 0x3F, 1);
        func_0023EBF8(child, 0);
    }
}

extern s32 func_0013B500(u8*, s32);
extern void func_0024BC70(u8*, s32);
void func_001BE4F8(void* address, void* parent)
{
    u8* self = (u8*)address;
    u8* owner = (u8*)parent;
    *(u8**)self = owner;
    *(s32*)(self + 4) = -1;
    s32 result = func_0013B500(*(u8**)owner, 0x34);
    if (result) {
        u8* object = *(u8**)(*(u8**)self) + 0x1D50;
        *(u8**)(self + 0x14) = object;
        func_0024BC70(object, (s32)owner);
    } else {
        *(u8**)(self + 0x14) = 0;
    }
}
