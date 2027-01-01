// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

struct Packed64_00207568 { u64 value; } __attribute__((packed));
void func_00207568(u8* self, s32 index, Packed64_00207568* source, f32 value)
{
    s32 offset = index * 0x60;
    offset += 0x190;
    u8* record = self + offset;
    *(f32*)(record + 0x14) = value;
    u64 copy = source->value;
    ((Packed64_00207568*)(record + 0x18))->value = copy;
}

s32 func_00205198();
s32 func_002051F0(s32);
s32 func_00205A38();
s32 func_0023E130(s32);

void func_00205168(s32 arg0) {
    func_00205198();
    func_002051F0(arg0);
}

s32 func_002058D8(s32 arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (func_00205A38() == 0) {
        var_v0 = func_0023E130(arg0) == 0;
    }
    return var_v0;
}

void func_00207598(char *self, s32 value) { u32 count = *(u32 *)(self + 0x3AC); if (count < 4) { *(s32 *)(self + (count << 2) + 0x3B0) = value; *(u32 *)(self + 0x3AC) = count + 1; } }

typedef s32 (*Fn_CB)(u8*);

extern s32 func_001F42E8(u8*, ...);

struct State_F43F8 { u8 pad0[0x16C]; s32 x16C; s32 x170; };

extern s32 func_001F43C8(u8*);

extern void func_001F43D0(u8*, s32);

extern s32 func_001F4430(u8*);

extern void func_001F4438(u8*, s32);

extern void func_001F48A0(u8*, s32, s32);

extern void func_001F48F8();

extern s32 func_0019B6E0(u8*, u8*);

extern void func_0019DC10(u8*, s32);

extern void func_001C21F0(u8*, s32);

extern s32 func_0013B500(u8*, s32);

s32 func_00207DD8(u8* self) ;

void func_002075C0(u8* a, s32 v) { u32 n = *(u32*)(a+0x3C4); if (n < 0x4) { *(s32*)(a + (n<<2) + 0x3C8) = v; *(u32*)(a+0x3C4) = n + 1; } }

s32 func_00207D68(u8* self, u32 a1) { u32 obj = *(u32*)(self + 0xC); s16 off = *(s16*)(obj + 0x288); obj = *(u32*)(obj + 0x28C); if (((Fn_CB)obj)(self + off)) return 1; if (*(u32*)(self + 0x380) == 4) return 1; return func_001F42E8(self, a1); }

s32 func_00207DD8(u8* self) { if (!(*(f32*)(self + 0x39C) > 0.0f)) { return func_001F43C8(self) > 0 ? 0 : 2; } return 1; }

s32 func_002047A8(u8* left, u8* right)
{
    f32 a = *(f32*)(left + 4);
    f32 b = *(f32*)(right + 4);
    s32 result = 1;
    if (a < b)
        result = -1;
    return result;
}

extern void func_00244CA8(void*, f32);
extern void func_002BBCD8(void*, s32);
void func_002051F0(u8* self) {
    u8* p = self + 0x3F4;
    if (p && *(u8**)p) {
        func_00244CA8(*(u8**)p, 0.0f);
        func_002BBCD8(p, 0);
    }
}

s32 func_00205A38(u8* p)
{
    s32 count = 0;
    for (u32 i = 0; i < 4; ++i)
        if (*(u32*)(p + 0x194 + i * 0x60))
            ++count;
    return count;
}

extern f32 D_00325780;

u8* func_00205840(void*, u8* list)
{
    u8* node = *(u8**)(list + 4);
    u8* result = 0;
    f32 best = D_00325780;
    while (node) {
        f32 value = *(f32*)(node + 0x90);
        if (best < value) {
            result = node;
            best = value;
        }
        node = *(u8**)(node + 0xac);
    }
    return result;
}

extern void func_0023EDC8(void*,void*);
extern void func_0023DEF8(void*,void*,void*);
void func_00206CD8(u8* self,void* other)
{
    func_0023EDC8(self,other);
    for (u32 i=0;i<4;++i)
        func_0023DEF8(self,other,(self+i*0x60)+0x194);
}

extern void func_00244CA8(void*,f32);
extern void func_002BBCD8(void*,s32);
void func_00205198(u8* self)
{
    u8* slot=self+0x3e8;
    if (slot) {
        if (*(u8**)slot) {
            func_00244CA8(*(u8**)slot,0.0f);
            func_002BBCD8(slot,0);
        }
    }
    *(u32*)(self+0x3f0)=0;
}

void func_001F4278(u8*,s32,u8*);
void func_00207FA0(u8* self, s32 mode, u8* data)
{
    func_001F4278(self,mode,data);
    switch (mode) {
    case 6:
        if (*(u8**)(data + 4) == self) *(s32*)(self + 0x414) = *(s32*)data;
        break;
    case 7:
        if (*(u8**)(data + 4) == self && *(s32*)data == *(s32*)(self + 0x414))
            *(s32*)(self + 0x414) = 0;
        break;
    }
}

extern void func_0023EDD0();
extern void func_0018B1E0(u8*);
extern void func_00206188(u8*,u8*,u8*,s32,s32,s32,s32*);
void func_00206C10(u8* self, u8* config)
{
    func_0023EDD0();
    u8* object = *(u8**)(*(u8**)(config + 4) + 0xDC);
    u8* table = *(u8**)(object + 0x60);
    u8* vt = *(u8**)(table + 0xC);
    typedef s32 (*Callback)(u8*);
    if ((*(Callback*)(vt + 0x214))(table + *(s16*)(vt + 0x210))) {
        for (u32 i = 0; i < 4; ++i) {
            u8* node = self + 0x190 + i * 0x60;
            if (*(s32*)(config + 0xC0) != *(s32*)(*(u8**)config + 0xA4)) {
                func_0018B1E0(config);
            }
            u8* values = config + 0x78;
            func_00206188(self, node, config, *(s32*)(values + 4), *(s32*)(values + 0xC), *(s32*)(values + 0xC), (s32*)(node + 4));
        }
    }
}

s32 func_00205888(u8* self)
{
    u8* table = *(u8**)(self + 0xC);
    typedef u8* (*Query)(u8*);
    u8* result = (*(Query*)(table + 0x124))(self + *(s16*)(table + 0x120));
    return *(f32*)(result + 0x28) > 0.5f;
}

typedef unsigned int Quad_206F58 __attribute__((mode(TI)));
extern void func_0023E290(u8*, s32, s32);
extern Quad_206F58 func_001C9428(void*, s32, Quad_206F58);
extern void func_0023E940(u8*, Quad_206F58, f32);

void func_00206F58(u8* self, s32 arg, s32 context)
{
    u32 i = 0;
    func_0023E290(self, arg, context);
    do
    {
        u8* record = self + 0x190 + i * 0x60;
        Quad_206F58 value = func_001C9428(self, 0, *(Quad_206F58*)(record + 0x40));
        func_0023E940(self, value, *(f32*)(record + 0x14));
    } while (++i < 4);
}

extern void func_001F4548(u8*, s32);
extern s32 func_001F4350(void*, s32);
extern s32 func_002075E8(void*, s32);
extern void func_00262450(void*, s32);
extern void func_00207880(void*);

void func_00207E18(u8* self, s32 state)
{
    typedef void (*Call)(void*);
    func_001F4548(self, state);
    if (func_001F4350(self, -1)) {
        func_002075E8(self, 1);
        u8* obj = *(u8**)(self + 0x400);
        if (obj) {
            u8* table = *(u8**)(obj + 0xC);
            (*(Call*)(table + 0x1C4))(obj + *(s16*)(table + 0x1C0));
            func_00262450(*(void**)(self + 0x400), 0x37C);
            func_00207880(self);
        }
        obj = *(u8**)(self + 0x3A0);
        if (obj) {
            u8* table = *(u8**)(obj + 0xC);
            (*(Call*)(table + 0x44))(obj + *(s16*)(table + 0x40));
        }
    } else {
        func_002075E8(self, 0);
        u8* obj = *(u8**)(self + 0x400);
        if (obj) {
            u8* table = *(u8**)(obj + 0xC);
            (*(Call*)(table + 0x1B4))(obj + *(s16*)(table + 0x1B0));
        }
        obj = *(u8**)(self + 0x3A0);
        if (obj) {
            u8* table = *(u8**)(obj + 0xC);
            (*(Call*)(table + 0x4C))(obj + *(s16*)(table + 0x48));
        }
    }
}

extern s32 func_00138AC8(s32);
extern void func_00137688(void*);
extern s32 func_001A7A80(void*, s32, f32);
extern void func_00137588(s32, s32, f32, f32, s32, void*);
void func_00205750(u8* self)
{
    s32 first = *(s32*)(self + 0x420);
    void* a = self + 0x420;
    if (first && func_00138AC8(first))
        func_00137688(a);
    s32 second = *(s32*)(self + 0x424);
    void* b = self + 0x424;
    if (second && func_00138AC8(second))
        func_00137688(b);
    if (func_001A7A80(*(void**)(self + 0x134), 1, 0.0f))
        func_00137588(*(s32*)(self + 0x418), (s32)self, 0.0f, 1.0f, 0, a);
    if (func_001A7A80(*(void**)(self + 0x134), 2, 0.0f))
        func_00137588(*(s32*)(self + 0x41C), (s32)self, 0.0f, 1.0f, 0, b);
}
