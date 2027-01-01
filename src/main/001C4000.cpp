// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern u8 D_00475490[];

void func_001C7500(u8* self, void** first, void** second)
{
    if (self != 0)
    {
        *first = self + 0x54;
        *second = self + 0x60;
    }
    else
    {
        *first = D_00475490;
        *second = D_00475490 + 0xC;
    }
}

void func_001C4718(s32, s32);
void func_001C4DC0(s32, s32);
s32 func_0017E1B8(s32 *, s32, s32, s32);
s32 func_00261050(s32, s32);
extern s32 D_00475480;
void func_001C4FF8(s32, s32);
s32 func_001C5868(s32);
s32 func_0028FDE0();
void func_001C78A0(u8*);
s32 func_001C5A40(s32);
s32 func_001C7938();
s32 func_001C5DA8(s32 *, s32);
s32 func_001C85C0();
s32 func_001C5C18(s32 *, s32);
s32 func_001C85E8();
s32 func_0028FF10();
s32 func_0028FF70();
void func_001C6D50(s32, s32);
s32 func_0011C330();
s32 func_001C7068(s32, s32);
void func_001C71E8(s32, s32);
s32 func_001519C8();
s32 **func_001C7ED8();
extern void func_001C7E88(u8*);
void **func_0011E118(s32 *);
extern s32 D_0047904C;

struct __attribute__((packed)) P_C4870 { u64 a, b, c; };
struct S_C4870 { P_C4870 buf; s32 pad[2]; s32 x; };
extern P_C4870 D_00323780;
extern void func_001C7340(void*);
extern void func_001C9118(void*, s32);
extern void func_001C4920(u8*, s32, void*, s32, void*);
extern void func_001C5868(void*);
extern void func_00292034(void*, s32, s32);
extern u8 D_00370AD0[];
extern s32 func_0013B500(void* a0, s32 a1);
extern void func_0011E1F0(void*, void*);
extern void func_0012BC20(void*);
extern void func_0015AD18(void*, void*);
extern void func_0024B330(void*, void*, s32, s32, void*, void*);
extern void func_001C4920(void*, s32, void*, s32, void*);
extern s32 func_0028FD70(u8*);
void func_001C5260(u8* a) ;
void func_001C4A38(void* self, void* list1, void* list2) ;
void* func_001C7068(u8* self, s32 value) ;
s32 func_001C7D60(void* a0) ;
void func_001C74B0(u8* self) ;
struct Q { u64 x; } __attribute__((packed));
typedef long long Quad_001C54F0 __attribute__((vector_size(16)));
void func_001C5550(u8* a, u8* b);
void func_001C5530(u8* a, f32 v);
void func_001C4870(u8* self);
void func_001C5510(u8* a, f32 v);
void func_001C4850(void) {
    func_001C4718(1, 0xFFFF);
}

void func_001C4EF8(void) {
    func_001C4DC0(1, 0xFFFF);
}

void func_001C4F18(s32 *arg0) {
    s32 temp_v0;

    temp_v0 = func_0017E1B8(&D_00475480, 0x405, 0x424, 0);
    *arg0 = temp_v0;
    if (temp_v0 != 0) {
        func_00261050(temp_v0, 1);
    }
}

void func_001C4F68(s32 *arg0) {
    *arg0 = 0;
}

void func_001C5130(void) {
    func_001C4FF8(1, 0xFFFF);
}

s32 func_001C5250(void* self)
{
    return ++*(s32*)((char*)self + 0x44f8);
}

void func_001C5300(s32 arg0) {
    func_0028FDE0();
    func_001C5868(arg0);
}

void func_001C5330(s32 arg0) {
    func_001C78A0((u8*)arg0);
    func_001C5868(arg0);
}

void func_001C53B0(s32 arg0) {
    func_001C7938();
    func_001C5A40(arg0);
}

void func_001C53E0(s32 arg0) {
    func_001C85C0();
    func_001C5DA8(&D_00475480, arg0);
}

void func_001C5418(s32 arg0) {
    func_001C85E8();
    func_001C5C18(&D_00475480, arg0);
}

void func_001C5450(s32 arg0) {
    func_0028FF10();
    func_001C5868(arg0);
}

void func_001C5480(s32 arg0) {
    func_0028FF70();
    func_001C5868(arg0);
}

void func_001C6E88(void) {
    func_001C6D50(1, 0xFFFF);
}

s32 func_001C6F20(void* p)
{
	s32 v0 = *(s32*)((char*)p + 0x1C4);
	s32 v1 = *(s32*)((char*)p + 0x0);
	return v0 < v1;
}

void func_001C71B0(s32 arg0) {
    if (func_0011C330() < 2) {
        func_001C7068(arg0, 5);
    }
}

void func_001C7320(void) {
    func_001C71E8(1, 0xFFFF);
}

void func_001C7470(void **self)
{
    if (*(s32 *)((char *)self + 0x14) == 0) {
        s32 *slot = &D_0047904C;
        void **linked = func_0011E118(slot);
        *(void **)((char *)self + 0x14) = linked;
        *linked = self;
    }
}

s32 func_001C7D58(void) {
    return 0;
}

void func_001C7D98(void) {
    func_001519C8();
}

void func_001C7DB8(void) {

}

void func_001C7DC0(void) {

}

void func_001C7EB0(void) {
    *func_001C7ED8() = (s32*)&func_001C7E88;
}


void func_001C4870(u8* self) { func_001C7340(self); func_001C9118(self, 1); s32 f = *(s32*)(self + 0x3C); if (!(f & 1)) { *(s32*)f |= 2; } else { *(s32*)(self + 0x3C) = f | 2; } S_C4870 s; s.buf = D_00323780; s.x = 0x49; func_001C4920(self, 6, (void*)&s.buf, 1, &s.x); }
void func_001C4A38(void* self, void* list1, void* list2) { void* arr1[16]; s32 tmp1[4]; void* arr2[16]; s32 tmp2[4]; s32 counter1; s32 counter2; func_0024B330(tmp1, list1, 7, 0x10, &counter1, arr1); func_0024B330(tmp2, list2, 7, 0x10, &counter2, arr2); func_001C4920(self, counter1, arr1, counter2, arr2); func_0012BC20(tmp2); func_0012BC20(tmp1); }
void func_001C5260(u8* a) { (void)func_0028FD70(a); u8* s = a; *(s32*)(s+0xD0) = 0; *(s32*)(s+0xD4) = -1; *(s32*)(s+0x108) = -1; *(f32*)(s+0x154) = 200.0f; *(f32*)(s+0x158) = 2000.0f; *(f32*)(s+0x144) = 240.0f; *(f32*)(s+0x148) = -1.0f; func_001C9118(s, 1); s32 p = *(s32*)(s+0x3C); if (!(p & 1)) *(s32*)p &= -0x41; else *(s32*)(s+0x3C) = p & -0x41; }
void func_001C5510(u8* a, f32 v) { *(f32*)(a+0x140) = v; func_001C5868(a); }
void func_001C5530(u8* a, f32 v) { *(f32*)(a+0x144) = v; func_001C5868(a); }
void func_001C54F0(void* self, Quad_001C54F0 value) { *(Quad_001C54F0*)((u8*)self + 0xE0) = value; func_001C5868(self); }
void func_001C5550(u8* a, u8* b) { *(Q*)(a+0x154) = *(Q*)b; func_001C5868(a); }

void func_001C54B0(void* self, s32 value)
{
    func_001C5A40((s32)self);
    *(s32*)((u8*)self + 0xD0) = value;
    func_001C5868(self);
}
void* func_001C7068(u8* self, s32 value) { u32 n = *(u32*)self; if (n >= 0x10) return D_00370AD0; *(u32*)self = n + 1; u8* p = self + (0x1C * n + 4); func_00292034(p, 0, 0x1C); *(s32*)p = value; return p; }
void func_001C74B0(u8* self) { func_0015AD18(&D_00475480, *(void**)(self + 0x14)); func_0011E1F0(((u8*)&D_00475480) + 0x3BCC, *(void**)(self + 0x14)); *(void**)(self + 0x14) = 0; }
s32 func_001C7D60(void* a0) { if (func_0013B500(a0, 0x2F) != 0) return (s32)a0; return *(s32*)((char*)a0 + 0x10); }


void func_001C4FC0(s32* self)
{
    s32 object = self[0];
    if (object != 0) {
        s32 interface = *(s32*)(object + 0x0C);
        s16 offset = *(s16*)(interface + 0x1B0);
        (*(void (**)(void*))(interface + 0x1B4))((void*)(object + offset));
    }
}


void func_001C7A00(u8* self, s32 arg1, s32 arg2)
{
    s16 offset = *(s16*)(*(u8**)(self + 0x0C) + 0x50);
    (*(void (**)(u8*, s32, s32, s32))(*(u8**)(self + 0x0C) + 0x54))(
        self + offset, arg1, 0, arg2);
}

void func_001C7E88(u8* p) { u8* q=*(u8**)(p+0xC); void (*fn)(void*)=*(void (**)(void*))(q+0x4C); fn(p+*(s16*)(q+0x48)); }

extern s32 func_0025D5A8(char*);

u8* func_001C7ED8(u8* self)
{
    u8* entry = (u8*)func_0025D5A8((char*)&D_00475480);
    *(void**)(entry + 8) = *(void**)(self + 0x30);
    *(u8**)(self + 0x30) = entry;
    return entry;
}

struct CallbackTable_1C8168
{
    u8 pad[0x18];
    s16 offset;
    u8 pad2[2];
    void (*call)(u8*, s32, s32, s32, s32, s32);
};
extern s32 func_001C80C0(u8*);
void func_001C8168(u8* self)
{
    if (func_001C80C0(self))
    {
        CallbackTable_1C8168* table = *(CallbackTable_1C8168**)(self + 0xC);
        table->call(self + table->offset, 1, 1, 0, 0, 0);
    }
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
void func_001C4718(s32 arg0, s32 arg1) {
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

void func_001C4DC0(s32 arg0, s32 arg1) {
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

void func_001C4FF8(s32 arg0, s32 arg1) {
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

void func_001C6D50(s32 arg0, s32 arg1) {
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

void func_001C71E8(s32 arg0, s32 arg1) {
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

extern s32 D_004BC220;
extern void func_0027ED18(u8*);
void func_001C4F70(u8* self)
{
    if (*(u8**)self) {
        func_0027ED18((u8*)&D_004BC220);
        u8* q=*(u8**)self;
        u8* t=*(u8**)(q+0xc);
        s16 offset=*(s16*)(t+0x1c0);
        typedef void (*Fn)(u8*);
        Fn fn=*(Fn*)(t+0x1c4);
        fn(q+offset);
    }
}

void func_001C5580(u8* self,s32 value)
{
    if (value==*(s32*)(self+0x14c)) return;
    func_001C5A40((s32)self);
    *(s32*)(self+0x14c)=value;
    if (value) *(s32*)(self+0x150)=0;
    func_001C5A40((s32)self);
}
void func_001C55D8(u8* self,s32 value)
{
    if (value==*(s32*)(self+0x150)) return;
    func_001C5A40((s32)self);
    *(s32*)(self+0x150)=value;
    if (value) *(s32*)(self+0x14c)=0;
    func_001C5A40((s32)self);
}

extern s32 D_0047A208;
void func_001C5A40(u8* self)
{
    if (!*(s32*)(self+0x150))
        func_001C5250(&D_00475480);
    if (!*(s32*)(self+0x14C) && *(s32*)(self+0xD0))
        D_0047A208 = 1;
}

void func_001C7500(u8*, void**, void**);
void func_0011B028(void*, void*);
void func_001C7848(u8* self)
{
    void* first;
    void** slot;
    func_001C7500(*(u8**)(self + 0x10), &first, (void**)&slot);
    if (*slot == self)
        *slot = *(void**)(self + 0x24);
    func_0011B028(first, self);
}

void func_001C7CC8(u8* self, u8* other, s32 clear)
{
    s32 flags = *(s32*)(self + 0x3C);
    if ((flags ^ 1) & 1) {
        *(s32*)flags |= 4;
    } else {
        *(s32*)(self + 0x3C) = flags | 4;
    }
    u8* parent = *(u8**)(self + 0x10);
    if (parent != 0) {
        if (other == self && clear == 0) {
            func_001C74B0(self);
            parent = *(u8**)(self + 0x10);
        }
        *(u8**)(self + 0x14) = *(u8**)(parent + 0x14);
    } else if (clear != 0) {
        *(u8**)(self + 0x14) = 0;
        func_001C7470((void**)self);
    }
}

s32 func_001F43C8(void *);
s32 func_001C4018(u8 *self)
{
    u8 *object = *(u8 **)self;
    u8 *table = *(u8 **)(object + 0xC);
    typedef s32 (*Call)(void *);
    s32 value = (*(Call *)(table + 0x324))(object + *(s16 *)(table + 0x320));
    if (value != 3)
        return *(s32 *)(self + 0x18) == 1;
    if (func_001F43C8(*(void **)self) <= 0) return 2;
    return *(s32 *)(self + 4) != 7;
}

extern u8 D_00317EB8[], D_00317EF8[];
extern void func_001C70D8(void*, void*);
extern void func_001C71B0(void*);
extern void* func_0025E070(s32);
extern void func_001C7130(void*, void*, s32, s32);
extern void func_001C6F30(void*);
void func_001C6EA8(u8* self)
{
    *(s32*)self = 0;
    *(s32*)(self + 0x1C4) = 0;
    func_001C70D8(self, D_00317EB8);
    func_001C70D8(self, D_00317EF8);
    func_001C71B0(self);
    func_001C7130(self, func_0025E070(0x23), 0x1A8, 0x23);
    func_001C6F30(self);
}

struct SlotOwner_001C5E08 { u8 pad[0x4988]; s32 slots[256]; u32 active; u8 gap[8]; s32 count; s32* data; u8 rest[4]; };
extern void func_00292034(void*, s32, s32);
extern s32 func_001C5C18(s32*, s32);
void func_001C5E08(SlotOwner_001C5E08* self)
{
    if (!self->active) return;
    self->active = 0;
    func_00292034((u8*)self + 0x4DA0, 0, 0x20);
    func_00292034(self->data, 0, self->count * 32);
    for (u32 i = 0; i < 256; ++i) {
        s32 slot = self->slots[i];
        if (slot) func_001C5C18((s32*)self, slot);
    }
}

extern void func_0015B6B0(void*, void*);
void func_001C78A0(u8* self)
{
    u64 flags = *(u64*)(self + 0x28) | (1ULL << 56);
    *(u64*)(self + 0x28) = flags;
    typedef s32 (*Query)(void*);
    s32 result = (flags & (1ULL << 60))
        ? (*(Query*)(*(u8**)(self + 0xC) + 0xD4))(self + *(s16*)(*(u8**)(self + 0xC) + 0xD0))
        : 0;
    if (result)
        func_0015B6B0(&D_00475480, (void*)result);
    u8* table = *(u8**)(self + 0xC);
    typedef void (*Call)(void*, s32, void*);
    (*(Call*)(table + 0x24))(self + *(s16*)(table + 0x20), 0, self);
}

extern s32 D_00323740[];
void* func_001C4088(void* self, s32* out)
{
    s32 index = *(s32*)((u8*)self + 4);
    void* value = 0;
    u8* slots;
    if (index == -1)
        goto finish;
    slots = (u8*)self + 56;
    goto slot;
next:
    index = D_00323740[index];
    if (index == -1)
        goto finish;
slot:
    value = *(void**)((u32)slots + ((u32)index << 4));
    if (!value)
        goto next;
finish:
    *out = 0;
    return value;
}

extern f32 func_002A3408(f32);
extern void func_001C5630(f32, f32, f32, f32, s32, s32);
void func_001C57A8(f32 a, f32 b, f32 c, f32 d, s32 first, s32 second)
{
    f32 x = func_002A3408(a * 0.008726647f);
    f32 y = x + x * x * x;
    f32 z = func_002A3408(c * 0.008726647f);
    func_001C5630(y, b * 0.003921569f, z + z * z * z, d * 0.003921569f, first, second);
}

struct SelectionNode_1C7130 { u8 pad[4]; s32 first; u8 rest[0x34]; s32 last; };
struct SelectionEntry_1C7130 { u8 pad[8]; SelectionNode_1C7130* node; s32 value; s32 context; };
extern SelectionEntry_1C7130* func_001C7068(void*, s32);
void func_001C7130(void* pool, void* pointer, s32 value, s32 context)
{
    SelectionNode_1C7130* node = (SelectionNode_1C7130*)pointer;
    s32 active = 1;
    if (!node) active = 0;
    else active = node->first != node->last;
    if (active) {
        SelectionEntry_1C7130* entry = func_001C7068(pool, 2);
        entry->node = node;
        entry->value = value;
        entry->context = context;
    }
}


extern void* func_001C7068(u8*, s32);

void func_001C70D8(u8* self, u8* item)
{
    s32 different;
    if (!item)
        different = 0;
    else
        different = *(void**)(item + 4) != *(void**)(item + 0x3C);
    if (different != 0) {
        u8* slot = (u8*)func_001C7068(self, 0);
        *(u8**)(slot + 4) = item;
    }
}
