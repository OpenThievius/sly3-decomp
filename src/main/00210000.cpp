// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
s32 func_0020EE28();
s32 func_00210410(s32, s32);
s32 func_001F3C80();
s32 func_0020EE58();
s32 func_002100E8(s32);
s32 func_00166548(s32);
s32 func_00169E40();
void func_002108A0(s32,s32);
void func_00210FB8(s32,s32);
void func_00212328(s32,s32);
void func_00213098(s32,s32);
s32 func_001F3BF8();
s32 func_001F4670(s32, s32);
void func_00213830(s32,s32);
s32 func_00150690(s32, s32, s32, s32);
extern s32 D_00468D24;
s32 func_0011B028(s32 *, s32);
s32 func_0023CE08();
extern s32 D_00479BEC;
s32 func_0011AF60(s32 *, s32);
s32 func_0023CEC0();
s32 func_00169BF8(s32);
s32 func_00210658(s32, s32, s32, void *);
s32 func_001A9878();
s32 func_001A99D0(void *, s32);
s32 func_0021A450(s32, void *);
s32 func_0023BBE0();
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
s32 func_00210C90(void *, s32);

extern void func_00210C08(u8*, u8*, f32);
struct P104_00210BD8 { u8 x[0x104]; };
extern P104_00210BD8 D_00348068[];
struct Self_2136D8 { u8 pad[0x230]; s32 f230; s32 f234; };
struct Foo { char a[0x8]; u32 f8; char b[0x10]; void* f1C; char c[0x8]; void* f28; };
extern void func_00210D78(s32, s32, s32);
extern void func_00210C90(s32, s32);
extern void func_00169C90(void* a0, u32 a1, u32 a2);
extern u8 D_00362A50[];
extern void func_0024B330(void*, void*, s32, s32, void*, void*);
extern void func_0012BC20(void*);
extern void func_00213728(void*, s32);
Foo* func_00210658(Foo* self, u32 a1, u32 a2, void* a3) ;
void func_002136D8(Self_2136D8* self, void* list) ;
void func_00210BD8(void* a0, s32 a1);
void func_00210D58(s32 p0);
void func_00210A60(s32 p0, s32 p1);
void func_00210008(s32 arg0) {
    func_0020EE28();
    func_00210410(arg0, 0);
}

void func_00210038(s32 arg0) {
    func_001F3C80();
    func_00210410(arg0, -1);
}

void func_00210068(char *obj, void *arg)
{
    *(s32 *)(obj + 0x214) = func_00210658(func_00169BF8(0x40), (s32)arg, 0xB, obj);
}

void func_002100B8(s32 arg0) {
    func_0020EE58();
    func_002100E8(arg0);
}

void func_00210760(s32 *arg0) {
    func_00169E40();
    func_00166548(*arg0);
}

void func_002108A0(s32 arg0, s32 arg1) {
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

void func_002109D8(void) {
    func_002108A0(1, 0xFFFF);
}

void func_002109F8(void *obj, s32 first, s32 second)
{
    s32 *field;

    if (*(s32 *)((char *)obj + 8) == 0) {
        func_00210C90(obj, 1);
        field = (s32 *)((char *)obj + 4);
    } else {
        func_00210C90(obj, 3);
        field = (s32 *)((char *)obj + 4);
    }
    *(s32 *)((char *)obj + 0) = first;
    *(s32 *)((char *)obj + 4) = second;
}

void func_00210EC0(char* self)
{
    if (*(int*)(self + 0x1C) == 0) {
        *(int*)(self + 0x1C) = 1;
    }
}

void func_00210FB8(s32 arg0, s32 arg1) {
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

void func_002110F0(void) {
    func_00210FB8(1, 0xFFFF);
}

s32 *func_00211110(s32 *arg0) {
    *arg0 = 0;
    return arg0;
}

void func_00211120(void* self, u32 value) {
    u32 i = *(u32*)self;
    if (i < 0x100U) {
        *(u32*)((char*)self + (i << 2) + 4) = value;
        *(u32*)self = i + 1;
    }
}

void func_00212328(s32 arg0, s32 arg1) {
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

void func_00212460(void) {
    func_00212328(1, 0xFFFF);
}

void func_00213098(s32 arg0, s32 arg1) {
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

void func_002131D0(void) {
    func_00213098(1, 0xFFFF);
}

void func_00213220(s32 arg0) {
    func_001F3BF8();
    func_001F4670(arg0, 1);
}

void func_002133E8(void *pgoal)
{
    func_001A9878();
    func_001A99D0((char *)pgoal + 0x24C, *(s32 *)((char *)pgoal + 0x134));
}

void func_002136A0(char* self, u32 a, u32 b, u32 c)
{
    s32 n = *(s32*)(self + 0x19C);
    if ((u32)n < 12) {
        *(s32*)(self + 0x19C) = n + 1;
        u32* p = (u32*)(self + ((n * 12 + 0x1A0)));
        p[0] = a;
        p[1] = b;
        p[2] = c;
    }
}

void func_00213830(s32 arg0, s32 arg1) {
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

void func_00213968(void) {
    func_00213830(1, 0xFFFF);
}

void func_00213988(void) {
    if (D_00468D24 == 0) {
        D_00468D24 = func_00150690(0x9B, 0, 0x797, -1);
    }
}

void func_00213E20(s32 arg0) {
    func_0023CE08();
    func_0011B028(&D_00479BEC, arg0);
}

void func_00213E58(s32 arg0) {
    func_0023CEC0();
    func_0011AF60(&D_00479BEC, arg0);
}

void func_00213FD0(char *self)
{
    func_0023BBE0();
    if (*(s32 *)(self + 0x1B0) == 7 && *(s32 *)(self + 0x518) == 2) {
        func_0021A450(D_00468D24, self);
    }
}


Foo* func_00210658(Foo* self, u32 a1, u32 a2, void* a3) { func_00169C90(self, a1, a2); self->f1C = &D_00362A50; self->f8 = 0xF; *(void**)((char*)self + 0x20) = a3; return self; }
void func_00210A60(s32 p0, s32 p1) { func_00210C90(p0, 0x3); *(s32*)((u8*)(p0) + 0x20) = 0; }
void func_00210BD8(void* a0, s32 a1, f32 value) { func_00210C08((u8*)a0, (u8*)&D_00348068[a1], value); }
void func_00210D58(s32 p0) { func_00210D78(p0, 0, 0); }
void func_002136D8(Self_2136D8* self, void* list) { s32 tmp[4]; func_0024B330(tmp, list, 6, 6, &self->f230, &self->f234); func_0012BC20(tmp); func_00213728(self, 0); }

void func_001F3B50(s32);
extern s32 D_00468D08;
void func_002131F0(s32 value)
{
    func_001F3B50(value);
    D_00468D08 = value;
}

struct Stack_00211148 { u32 count; void* entries[1]; };
void* func_00211148(Stack_00211148* self)
{
    if (!self->count) return 0;
    --self->count;
    return self->entries[self->count];
}

struct Dispatch_00212738 { u8 prefix[0x48]; s16 offset; u16 pad; void (*call)(void*); };
struct Object_00212738 { u8 prefix[0xC]; Dispatch_00212738* dispatch; };
extern void func_001C7DC8(void*);
void func_00212738(Object_00212738* self)
{
    func_001C7DC8(self);
    Dispatch_00212738* dispatch = self->dispatch;
    dispatch->call((u8*)self + dispatch->offset);
}

extern void func_00244CA8(u8*,f32);
extern void func_002BBCD8(u8*,s32);
extern void func_001F3C80(void*);
void func_00213F68(u8* self)
{
    func_001F3C80(self);
    u8* obj=*(u8**)(self+0x430);
    if (obj) {
        u8* table=*(u8**)(obj+0xc);
        typedef void (*Call)(u8*);
        (*(Call*)(table+0x1b4))(obj+*(s16*)(table+0x1b0));
    }
    u8* slot=self+0x548;
    if (*(u8**)slot) {
        func_00244CA8(*(u8**)slot,0.0f);
        func_002BBCD8(slot,0);
    }
}

void func_00292034(void*,s32,s32);
s32 func_00210DE0(void*);
void func_002A1E68(void*,s32,void*);
void func_00210D78(u8* self,s32 a,s32 b)
{
    if (func_00210DE0(self))
    {
        u8 temp[6];
        func_00292034(temp,0,6);
        temp[0] = a;
        temp[1] = b;
        func_002A1E68(*(void**)self,*(s32*)(self+4),temp);
    }
}

void func_00210ED8(void*, s32);
void func_00210E58(u8* self, s32 value)
{
    s32 mode = 2;
    func_00210ED8(self, value);
    if (*(s32*)(self + 8) == mode)
        func_00210C90(self, 3);
    if (value)
        *(s32*)(self + 0x1C) = mode;
    else
        *(s32*)(self + 0x1C) = 3;
}

extern u8 D_00468D30[];
void func_002BC010(void *, void *, void *);
void func_0012BC20(void *);
s32 func_00210DE0(u8 *self)
{
    s32 state = *(s32 *)(self + 0x1C);
    switch (state) {
    case 2: return 1;
    case 1: {
        u8 *object = *(u8 **)(self + 0x20);
        if (!object || !*(s32 *)object) return 0;
        s32 local[2];
        func_002BC010(local, object, D_00468D30);
        s32 value = local[1];
        func_0012BC20(local);
        return value ^ 1;
    }
    default: return 0;
    }
}

extern void func_00210ED8(void*, s32);
void func_00210F60(u8* self)
{
    s32 state = *(s32*)(self + 0x1C);
    if (state == 2) goto one;
    if (state < 3) return;
    if (state == 3) goto zero;
    return;
one:
    func_00210ED8(self, 1);
    return;
zero:
    func_00210ED8(self, 0);
}

extern void func_001F4548(u8*, s32);
extern void func_00213418(void*, s32);
void func_00213390(void* self, s32 mode)
{
    func_001F4548((u8*)self, mode);
    if (mode != -1) func_00213418(self, 1);
    else func_00213418(self, 0);
}

struct StateRequest_00213BE8 { u32 header[4]; u32 size; u32 alignment; u32 pad[2]; };
extern void func_001D2770(void*);
extern void* func_001D2670(void*);
extern void* func_001D24D0(void*, void*);
extern void func_001D2798(void*, s32);
extern void func_001F3BC8(u8*, void*);
extern void func_00215198(void*);
void func_00213BE8(u8* self, void* other)
{
    StateRequest_00213BE8 request;
    func_001D2770(&request);
    u32* params = &request.size;
    u32 alignment = 0x10;
    params[0] = 0xb0;
    params[1] = alignment;
    *(void**)(self + 0x1d4) = func_001D2670(params);
    func_001F3BC8(self, other);
    func_00215198(self);
    params[0] = *(u32*)(self + 0x1d8) * 0x2c;
    params[1] = alignment;
    *(void**)(self + 0x1d4) = func_001D24D0(params, *(void**)(self + 0x1d4));
    func_001D2798(&request, 2);
}

void func_00210C08(u8* self, u8* other, f32 value)
{
    if (!func_00210DE0(self)) return;
    s32 state = *(s32*)(self + 8);
    if (state == 5 || state == 0 || *(s32*)other <= 0) return;
    *(f32*)(self + 0x14) = value;
    *(u8**)(self + 0xC) = other;
    *(s32*)(self + 0x10) = 0;
    *(f32*)(self + 0x18) = *(f32*)(other + 8);
    *(s32*)(self + 8) = -1;
    func_00210C90(self, 2);
}

extern void func_001C7340(u8*);
extern const f32 D_00325B84;
struct Triple_002126C8 { s32 a, b, c; };
struct Mixed_002126C8 { s32 a; f32 b; s32 c; };
void func_002126C8(u8* self)
{
    func_001C7340(self);
    f32 value = D_00325B84;
    Triple_002126C8* first = (Triple_002126C8*)(self + 0x60);
    first->a = 0;
    first->b = 0;
    first->c = 0;
    *(s32*)(self + 0x70) = 0;
    *(f32*)(self + 0x74) = value;
    Mixed_002126C8* second = (Mixed_002126C8*)(self + 0x80);
    second->a = 0;
    second->b = 1.0f;
    second->c = 0;
    *(s32*)(self + 0x90) = 0;
    *(f32*)(self + 0x94) = value;
    *(f32*)(self + 0xA0) = 0.5f;
}

struct __attribute__((packed)) Packed_00213E90 { u64 value; };
struct Buffer_00213E90
{
    s32 bytes;
    s32 size;
    Buffer_00213E90* init(s32 n)
    {
        bytes = n;
        size = 0x10;
        return this;
    }
};
extern void func_0023F400(void*);
extern void* func_001D24D0(void*, void*);
void func_00213E90(u8* self)
{
    Packed_00213E90 saved = *(Packed_00213E90*)(self + 0x554);
    func_0023F400(self);
    *(Packed_00213E90*)(self + 0x554) = saved;
    Buffer_00213E90 buffer;
    void* old = *(void**)(self + 0x1D4);
    *(void**)(self + 0x1D4) = func_001D24D0(buffer.init(*(s32*)(self + 0x1D8) * 0x2C), old);
}
