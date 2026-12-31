// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

void func_0024D750(s32,s32);
s32 func_00238500(s32, s32);
s32 func_0023F400();
s32 func_001F3C80();
s32 func_00238568(s32);
s32 func_0023CC40();
s32 func_00150630(s32 *, s32);
extern s32 D_00475480;
s32 func_0013BD00(s32, void *);
s32 func_001C7DC8();
s32 func_00188A38(s32);
s32 func_0023EDC8();
s32 func_0013B500(s32, s32);
s32 func_00189078(s32, s32, void *);
s32 func_001BE918(s32);
s32 func_001F4AD0(s32 *, s32);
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

s32 func_0024C668(char *self)
{
    if (*(s32 *)(self + 0xC0) == -1) return 0;
    return func_00150630(&D_00475480, *(s32 *)(self + 0xC0));
}

s32 func_0024C6A0(char *self)
{
    s32 a1 = *(s32 *)(self + 0xBC);
    if (a1 == -1) {
        return 0;
    }
    return func_00150630(&D_00475480, a1);
}

s32 func_0024C260(void* unused, void* object)
{
    s32 result = 0;
    if ((*(u64*)((u8*)object + 0x18) & 0x10000ULL) == 0)
        result = *(s32*)((u8*)object + 0x80) > 0;
    return result;
}

s32 func_0024DB68(void* self)
{
    u8* object = *(u8**)((u8*)self + 0x288);
    object = *(u8**)(object + 0x14);
    s32 result = 0;
    if (object != 0)
        result = *(u32*)object < 1;
    return result;
}

void func_0024D588(char *arg0) {
    s32 temp_a0;
    func_001C7DC8();
    temp_a0 = *(s32 *)(arg0 + 0xDC);
    if (temp_a0 != 0) {
        func_0013BD00(temp_a0, arg0);
    }
}

void func_0024D640(char *self, s32 value)
{
    s32 temp_s0;

    if (*(s32 *)(self + 0xDC) != 0) {
        func_00189078(*(s32 *)(self + 0xDC), 2, self);
        temp_s0 = func_001F4AD0(&D_00475480, 0);
        if (temp_s0 != 0) {
            if (func_0013B500(temp_s0, 0x33) != 0) {
                func_001BE918(temp_s0 + 0xF7C);
            }
        }
    } else {
        *(s32 *)(self + 0xE0) = value;
    }
}

s32 func_0024D6B0(void* pgoal)
{
    s32* pobject = (s32*)pgoal;
    s32 value;
    if (*(s32*)((char*)pobject + 0xDC) == 0) {
        value = *(s32*)((char*)pobject + 0xE0);
    } else {
        value = func_00188A38(*(s32*)((char*)pobject + 0xDC));
    }
    return value;
}

void func_0024D750(s32 arg0, s32 arg1) {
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

void func_0024D888(void) {
    func_0024D750(1, 0xFFFF);
}

void func_0024D9A8(s32 arg0) {
    func_0023F400();
    func_00238500(arg0 + 0x29C, arg0);
}

void func_0024DB18(s32 arg0) {
    func_001F3C80();
    func_00238568(arg0 + 0x29C);
}

void func_0024DB48(void) {
    func_0023CC40();
}

void func_0024E180(char* self, s32 value)
{
    if (*(s32*)(self + 0x214) == value) return;
    *(s32*)(self + 0x214) = value;
    if (value) *(s32*)(self + 0x218) = 0;
}

s32 func_0024E2A8(char* self)
{
    s32 v = *(s32*)(self + 0x214);
    return v != 0 ? 0 : 7;
}

s32 func_0024E3F8(void) {
    return 1;
}

void func_0024F068(char* self, s32 value)
{
    s32 tmp_v0 = func_0023EDC8();
    char* p = *(char**)(self + 0x218);
    if (p != 0) {
        if (*(s32*)(p + 0x48) == value) {
            *(char**)(self + 0x218) = 0;
        }
    }
}

struct S_24D6B0 { u8 pad0[0xDC]; void* pDC; s32 pE0; };

typedef long long v2l __attribute__((vector_size(16)));

struct S_27CC70 { u8 pad0[0x1E0]; void* field1E0; };

typedef void (*Fn_1F66D8)(u8*, s32, u8*);

extern void func_0028F260(void*);

extern void func_0011C8C0(void*, v2l);

extern v2l D_00317550;

extern void func_0014D1F0(void* a0, void* a1);

extern s32 func_001D24D0(void* buf, s32 src);

s32 func_0024D6B0(S_24D6B0* self) ;

struct Q_141308 { u64 x; } __attribute__((packed));

struct Q_213E90 { u64 x; } __attribute__((packed));

void func_0024D9A8(void* self, s32 a1) ;

void func_0024E878(u8* s, f32 x) { if (*(s32*)(s+0x1B4) != 0) return; *(f32*)(s+0x1BC)=x; v2l buf[3]; func_0011C8C0(buf, D_00317550); *(v2l*)(s+0x1C0)=buf[0]; *(v2l*)(s+0x1D0)=buf[1]; *(v2l*)(s+0x1E0)=buf[2]; if (*(s32*)(s+0x4C) != 0) func_0028F260(s); }

void func_0024DCE0(void* self)
{
    u8* inner = *(u8**)((u8*)self + 0x288);
    u32* value = *(u32**)(inner + 0x14);
    if (value)
        *value = 0;
}

extern s32 func_0023F3B8(u8*, s32);
extern void func_0024DF48(u8*, s32, s32);
void func_0024DF00(u8* self, s32 key, s32 value) {
    s32 p = func_0023F3B8(self, key);
    if (p) {
        func_0024DF48(self, p, value);
    }
}

struct State_0024C1B0 {
    u8 pad0[0x30];
    s32 count;
    void* objects[1];
};
void func_0024C1B0(State_0024C1B0* self) {
    for (s32 index = 0; index < self->count; ++index) {
        *(s32*)((u8*)self->objects[index] + 0xF8) = 0;
    }
}

extern void func_0028FD70(void*);
void func_0024D4B8(u8* self)
{
    func_0028FD70(self);
    *(s32*)(self + 0xE4) = -1;
    *(s32*)(self + 0x100) = -1;
    *(s32*)(self + 0xEC) = -1;
    *(s32*)(self + 0xE8) = -2;
}

extern void func_0023D338(void*);
extern f32 func_002A3EE8(f32,f32);
extern void func_0024E878(void*,f32);
void func_0024E3A8(u8* p)
{
    func_0023D338(p);
    u8* t=*(u8**)(p+12);
    typedef f32*(*Fn)(void*);
    f32* r=(*(Fn*)(t+0x124))(p+*(s16*)(t+0x120));
    f32 v=func_002A3EE8(r[1],r[0]);
    func_0024E878(p,v);
}

typedef long long Quad_0024E988 __attribute__((vector_size(16)));
extern f32 func_0011D4F8(void*);
void func_0024E988(u8* p, u8* src)
{
    if (!*(u32*)(p+0x1b4)) {
        *(f32*)(p+0x1bc)=func_0011D4F8(src);
        *(Quad_0024E988*)(p+0x1c0)=*(Quad_0024E988*)(src+0x00);
        *(Quad_0024E988*)(p+0x1d0)=*(Quad_0024E988*)(src+0x10);
        *(Quad_0024E988*)(p+0x1e0)=*(Quad_0024E988*)(src+0x20);
    }
}

typedef s32 (*Call_0024FC50)(u8*);
extern s32 func_0025CDD0(void*,void*);
s32 func_0024FC50(u8* self,u8* arg)
{
    if (!func_0025CDD0(self,arg)) return 0;
    u8* object=*(u8**)(arg+4);
    u8* table=*(u8**)(object+0xc);
    return (*(Call_0024FC50*)(table+0x214))(object+*(s16*)(table+0x210));
}

typedef long long Quad_24E8E8 __attribute__((vector_size(16)));
extern f32 func_001205C8(Quad_24E8E8);
void func_0024E8E8(u8* self,Quad_24E8E8 value)
{
    f32 result=func_001205C8(value);
    func_0024E878(self,result);
}

void func_0013BEC0(u8*,s32,u8*);
void func_0024BF20(void*);
void func_0024C118(void*);
void func_0024D5C0(u8* self,s32 mode,u8* data)
{
    func_0013BEC0(self,mode,data);
    if (mode == 0x18) {
        s32 node = func_001F4AD0(&D_00475480,0);
        if (node && func_0013B500(node,0x33)) {
            void* p = *(void**)(node + 0xF90);
            if (p) {
                func_0024BF20(p);
                func_0024C118(*(void**)(node + 0xF90));
            }
        }
    }
}

typedef long long Vector_24F278 __attribute__((vector_size(16)));
extern Vector_24F278 D_00317560;
s32 func_00138AC8(s32);
u8* func_00136EE0(u8*,u8*,s32,s32);
struct Table_24F278 { u8 pad[0x18]; s16 offset; u8 gap[2]; void (*call)(u8*,s32,Vector_24F278*,f32,f32); };
Vector_24F278 func_0024F278(u8* self,u8* object,f32 value)
{
    Vector_24F278 result = D_00317560;
    if (object && !func_00138AC8((s32)object)) {
        u8* p = func_00136EE0(*(u8**)(object + 0x14),self,1,1);
        if (p) {
            u8* target = *(u8**)(p + 4);
            Table_24F278* table = *(Table_24F278**)target;
            table->call(target + table->offset,0,&result,value,*(f32*)(object + 0x40));
        }
    }
    return result;
}

Vector_24F278 func_0024F318(u8* self,u8* object,f32 value)
{
    Vector_24F278 result = D_00317560;
    if (object && !func_00138AC8((s32)object)) {
        u8* p = func_00136EE0(*(u8**)(object + 0x14),self,6,1);
        if (p) {
            u8* target = *(u8**)(p + 4);
            Table_24F278* table = *(Table_24F278**)target;
            table->call(target + table->offset,0,&result,value,*(f32*)(object + 0x40));
        }
    }
    return result;
}

void func_0024DFC8(void*,s32);
void func_0023DD40(void*);
void func_0024DF48(u8* self, s32 value, s32 notify)
{
    if (*(s32*)(self + 0x28C) != value || (notify && func_0024DB68(self))) {
        *(s32*)(self + 0x28C)=value;
        func_0024DCE0(self);
        if (notify) {
            func_0024DFC8(self,1);
            func_0023DD40(self);
        }
    }
}

void func_001F3BF8(u8*);
s32 func_0028F068(s32, s32, s32);
void func_0024DCF8(u8*, s32);
void func_0023B978(void*, void*);
void func_00238508(void*);
void func_0024D9D8(u8* self)
{
    func_001F3BF8(self);
    func_0028F068((s32)self, *(s32*)(self + 0x48), 1);
    func_0028F068((s32)self, *(s32*)(self + 0x4C), 1);
    s32 flags = *(s32*)(self + 0x3C);
    if ((flags ^ 1) & 1) {
        *(s32*)flags |= 0x20;
    } else {
        *(s32*)(self + 0x3C) = flags | 0x20;
    }
    s32 key = *(s32*)(self + 0x294);
    if (key != -1) {
        s32 entry = func_0023F3B8(self, key);
        *(s32*)(self + 0x298) = entry;
        if (entry != 0) {
            func_0024DCF8(self, entry);
            func_0023B978(self, *(void**)(self + 0x298));
        }
    }
    func_00238508(self + 0x29C);
}

void func_001F3C48(void*);
extern f32 D_0036BB98[];
void func_0024DA88(u8* self)
{
    func_001F3C48(self);
    u8* table = *(u8**)(self + 0xC);
    typedef f32* (*Call)(u8*);
    Call call = *(Call*)(table + 0x124);
    f32* pair = call(self + *(s16*)(table + 0x120));
    f32 value = func_002A3EE8(pair[1], pair[0]);
    func_0024E878(self, value);
    s32 flags = *(s32*)(self + 0x3C);
    *(f32*)(self + 0x21C) = D_0036BB98[0];
    *(s32*)(self + 0x218) = 0;
    *(f32*)(self + 0x284) = D_0036BB98[0];
    if ((flags ^ 1) & 1) {
        *(s32*)flags |= 0x10;
    } else {
        *(s32*)(self + 0x3C) = flags | 0x10;
    }
}

void func_001F3B50(u8*);
void func_0024F188(u8*, f32);
void func_0023B5C0(u8*, s32);
void func_002384F8(u8*, u8*);
void func_0024D8A8(u8* self)
{
    func_001F3B50(self);
    *(s32*)(self + 0x294) = -1;
    *(f32*)(self + 0x290) = 1.0f;
    *(f32*)(self + 0x210) = 1.0f;
    func_0024F188(self, 1.0f);
    func_0024E878(self, 0.0f);
    func_0023B5C0(self, 1);
    *(f32*)(self + 0x230) = 30.0f;
    func_002384F8(self + 0x29C, self);
}

struct Dispatch_24C118 {
    u8 pad[0x74];
    s32 count;
    s32 entries[12];
    s32 pad2;
    s32 target;
};
extern s32 D_00349370[];

extern void func_00262540(s32, s32, s32);
void func_0024C118(void* ptr)
{
    Dispatch_24C118* self = (Dispatch_24C118*)ptr;
    for (s32 i = 0; i < self->count; ++i) {
        s32 value = D_00349370[i];
        if (func_0024D6B0((void*)self->entries[i]))
            func_00262540(self->target, 0x3C1, value);
        else
            func_00262540(self->target, 0x3C2, value);
    }
}

typedef unsigned int Quad_24F0B0 __attribute__((mode(TI)));
union Value_24F0B0 { Quad_24F0B0 quad; f32 f[4]; };
struct Table_24F0B0 {
    u8 pad[0x120]; s16 getOffset; void* (*get)(void*);
    u8 pad128[0x20]; s16 setOffset; void (*set)(void*, Quad_24F0B0);
};
extern f32 func_002A3EE8(f32, f32);
extern f32 func_0011E3B8(f32);
extern f32 func_0011E598(f32, f32, f32, f32*, f32*);
extern f32 D_0036BB98[];
void func_0024F0B0(u8* self) {
    Table_24F0B0* table = *(Table_24F0B0**)(self + 0xC);
    u8* item = (u8*)table->get(self + table->getOffset);
    f32 angle = func_0011E3B8(*(f32*)(self + 0x1BC) - func_002A3EE8(*(f32*)(item + 4), *(f32*)item));
    Value_24F0B0 value;
    value.quad = *(Quad_24F0B0*)(*(u8**)(self + 0x4C) + 0xB0);
    if (func_0011E598(0.0f, angle, D_0036BB98[1], (f32*)(self + 0x204), &value.f[2]) == 0.0f) {
        value.f[2] = func_0011E3B8((2.0f * angle) / D_0036BB98[1]);
    }
    table = *(Table_24F0B0**)(self + 0xC);
    table->set(self + table->setOffset, value.quad);
}
