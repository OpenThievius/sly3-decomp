// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_00258010(s32, s32);
s32 func_0011FB88(s32);
s32 func_0011E118(s32 *);
extern s32 D_0047A2E0;
s32 func_0011E1F0(s32 *, s32);
void func_00259890(s32,s32);
s32 func_00259A08();
s32 func_00259D80();
void func_0025A048(s32,s32);
void func_0025A4D0(s32,s32);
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

void func_00258910(void) {
    func_00258010(1, 0xFFFF);
}

void func_00258930(void* self, s32 a, s32 b)
{
    *(s32*)((char*)self + 0x0) = a;
    *(s32*)((char*)self + 0x90) = b;
    *(float*)((char*)self + 0x98) = 1.0f;
    *(float*)((char*)self + 0x94) = 0.6f;
}

void func_00258F28(void* self)
{
    *(int*)((char*)self + 0xa0) = 0;
    *(int*)((char*)self + 0x9c) = 0;
}

void func_002591E8(s32 arg0) {
    func_0011FB88(arg0 + 0x70);
}

void func_002592A0(void* pobject)
{
    *(int*)((char*)pobject + 0x100) = 0;
}

void func_00259590(void) {
    func_0011E118(&D_0047A2E0);
}

void func_002595B0(s32 arg0) {
    func_0011E1F0(&D_0047A2E0, arg0);
}

s32 func_00259628(void* p)
{
    return *(s32*)((char*)p + 0x24) == 0;
}

void func_00259890(s32 arg0, s32 arg1) {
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

void func_002599C8(void) {
    func_00259890(1, 0xFFFF);
}

void func_002599E8(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00259A08();
}

s32 func_00259D50(void* self)
{
    s32 v = *(s32*)((char*)self + 0xC) - 1;
    *(s32*)((char*)self + 0xC) = v;
    return v;
}

void func_00259D60(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00259D80();
}

void func_0025A030(void* self, s32 value)
{
    *(s32*)((char*)self + 0xC) = value;
}

void func_0025A048(s32 arg0, s32 arg1) {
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

void func_0025A180(void) {
    func_0025A048(1, 0xFFFF);
}

void func_0025A4D0(s32 arg0, s32 arg1) {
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

void func_0025A608(void) {
    func_0025A4D0(1, 0xFFFF);
}

struct S_259 { u8 pad[4]; s32 f4; u8 pad2[4]; s32 fC; };

extern void func_00259CA8(void* self, s32 state);

extern void func_001D2818(void* self);

extern void func_0025A400(void* self);

extern u8 D_00475480[];

struct S_1EE9 { void* f0; void* f4; char pad[0x18]; };

extern f32 D_003212DC;

extern s32 func_0013B500(void* a0, s32 a1);

extern void func_001F48F8(void* a0);

extern s32 func_001F4430(void* a0);

extern void func_001F4438(void* a0, s32 a1);

extern s32 func_001F43C8(void* a0);

extern s32 func_001F43D0(void* a0, s32 a1);

extern s32 func_0023E178(void* a0, void* a1);

extern void func_001F4A80(void* a0);

extern void func_00165B28(void* a0);

extern s32 func_0025CDD0(void* a0, void* a1);

extern s32 func_0025CEC8(void* a0, void* a1);

extern s32 func_0013CD00(s32 a0, s32 a1);

s32 func_00259B78(void* a0, void* a1) ;

void func_00259A08(S_259* self) { self->f4 = -1; func_00259CA8(self, 0); self->fC = 0; }

s32 func_00259B78(void* a0, void* a1) { if ((*(u64*)((char*)a1 + 0x18) & 0x10000) != 0 && func_0013B500(*(void**)((char*)a1 + 4), 0x65) != 0) { return 1; } return func_0025CEC8(a0, a1); }

void func_00259D10(S_259* self) { if (self->fC == 0) { func_00259CA8(self, 0); } self->fC = self->fC + 1; }

void func_0025A288(u8* self, s32 arg) { func_0025A400(self); if (arg & 1) func_001D2818(self); }

void func_00259F88(void*, s32);
void func_00259D80(void* self)
{
    *(s32*)((u8*)self + 4) = -1;
    *(s32*)((u8*)self + 0x10) = 1;
    func_00259F88(self, 0);
}

extern void func_00136908(void*, f32, f32);
void func_002591B0(u8* self)
{
    void* item = *(void**)(self + 0x40);
    if (item)
        func_00136908(item, 0.0f, 1.0f);
}

s32 func_00258CE0(u8* p) { u8* q=*(u8**)(p+4); return *(s32*)(q+0x40); }


void func_002589D0(u8* self)
{
    *(s32*)(self + 0xA4) = 0;
    u8* object = *(u8**)(self + 4);
    if (*(s32*)(object + 0xA4))
    {
        u8* table = *(u8**)(object + 0xC);
        s16 offset = *(s16*)(table + 0x80);
        void (*callback)(u8*, s32) = *(void (**)(u8*, s32))(table + 0x84);
        callback(object + offset, -1);
    }
}

struct Flags_25AE28
{
    u8 pad[0x4344];
    s32 first;
    u8 gap[0xDC];
    s32 second;
};
extern s32 D_004C4090;
s32 func_0025AE28(Flags_25AE28* self)
{
    if (self->first)
        return 1;
    if (self->second)
        return 1;
    return D_004C4090 == 1;
}

extern void func_001C7DC8(void*);
extern void func_00258FD0(void*);
void func_00258F90(u8* self)
{
    func_001C7DC8(self);
    u8* table = *(u8**)(self + 12);
    void (*call)(u8*) = *(void (**)(u8*))(table + 0x4C);
    call(self + *(s16*)(table + 0x48));
    func_00258FD0(self);
}

extern void* func_001D25B0(void*);

void* func_0025A1A0(void* context, s32 value, s32 capacity)
{
    s32* self = (s32*)context;
    self[3] = value;
    self[0] = 0;
    self[1] = 0;
    self[2] = 0;
    self[4] = 0;
    self[6] = 0;
    if (capacity) {
        s32 request[2];
        self[5] = capacity;
        request[0] = capacity;
        request[1] = 16;
        self[7] = (s32)func_001D25B0(request);
    } else {
        self[5] = 1024;
        self[7] = (s32)((u8*)self + 32);
    }
    return context;
}

void* func_0025A210(void* context, void* dst, s32 capacity, s32 size)
{
    s32* self = (s32*)context;
    self[0] = (s32)dst;
    self[1] = capacity;
    self[3] = -1;
    self[2] = 0;
    self[4] = 0;
    self[6] = 0;
    if (size) {
        s32 request[2];
        self[5] = size;
        request[0] = size;
        request[1] = 16;
        self[7] = (s32)func_001D25B0(request);
    } else {
        self[5] = 1024;
        self[7] = (s32)((u8*)self + 32);
    }
    return context;
}

extern void func_00137588(s32, s32, s32, void*, f32, f32);

void func_002595D8(u8* self)
{
    if (!func_00259628(self))
        func_00137588(0, 0, 0, self + 0x24, 0.0f, 1.0f);
}

typedef long long v2l __attribute__((vector_size(16)));
extern v2l D_00317560;
extern float D_0036BB98;
extern void func_00240CB0(void*, s32, void*, s32, s32, s32, v2l, v2l, s32);
void func_00259CA8(u8* self, s32 state)
{
    if (*(s32*)(self + 4) != state) {
        *(s32*)(self + 4) = state;
        *(float*)(self + 8) = D_0036BB98;
        if (state == 2) {
            void* p = *(void**)self;
            func_00240CB0(p, 0, p, 0x4000, 0, 0, D_00317560, D_00317560, 0);
        }
    }
}

extern s32 func_0017E208(void*, s32, s32, s32, s32, void*);
extern void func_001C9198(void*, s32);

void func_0025B0A8(u8* self)
{
    u8* entries[16];
    s32 count = func_0017E208(self, 5, 0x30, 0, 16, entries);
    u8* best = 0;
    s32 score = 0;
    for (s32 i = 0; i < count; ++i) {
        s32 value = *(s32*)(entries[i] + 0xA8);
        if (score < value) {
            score = value;
            best = entries[i];
        }
    }
    if (best) {
        *(s32*)(self + 0x45E0) = *(s32*)(best + 0xB8);
        func_001C9198(best, 0xFF);
    }
}

extern u8 D_00349920[], D_00349918[], D_0036B118[];
extern void func_00147E08(void*, s32, s32, void*, s32, void*, void*, void*);
extern void func_00258A10(void*, void*);

void func_00258958(u8* self)
{
    if (*(u32*)(self + 0x14)) {
        func_00147E08(*(void**)self, 0x40, 2, self + 0x10, 2,
                      D_00349920, D_00349918, self + 4);
        if (!*(u32*)(*(u8**)(self + 4) + 0xA4))
            func_00258A10(self, D_0036B118);
    }
}

extern u8* func_00150690(s32, void*, s32, s32);

void func_0025B130(u8* self)
{
    *(u8**)(self + 0x45E4) = func_00150690(0x8A, 0, 0xB, -1);
    *(f32*)(*(u8**)(self + 0x45E4) + 0x50) = 0.1f;
    *(f32*)(*(u8**)(self + 0x45E4) + 0x54) = 0.25f;
    *(u32*)(*(u8**)(self + 0x45E4) + 0x44) = 0x80000000;
    *(s32*)(*(u8**)(self + 0x45E4) + 0x5C) = 1;
    u8* entry = *(u8**)(self + 0x45E4);
    u8* table = *(u8**)(entry + 0xC);
    typedef void (*Call)(u8*);
    (*(Call*)(table + 0x4C))(entry + *(s16*)(table + 0x48));
}

f32 func_00259638(u8* self, f32* values)
{
    u8* other = *(u8**)(self + 0x24);
    f32 value = *(f32*)(other + 0x1C);
    f32 start = values[0];
    if (value < start)
        value += *(f32*)(*(u8**)(other + 0x14) + 0x64);
    return (value - start) / values[1];
}

extern f32 func_001368E0(void*, s32);
void func_002592A8(f32* out, u8* self, s32 first, s32 second)
{
    f32 a = func_001368E0(self, first);
    f32 b = func_001368E0(self, second);
    if (b < a) b += *(f32*)(self + 0x64);
    out[0] = a;
    out[1] = b - a;
}

extern void func_00292034(void*, s32, s32);
extern void func_002B5958(void*);
extern void func_00137588(s32, s32, s32, void*, f32, f32);
extern void func_0013BD00(void*, void*);
void func_002594E0(u8* self, s32 a, s32 b, u8* out)
{
    func_00292034(out, 0, 0x40);
    func_00292034(out, 0, 0x40);
    func_002B5958(out);
    *(u8**)(out + 0x28) = self;
    *(s32*)(out + 0x20) = a;
    *(s32*)(out + 0x30) = b;
    func_00137588(*(s32*)(self + 0x40), a, b, out + 0x24, 0.0f, 1.0f);
    func_0013BD00(*(void**)(out + 0x24), out);
    *(u8**)(out + 0x2C) = self + 0x40;
}

extern f32 D_0036BB98;
extern s32 func_00259BD8(void*);
void func_00259A40(u8* self) {
    if (*(s32*)(self + 0xC) <= 0) {
        s32 active = func_00259BD8(self);
        s32 state;
        do {
            state = *(s32*)(self + 4);
            switch (state) {
            case 0:
                if (active) func_00259CA8(self, 1);
                break;
            case 1:
                if (!active) {
                    func_00259CA8(self, 0);
                } else if (D_0036BB98 - *(f32*)(self + 8) > 0.1f) {
                    u8* object = *(u8**)self;
                    u8* table = *(u8**)(object + 0xC);
                    s32 (*check)(void*, s32) = *(s32 (**)(void*, s32))(table + 0x284);
                    if (!check(object + *(s16*)(table + 0x280), 0x4000))
                        func_00259CA8(self, 2);
                }
                break;
            case 2:
                if (!active) func_00259CA8(self, 0);
                break;
            }
        } while (*(s32*)(self + 4) != state);
    }
}

struct StateCopy_0025AD70 { u32 words[18]; };
void func_0025AD70(u8* self, StateCopy_0025AD70* source)
{
    *(s32*)(self + 0x4344) = 1;
    *(StateCopy_0025AD70*)(self + 0x4348) = *source;
}

extern void func_001C7340(u8*);
extern const f32 D_003274C8, D_003274CC;
void func_00258F38(u8* self)
{
    func_001C7340(self);
    const f32 second = D_003274C8;
    const f32 first = D_003274CC;
    *(f32*)(self + 0x74) = second;
    *(f32*)(self + 0x78) = first;
    *(f32*)(self + 0x70) = first;
    *(f32*)(self + 0x7C) = 500.0f;
    *(f32*)(self + 0x80) = 800.0f;
}

#include "common.h"
void func_001739A8(void*);
void func_0025BD20(u8* self)
{
    void* head = *(void**)(self + 0x4784);
    if (head) {
        do {
            func_001739A8(head);
            head = *(void**)(self + 0x4784);
        } while (head);
    }
}
