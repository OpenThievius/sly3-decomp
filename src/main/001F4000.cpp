// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_00169BF8(s32);
s32 func_00274710(s32, s32, s32, s32);
void func_001F5988(s32, s32);
void func_001F6498(s32, s32);
s32 func_0023CC40();
s32 func_001852E0(s32 *);
s32 func_00185328(s32 *, s32);
extern s32 D_0036C700;
s32 func_0022D318(s32);
s32 func_0023DDA0();
s32 func_00273E48(s32, s32, void *, s32);
s32 func_00273ED0(s32, s32, void *, s32);
s32 func_0011AF60(s32 *, void *);
s32 func_0011B028(s32 *, void *);
s32 func_0011B0C0(s32 *, void *);
extern s32 D_00479BE0;
s32 func_001C8970(void *, s32, s32 *, s32);
s32 func_0023C0B8();
void *func_00241268(void *);
s32 func_0028F068(void *, s32, s32);
extern s32 D_00346FC0;

struct T_1F5B88 { u8 pad[0x164]; s32 x164; u8 pad2[0x1B8-0x168]; s32 x1B8; };
struct S_1F5B88 { u8 pad[0x10]; void* x10; u8 pad2[0x3C-0x14]; s32 x3C; };
struct T_1F5B28 { u8 pad[0x10D0]; void* x10D0; };
struct S_1F5B28 { u8 pad[0x10]; void* x10; };
struct S_1F4E20 { u8 pad[8]; s32 f8; s32 fC; };
struct State_F43F8 { u8 pad0[0x16C]; s32 x16C; s32 x170; };
typedef void (*Fn_1F66D8)(u8*, s32, u8*);
extern void func_001F4EC0(S_1F4E20* self);
extern void func_001F4EC0(void*);
extern s32 func_001F43C8(u8*);
extern void func_001F43D0(u8*, s32);
extern void func_0023F400(void* a0, s32 a1);
extern void* func_001D2538(s32* a);
extern void* func_002BCAD8(void*, s32);
extern void func_001854C8(u8*, s32, void*);
extern void func_00238980(void*);
extern void func_00252FC0(void*, s32);
extern void func_00238978(void*);
extern void func_00170360(void*);
extern void func_001F5C58(void*);
extern void func_001F6148(void*, s32, void*);
extern void func_001F5CC8(void*);
void func_001F5B28(S_1F5B28* a0) ;
void func_001F5B88(S_1F5B88* a0) ;
void func_001F4950(u8* s, void* a1) ;
void func_001F43F8(State_F43F8* a, s32 v) ;
void func_001F66D8(u8* self, s32 a1) ;
void func_001F4E48(S_1F4E20* self);
void func_001F4E98(S_1F4E20* self);
void func_001F4E70(S_1F4E20* self);
void func_001F4E20(S_1F4E20* self);
s32 func_001F43C0(void) {
    return 0;
}

s32 func_001F43C8(void* p)
{
    return *(s32*)((char*)p + 0x16C);
}

s32 func_001F4618(void* self)
{
    extern u8 D_0036E6D0[];
    return *(void**)((u8*)self + 0x134) != D_0036E6D0;
}

s32 func_001F43F0(void* self)
{
    return *(s32*)((char*)self + 0x170);
}

s32 func_001F4430(void* p)
{
    return *(s32*)((char*)p + 0x174);
}

s32 func_001F4458(void* self)
{
    return *(s32*)((char*)self + 0x178);
}

void func_001F4500(s32 arg0, s32 arg1) {
    func_00274710(func_00169BF8(0x130), arg1, 1, arg0);
}

void func_001F47C8(char *self, s32 value)
{
    s32 old = *(s32 *)(self + 0x148);
    if (value != old) {
        if (old != 0) {
            func_00273ED0(old, 0, self, 1);
        }
        *(s32 *)(self + 0x148) = value;
        if (value != 0) {
            func_00273E48(value, 0, self, 1);
        }
    }
}

void func_001F48F8(void) {

}

s32 func_001F4B30(void* p) { return *(s32*)((char*)p + 0x110C); }

void func_001F4D28(void) {

}

void func_001F4D30(void) {

}

void func_001F4E10(void* self, s32 value)
{
    *(s32*)((char*)self + 0x10) = value;
}

void func_001F4EC0(void *obj)
{
    s32 result;
    s32 flag;

    result = func_0011B0C0(&D_00479BE0, obj);
    flag = 0;
    if (*(s32 *)((char *)obj + 0xC) == 0) {
        flag = *(s32 *)((char *)obj + 0x8) > 0;
    }
    if (result != flag) {
        if (flag != 0) {
            func_0011AF60(&D_00479BE0, obj);
        } else {
            func_0011B028(&D_00479BE0, obj);
        }
    }
}

void func_001F5AC0(void) {
    func_001F5988(1, 0xFFFF);
}

void func_001F5CC8(char* self)
{
    s32 v = *(s32*)(self + 0x38);
    if (v != 0) {
        func_0022D318(v);
    }
}

void func_001F65D0(void) {
    func_001F6498(1, 0xFFFF);
}

void func_001F6668(void *pgoal)
{
    s32 f1, f2;
    func_0023C0B8();
    void *pobject = func_00241268(pgoal);
    *(s32 *)((char *)pobject + 0xE0) = 1;
    func_0028F068(pgoal, *(s32 *)((char *)pgoal + 0x48), 0x16);
    func_0028F068(pgoal, *(s32 *)((char *)pgoal + 0x4C), 0);
    func_001C8970(pgoal, 1, &D_00346FC0, 0);
}

void func_001F7568(void) {
    func_0023CC40();
}

void func_001F7748(void* self)
{
    s32 r = func_0023DDA0();
    *(s32*)((char*)self + 0x160) = r;
}

void func_001F7C70(void) {
    func_00185328(&D_0036C700, func_001852E0(&D_0036C700) + 1);
}

void func_001F7FA8(void) {

}


void func_001F43F8(State_F43F8* a, s32 v) { a->x170 = v; func_001F43D0((u8*)a, func_001F43C8((u8*)a)); }
void func_001F4950(u8* s, void* a1) { u32 n = *(u32*)(s+0x4F6C); if (n < 4) { u32* arr = (u32*)(s+0x4F70); *(void**)&arr[n] = a1; *(u32*)(s+0x4F6C) = n+1; void* p = func_002BCAD8(a1, 1); if (*(void**)((u8*)p+8) == 0) { s32 local[2]; local[0]=0x10; local[1]=0x10; void* r = func_001D2538(local); *(void**)((u8*)p+8) = r; } } }
void func_001F4E20(S_1F4E20* self) { self->f8 = self->f8 + 1; func_001F4EC0(self); }
void func_001F4E48(S_1F4E20* self) { self->f8 = self->f8 - 1; func_001F4EC0(self); }
void func_001F4E70(S_1F4E20* self) { self->fC = self->fC + 1; func_001F4EC0(self); }
void func_001F4E98(S_1F4E20* self) { self->fC = self->fC - 1; func_001F4EC0(self); }
void func_001F5B28(S_1F5B28* a0) { func_00238978(a0); func_001854C8((u8*)&D_0036C700, 0x1A, a0->x10); func_00170360(((T_1F5B28*)a0->x10)->x10D0); func_001F5C58(a0); func_001F6148(a0, 0, 0); }
void func_001F5B88(S_1F5B88* a0) { func_00238980(a0); func_001F6148(a0, -1, 0); func_001F5CC8(a0); ((T_1F5B88*)a0->x10)->x164 = a0->x3C; func_001854C8((u8*)&D_0036C700, 0x1B, a0->x10); func_00252FC0(a0->x10, 0x41); ((T_1F5B88*)a0->x10)->x1B8 = 0; }
void func_001F66D8(u8* self, s32 a1) { func_0023F400(self, a1); u32 obj = *(u32*)(self + 0xC); s16 off = *(s16*)(obj + 0x1C0); obj = *(u32*)(obj + 0x1C4); ((Fn_1F66D8)obj)(self + off, a1, self + 0x160); }

extern u8 D_0036E740[];
s32 func_001F4AD0(s32 unused, s32 index)
{
    return func_001F4B30(D_0036E740 + index * 0x11C0);
}

s32 func_001F4430(void*);
void func_001F4438(void*, s32);
void func_001F4460(void* self, s32 value)
{
    *(s32*)((u8*)self + 0x178) = value;
    func_001F4438(self, func_001F4430(self));
}

extern void* func_001C9A50(s32);
extern void func_002B86C8(void*);
extern u8 D_00350860[];
void* func_001F4900(void* arg) { void* p=func_001C9A50(0x30); func_002B86C8(p); *(void**)((u8*)p+0x20)=arg; *(void**)((u8*)p+0xC)=D_00350860; return p; }

extern u8 D_0036E740[];
struct State_1F4B38;
struct Object_1F4B38;
extern void func_001F4B38(State_1F4B38*, Object_1F4B38*);
void func_001F4B00(s32 unused, s32 index, s32 value)
{
    func_001F4B38((State_1F4B38*)(D_0036E740 + index * 0x11C0),
                   (Object_1F4B38*)value);
}


void func_001F4438(void* self, s32 value)
{
    s32 v = *(s32*)((u8*)self + 0x178);
    *(s32*)((u8*)self + 0x17C) = 0;
    v = value < v ? value : v;
    if (!(0 < v)) v = 0;
    *(s32*)((u8*)self + 0x174) = v;
}

extern void func_00238970(void*);
extern void func_00252E40(void*, s32);
void func_001F5AE0(u8* self)
{
    func_00238970(self);
    func_00252E40(*(void**)(self + 0x10), 0x41);
    u8* item = *(u8**)(self + 0x10);
    *(s32*)(self + 0x30) = -1;
    *(s32*)(self + 0x3C) = *(s32*)(item + 0x164);
}

struct Dispatch_001F67F0 { u8 prefix[0x280]; s16 offset; u16 pad; void (*call)(void*, s32); };
struct Object_001F67F0 { u8 prefix[0xC]; Dispatch_001F67F0* dispatch; };
extern void func_001FCB20(void*);
void func_001F67F0(Object_001F67F0* self)
{
    func_001FCB20(self);
    Dispatch_001F67F0* dispatch = self->dispatch;
    dispatch->call((u8*)self + dispatch->offset, -1);
}


void func_001F7700(u8* self, s32 value)
{
    if (*(s32*)(self + 0x130) == 1)
        return;
    *(s32*)(self + 0x16C) = value;
    u8* table = *(u8**)(self + 0xC);
    s16 offset = *(s16*)(table + 0x280);
    void (*callback)(u8*, s32) = *(void (**)(u8*, s32))(table + 0x284);
    callback(self + offset, 1);
}

void func_001F43D0(u8* p,s32 value) { s32 v=*(s32*)(p+0x170); v=value<v?value:v; if(!(0<v)) v=0;*(s32*)(p+0x16C)=v; }

struct List_1F4630 { u8 pad[0x45E8]; s32 count; s32 values[32]; };
extern List_1F4630 D_00475480;
s32 func_001F4350(s32 self, s32 mode)
{
    if (mode != 1 && self == func_001F4AD0((s32)&D_00475480, 0)) return 1;
    if (mode && self == func_001F4AD0((s32)&D_00475480, 1)) return 1;
    return 0;
}

s32 func_001F4630(s32 value)
{
    s32 i = D_00475480.count;
    while (--i >= 0)
        if (D_00475480.values[i] == value) return 1;
    return 0;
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
void func_001F5988(s32 arg0, s32 arg1) {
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

void func_001F6498(s32 arg0, s32 arg1) {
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

void func_0013BEC0(u8*,s32,u8*);
void func_00244CA8(void*,f32);
void func_002BBCD8(void*,s32);
void func_001F4278(u8* self,s32 mode,u8* data)
{
    func_0013BEC0(self,mode,data);
    if (mode == 7) {
        u8* p = self + 0x150;
        if (p && *(u8**)p) {
            func_00244CA8(*(u8**)p,0.0f);
            func_002BBCD8(p,0);
        }
    }
}

s32 func_001FE728(void*,s32);
struct SelectTable_001F6830
{
    u8 pad[0x280];
    s16 offset;
    u8 padding[2];
    void (*call)(u8*, s32);
};
void func_001F6830(u8* self, s32 mode, u8* data)
{
    func_0013BEC0(self,mode,data);
    if (mode == 0xB && *(s32*)data == *(s32*)(self + 0x140) && *(s32*)(data + 8) == 0x9D)
    {
        u8* p = *(u8**)(self + 0x198);
        if (p != 0)
            func_001FE728(p, 1);
        SelectTable_001F6830* t = *(SelectTable_001F6830**)(self + 0xC);
        t->call(self + t->offset, -1);
    }
}

s32 func_001F57E0(u8*, s32);
s32 func_001F5838(u8* self, s32 mode)
{
    switch (mode)
    {
        case 0:
#ifdef SLY3_PAL
            return 0x25F;
#else
            return 0x264;
#endif
        case 8:
            if (*(s32*)(self + 0x284))
            {
#ifdef SLY3_PAL
                return 0x260;
#else
                return 0x265;
#endif
            }
            break;
    }
    return func_001F57E0(self, mode);
}

void func_001D2898(void*, void*, s32, s32);
void func_001F4670(s32 value, s32 enabled)
{
    if (enabled == func_001F4630(value)) return;
    if (enabled != 0) {
        s32 count = D_00475480.count;
        if ((u32)count < 16) {
            D_00475480.values[count] = value;
            D_00475480.count = count + 1;
        }
    } else {
        for (s32 i = 0; i < D_00475480.count; ++i) {
            if (D_00475480.values[i] == value) {
                func_001D2898(&D_00475480.values[i], &D_00475480.values[i + 1],
                              (D_00475480.count - i - 1) * 4, i * 4);
                --D_00475480.count;
                return;
            }
        }
    }
}

void func_001F7388(void*);
extern f32 D_0036BB9C;
struct TimerTable_1F7A20 {
    u8 pad[0x280];
    s16 offset;
    u8 gap[2];
    void (*change)(void*, s32);
};
void func_001F7A20(u8* self)
{
    func_001F7388(self);
    if (*(s32*)(self + 0x130) == 0) {
        f32 remaining = *(f32*)(self + 0x1A8) - D_0036BB9C;
        *(f32*)(self + 0x1A8) = remaining;
        if (remaining <= 0.0f) {
            TimerTable_1F7A20* table = *(TimerTable_1F7A20**)(self + 0xC);
            table->change(self + table->offset, 4);
        }
    }
}

void func_001F7D50(u8* self)
{
    func_001F7388(self);
    if (*(s32*)(self + 0x130) == 0) {
        f32 remaining = *(f32*)(self + 0x1A8) - D_0036BB9C;
        *(f32*)(self + 0x1A8) = remaining;
        if (remaining <= 0.0f) {
            TimerTable_1F7A20* table = *(TimerTable_1F7A20**)(self + 0xC);
            table->change(self + table->offset, 4);
        }
    }
}

extern void func_0023C580(u8*);
extern s32 func_0017E5D8(s32, s32, s32, s32);
extern s32 func_0028F068(s32, s32, s32);
void func_001F6728(u8* self)
{
    func_0023C580(self);
    u8* object = (u8*)func_0017E5D8((s32)&D_00475480, 1, 0x11, (s32)self);
    *(u8**)(self + 0x144) = object;
    if (object) {
        u8* table = *(u8**)(object + 0xC);
        typedef void (*Call)(u8*);
        (*(Call*)(table + 0x4C))(object + *(s16*)(table + 0x48));
    }
    func_0028F068((s32)self, *(s32*)(self + 0x48), 2);
}

extern s32 func_001A91D8(void*);
extern u8 D_0036E740[];
extern s32 func_00165B28(s32*);

void func_001F4A80(u8* self)
{
    s32 index = *(s32*)(self + 0x130);
    if (index == -1) index = 0;
    if (!func_001A91D8(D_0036E740 + index * 0x11C0))
        func_00165B28((s32*)&D_00475480);
}

struct Dispatch_1F6798 {
    u8 pad[0x280];
    s16 adjustment;
    u16 pad1;
    void (*reset)(void*, s32);
};

extern void func_001FC968(void*);
extern s32 func_0028F068(s32, s32, s32);
extern f32 D_00325520;

void func_001F6798(u8* self)
{
    func_001FC968(self);
    Dispatch_1F6798* dispatch = *(Dispatch_1F6798**)(self + 0xC);
    dispatch->reset(self + dispatch->adjustment, 0);
    *(f32*)(self + 0x168) = D_00325520;
    func_0028F068((s32)self, *(s32*)(self + 0x4C), 0);
}

extern void func_00259D10(void*);
void func_001F5C58(u8* self) {
    func_001F4B00((s32)&D_00475480, *(s32*)(*(u8**)(self + 0x38) + 0x130), (s32)*(u8**)(self + 0x10));
    func_00259D10(*(u8**)(self + 0x10) + 0x4B0);
    *(s32*)(*(u8**)(self + 0x10) + 0x164) = *(s32*)(*(u8**)(self + 0x38) + 0x164);
    if (*(s32*)(*(u8**)(self + 0x10) + 0x11CC) == 3)
        *(s32*)(*(u8**)(self + 0x10) + 0x1B8) = 1;
}

extern void func_00259D50(void*);
void func_001F5CF0(u8* self) {
    u8* source = *(u8**)(self + 0x38);
    if (source) {
        u8* object = *(u8**)(self + 0x10);
        if (*(s32*)(object + 0x130) != -1)
            func_001F4B00((s32)&D_00475480, *(s32*)(object + 0x130), (s32)source);
        func_00259D50(*(u8**)(self + 0x10) + 0x4B0);
        if (*(s32*)(*(u8**)(self + 0x10) + 0x11CC) == 2)
            func_001F6148(self, -1, 0);
        *(u8**)(self + 0x38) = 0;
    }
}

extern void func_001C7A00(void *, s32, s32);

void func_001F4748(u8* self, u8* value) {
    u8* old = *(u8**)(self + 0x144);
    if (value != old) {
        if (old)
            func_00273ED0((s32)old, 0, self, 1);
        *(u8**)(self + 0x144) = value;
        if (value) {
            *(s32*)(value + 0x124) = -1;
            func_001C7A00(*(u8**)(self + 0x144), 0, 0);
            func_00273E48(*(s32*)(self + 0x144), 0, self, 1);
        }
    }
}

extern void func_001F65F0(u8*);
void func_001F7CA8(u8* self) {
    func_001F65F0(self);
    *(f32*)(self + 0x17C) = 45.0f;
    *(f32*)(self + 0x18C) = 75.0f;
    *(f32*)(self + 0x174) = 250.0f;
    *(f32*)(self + 0x178) = 50.0f;
    *(f32*)(self + 0x184) = 0.2f;
    *(f32*)(self + 0x180) = 0.65f;
    *(f32*)(self + 0x154) = 0.25f;
    *(s32*)(self + 0x1AC) = 10;
    *(s32*)(self + 0x1B0) = 20;
    *(f32*)(self + 0x1A0) = 4.0f;
    *(f32*)(self + 0x1A4) = 5.0f;
}

void func_001F4D38(u8* self, u8* next) {
    u8* old = *(u8**)(self + 0x168);
    if (old == next) return;
    typedef void (*Call)(void*);
    if (old) {
        u8* table = *(u8**)(old + 0xC);
        (*(Call*)(table + 0x1B4))(old + *(s16*)(table + 0x1B0));
    }
    *(u8**)(self + 0x168) = next;
    if (next) {
        *(u8**)(next + 0x13C) = self;
        if (*(s32*)(self + 0x130) != -1) {
            u8* current = *(u8**)(self + 0x168);
            u8* table = *(u8**)(current + 0xC);
            (*(Call*)(table + 0x1C4))(current + *(s16*)(table + 0x1C0));
        } else {
            u8* current = *(u8**)(self + 0x168);
            u8* table = *(u8**)(current + 0xC);
            (*(Call*)(table + 0x1B4))(current + *(s16*)(table + 0x1B0));
        }
    }
}

struct Input_1F4830 { s16 kind; s16 pad; s32 value; };
extern void func_0012BC20(void*);
s32 func_001F4830(u8* self)
{
    Input_1F4830 input;
    input.kind = 0x15;
    input.value = 1;
    u8* table = *(u8**)(self + 0xC);
    typedef void (*Fn)(void*, s32, s32, s32, s32, void*);
    (*(Fn*)(table + 0x1C))(self + *(s16*)(table + 0x18), 16, 0, 0, 0, &input);
    s32 result = input.kind == 0x15 ? input.value : 1;
    func_0012BC20(&input);
    return result;
}

typedef long long v2l __attribute__((vector_size(16)));
extern v2l D_00317560;
extern s32 func_002533C0(void*, s32);
extern void func_00240CB0(void*, s32, void*, s32, s32, s32, v2l, v2l, s32);
void func_001F60E8(u8* self)
{
    if (func_002533C0(self, 0x41))
        func_00240CB0(self, *(s32*)(self + 0x288), self, 0x200, 10, 0,
                      D_00317560, D_00317560, 0);
}

extern void func_001F65F0(u8*);
void func_001F79A0(u8* self)
{
    func_001F65F0(self);
    *(f32*)(self + 0x184) = 0.25f;
    *(f32*)(self + 0x1A0) = 5.0f;
    *(f32*)(self + 0x17C) = 45.0f;
    *(f32*)(self + 0x18C) = 65.0f;
    *(f32*)(self + 0x174) = 250.0f;
    *(f32*)(self + 0x178) = 150.0f;
    *(f32*)(self + 0x180) = 0.5f;
    *(f32*)(self + 0x154) = 0.25f;
    *(f32*)(self + 0x1A4) = 5.0f;
}

extern s32 D_0046F568;
extern s32 func_00150630(s32, s32);
extern void func_00271730(u8*, s32);
void func_001F58E8(u8* output, s32 value, u8* self)
{
    s32 id = D_0046F568;
    if (id != -1) {
        u8* object = (u8*)func_001F4AD0((s32)&D_00475480, id);
        if (object) {
            u8* table = *(u8**)(object + 0xC);
            typedef s32 (*Call)(u8*, s32);
            s32 key = (*(Call*)(table + 0x2DC))(object + *(s16*)(table + 0x2D8), value);
            if (key != -1)
                func_00271730(output, func_00150630((s32)&D_00475480, key));
        }
    }
}

extern f32 D_0036BB98;
extern s32 func_001F7030(u8*, u8*);
extern void func_002BE8A8(void*, s32);
void func_001F7240(u8* self)
{
    if (*(s32*)(self + 0x164)) {
        if (*(f32*)(self + 0x168) < D_0036BB98) {
            func_001F7700(self, func_001F4AD0((s32)&D_00475480, 0));
        } else {
            u8* node = (u8*)D_00479BE0;
            while (node && !func_001F7030(self, node))
                node = *(u8**)node;
            u8 local[16];
            func_002BE8A8(local, 2);
        }
    }
}

extern u8 D_0036E740[];
extern void func_001A91B8(u8*, void*);
extern void func_001A9198(void*, s32);
extern void func_001F4E48(void*);
extern void func_001F4E20(void*);
void func_001F4548(u8* self, s32 state)
{
    s32 previous = *(s32*)(self + 0x130);
    if (state == previous) return;
    if (previous != -1) {
        func_001A91B8(D_0036E740 + previous * 0x11C0, self);
        func_001F4E48(*(void**)(self + 0x140));
        u8* owner = *(u8**)(self + 0x168);
        if (owner) {
            u8* table = *(u8**)(owner + 0xC);
            typedef void (*Call)(void*);
            (*(Call*)(table + 0x1B4))(owner + *(s16*)(table + 0x1B0));
        }
    }
    *(s32*)(self + 0x130) = state;
    if (state != -1) {
        func_001A9198(D_0036E740 + state * 0x11C0, (s32)self);
        func_001F4E20(*(void**)(self + 0x140));
        u8* owner = *(u8**)(self + 0x168);
        if (owner) {
            u8* table = *(u8**)(owner + 0xC);
            typedef void (*Call)(void*);
            (*(Call*)(table + 0x1C4))(owner + *(s16*)(table + 0x1C0));
        }
    }
}

extern s32 func_001F4F40(u8*, s32);
s32 func_001F5880(u8* self, s32 mode)
{
#ifdef SLY3_PAL
    enum { regionOffset = 5 };
#else
    enum { regionOffset = 0 };
#endif
    s32 result;
    if (mode == 7) goto seven;
    if (mode < 8) {
        if (mode == 0) goto zero;
        goto fallback;
    }
    if (mode == 10) goto ten;
    if (mode != 12) goto fallback;
    result = 0x204 - regionOffset;
    goto done;
seven: result = 0x266 - regionOffset; goto done;
ten: result = 0x267 - regionOffset; goto done;
zero: result = 0x268 - regionOffset; goto done;
fallback: result = func_001F4F40(self, mode);
done:
    return result;
}

extern void func_001F6148(u8*, s32);
extern s32 func_00238AD8(u8*, s32);
s32 func_001F5BF8(u8* self, s32 mode)
{
    if (mode == 8) goto four;
    if (mode != 15) goto fallback;
    if (*(s32*)(*(u8**)(self + 0x10) + 0x11CC) != 1) goto fallback;
    mode = 6;
    goto call;
four:
    mode = 4;
call:
    func_001F6148(self, mode);
    return 1;
fallback:
    return func_00238AD8(self, mode);
}

void func_001F65F0(u8*);
void func_001F7FB0(u8* self)
{
    func_001F65F0(self);
    *(f32*)(self + 0x17C) = 35.0f;
    *(f32*)(self + 0x18C) = 35.0f;
    *(f32*)(self + 0x174) = 500.0f;
    *(f32*)(self + 0x178) = 250.0f;
    *(f32*)(self + 0x184) = 0.6f;
    *(f32*)(self + 0x180) = 0.6f;
    *(f32*)(self + 0x154) = 0.75f;
}

s32 func_001F5268(s32, s32 value)
{
#ifdef SLY3_PAL
    switch (value)
    {
    case 12: return 511;
    case 0: return 557;
    case 1: return 558;
    case 2: return 507;
    case 3: return 556;
    case 4: return 554;
    case 7: return 555;
    case 8: return 512;
    case 10: return 509;
    case 5: case 6: case 9: return 513;
    case 11: return 508;
    default: return -1;
    }
#else
    switch (value)
    {
    case 12: return 516;
    case 0: return 562;
    case 1: return 563;
    case 2: return 512;
    case 3: return 561;
    case 4: return 559;
    case 7: return 560;
    case 8: return 517;
    case 10: return 514;
    case 5: case 6: case 9: return 518;
    case 11: return 513;
    default: return -1;
    }
#endif
}

s32 func_001F5470(s32, s32 value)
{
#ifdef SLY3_PAL
    switch (value)
    {
    case 12: return 511;
    case 0: return 588;
    case 1: return 587;
    case 2: return 507;
    case 5: return 584;
    case 7: return 585;
    case 8: return 512;
    case 10: return 586;
    default: return -1;
    }
#else
    switch (value)
    {
    case 12: return 516;
    case 0: return 593;
    case 1: return 592;
    case 2: return 512;
    case 5: return 589;
    case 7: return 590;
    case 8: return 517;
    case 10: return 591;
    default: return -1;
    }
#endif
}

s32 func_001F54E0(s32, s32 value)
{
#ifdef SLY3_PAL
    switch (value)
    {
    case 12: return 511;
    case 0: return 562;
    case 1: return 563;
    case 2: return 507;
    case 4: return 560;
    case 5: return 559;
    case 7: return 561;
    case 10: return 509;
    default: return -1;
    }
#else
    switch (value)
    {
    case 12: return 516;
    case 0: return 567;
    case 1: return 568;
    case 2: return 512;
    case 4: return 565;
    case 5: return 564;
    case 7: return 566;
    case 10: return 514;
    default: return -1;
    }
#endif
}

s32 func_001F56B0(s32, s32 value)
{
#ifdef SLY3_PAL
    switch (value)
    {
    case 12: return 511;
    case 0: return 583;
    case 1: return 577;
    case 6: return 581;
    case 9: return 582;
    case 7: return 579;
    case 10: return 580;
    case 2: case 3: case 4: return 578;
    default: return -1;
    }
#else
    switch (value)
    {
    case 12: return 516;
    case 0: return 588;
    case 1: return 582;
    case 6: return 586;
    case 9: return 587;
    case 7: return 584;
    case 10: return 585;
    case 2: case 3: case 4: return 583;
    default: return -1;
    }
#endif
}

s32 func_001F5648(s32, s32 value)
{
#ifdef SLY3_PAL
    switch (value)
    {
    case 12: return 511;
    case 0: return 569;
    case 1: return 566;
    case 2: return 567;
    case 3: return 564;
    case 4: return 565;
    case 7: return 568;
    default: return -1;
    }
#else
    switch (value)
    {
    case 12: return 516;
    case 0: return 574;
    case 1: return 571;
    case 2: return 572;
    case 3: return 569;
    case 4: return 570;
    case 7: return 573;
    default: return -1;
    }
#endif
}

s32 func_001F57E0(s32, s32 value)
{
#ifdef SLY3_PAL
    switch (value)
    {
    case 12: return 511;
    case 0: return 603;
    case 2: return 604;
    case 4: return 605;
    case 7: return 606;
    default: return -1;
    }
#else
    switch (value)
    {
    case 12: return 516;
    case 0: return 608;
    case 2: return 609;
    case 4: return 610;
    case 7: return 611;
    default: return -1;
    }
#endif
}

void func_001F4498(u8* self, f32 value)
{
    f32 total = *(f32*)(self + 0x17C) + value * D_0036BB9C;
    s32 amount = (s32)total;
    *(f32*)(self + 0x17C) = total;
    if (amount) {
        s32 remaining = *(s32*)(self + 0x174) - amount;
        s32 limit = *(s32*)(self + 0x178);
        if (remaining < limit)
            limit = remaining;
        if (limit <= 0)
            limit = 0;
        *(f32*)(self + 0x17C) = total - (f32)amount;
        *(s32*)(self + 0x174) = limit;
    }
}

struct Table_001F48A0 { u8 pad[0x18]; s16 offset; u8 pad2[2]; void (*call)(u8*, s32, s32, s32, void*, s32); };
void func_001F48A0(u8* self, s32 first, s32 second)
{
    struct Payload { s32* first; s32* second; } payload;
    payload.first = &first;
    payload.second = &second;
    Table_001F48A0* table = *(Table_001F48A0**)(self + 0xC);
    table->call(self + table->offset, 0xF, 0, 2, &payload, 0);
}

extern s32 func_0025E150();
s32 func_001F5550(void*, s32 value)
{
#ifdef SLY3_PAL
    const s32 offset = -5;
#else
    const s32 offset = 0;
#endif
    switch (value) {
    case 12: return 0x204 + offset;
    case 0: return 0x22D + offset;
    case 1: return 0x22B + offset;
    case 4: return 0x229 + offset;
    case 5: return 0x22A + offset;
    case 7: return 0x22C + offset;
    case 8: return 0x227 + offset;
    default: break;
    }
    s32 state = func_0025E150();
    if (state == 0x21) goto first;
    if (state == 0x24) goto second;
    return -1;
first:
    if (value == 2) goto a;
    if (value == 3) goto b;
    return -1;
a: return 0x225 + offset;
b: return 0x228 + offset;
second:
    if (value == 2) goto c;
    if (value == 3) goto d;
    return -1;
c: return 0x226 + offset;
d: return 0x22E + offset;
}

extern const f32 D_003250A4;
extern f32 D_0036BB98;
struct State_1F4DD8 { u8 pad[0x184]; s32 a, b; f32 value; };
void func_001F4DD8(State_1F4DD8* self, s32 a, s32 b, f32 value)
{
    self->a = a;
    self->b = b;
    if (value == D_003250A4) {
        self->value = D_0036BB98;
        return;
    }
    self->value = value;
}

struct Dispatch_1F4B38 {
    u8 pad[0x298];
    s16 offset;
    u8 pad2[2];
    void (*method)(void*, s32);
};
struct Object_1F4B38 {
    u8 pad[0xC];
    Dispatch_1F4B38* dispatch;
    u8 pad10[8];
    s32 value;
};
struct State_1F4B38 {
    u8 pad[0x1040];
    s32 key;
    u8 pad1044[0xC8];
    Object_1F4B38* current;
};
extern void func_00168568(void*);
extern s32 func_0013B500(void*, s32);
extern s32 func_0025AE28(void*);
extern void func_001856E0(void*, s32, s32);
extern void func_001B67C0(void*, s32, s32, s32);
struct List_1F49C8;
extern void func_001F49C8(List_1F49C8*, s32);

void func_001F4B38(State_1F4B38* self, Object_1F4B38* next)
{
    Object_1F4B38* old = self->current;
    if (old == next) return;
    if (old) {
        Dispatch_1F4B38* dispatch = old->dispatch;
        dispatch->method((u8*)old + dispatch->offset, -1);
    }
    if (next) {
        Dispatch_1F4B38* dispatch = next->dispatch;
        dispatch->method((u8*)next + dispatch->offset, self->key);
    }
    func_00168568(&D_00475480);
    if (next && func_0013B500(next, 0x33) && self->key != -1 &&
        !func_0025AE28(&D_00475480))
        func_001856E0(&D_0036C700, self->key, next->value);
    func_001B67C0(&D_00475480, 0, 0, 0);
    func_001F49C8((List_1F49C8*)&D_00475480, self->key);
}

struct Entry_1F49C8 { u8 pad[0xD4]; u8* target; };
struct List_1F49C8 {
    u8 pad[0x4F6C];
    s32 count;
    Entry_1F49C8* entries[1];
};
extern void func_001C7A00(void*, s32, s32);

void func_001F49C8(List_1F49C8* self, s32 index)
{
    s32 i = 0;
    while (i < self->count) {
        Entry_1F49C8* entry = self->entries[i];
        ++i;
        u8* target = entry->target;
        void* state = D_0036E740 + index * 0x11C0;
        **(s32**)(target + 8) = func_001F4B30(state);
        func_001C7A00(entry, func_001F4B30(state), 0);
    }
}

#ifdef SLY3_PAL
enum { region_offset_001F5020 = 5 };
#else
enum { region_offset_001F5020 = 0 };
#endif

extern s32 D_0036DBE0;
s32 func_001F5020(char* object, s32 type)
{
    switch ((u32)type) {
    case 12: return 516 - region_offset_001F5020;
    case 0: return 599 - region_offset_001F5020;
    case 2: return 512 - region_offset_001F5020;
    case 3: return 594 - region_offset_001F5020;
    case 4: return 595 - region_offset_001F5020;
    case 8: return 517 - region_offset_001F5020;
    default: break;
    }
    if (!*(s32*)(object + 5216))
        goto dispatch;
    if (type == 6)
        goto special6;
    if (type < 7) {
        if (type == 5)
            goto invalid;
    } else {
        if (type == 9)
            goto special9;
        if (type == 11)
            goto invalid;
    }
    goto dispatch;
special6:
    return 586 - region_offset_001F5020;
special9:
    return 587 - region_offset_001F5020;
invalid:
    return -1;
dispatch:
    if ((D_0036DBE0 ^ 2) == 0) {
        switch (type - 1) {
        case 0: return 601 - region_offset_001F5020;
        case 4: shared: return 518 - region_offset_001F5020;
        case 6: return 597 - region_offset_001F5020;
        case 9: return 515 - region_offset_001F5020;
        case 5: case 8: goto invalid;
        case 1: case 2: case 3: case 7:
        default: goto final_invalid;
        }
    }
    switch (type - 1) {
    case 0: return 600 - region_offset_001F5020;
    case 4: case 5: case 8: goto shared;
    case 6: return 596 - region_offset_001F5020;
    case 9: return 514 - region_offset_001F5020;
    case 10: return 513 - region_offset_001F5020;
    case 1: case 2: case 3:
    default: goto final_invalid;
    }
final_invalid:
    return -1;
}

extern s32 D_0036DBE0;
s32 func_001F52F0(void* self, s32 value)
{
#ifdef SLY3_PAL
    const s32 offset = -5;
#else
    const s32 offset = 0;
#endif
    switch (value) {
    case 12: return 0x204 + offset;
    case 0: return 0x220 + offset;
    case 1: return 0x21B + offset;
    case 2: return 0x200 + offset;
    case 4: return 0x21C + offset;
    case 3: return 0x21F + offset;
    case 8: return 0x21A + offset;
    case 10: return 0x203 + offset;
    default: break;
    }
    if ((D_0036DBE0 ^ 2) == 0) {
        switch (value) {
        case 5: return 0x206 + offset;
        case 7: return 0x21E + offset;
        default: break;
        }
    } else if (value == 7) return 0x21D + offset;
    return -1;
}
