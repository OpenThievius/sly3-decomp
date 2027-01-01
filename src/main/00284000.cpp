// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
void func_002852C0(s32, s32);
s32 func_001854C8(s32 *, s32, s32);
s32 func_00286360(s32, s32);
extern s32 D_0036C700;
s32 func_0023AE08();
s32 func_00240E58(s32, s32, s32);
s32 func_00169BF8(s32);
s32 func_00288370(s32, s32, s32, void *);
s32 func_0013CD00(s32, s32);
s32 func_0023E178();

typedef s32 (*Fn_CB)(u8*);
extern s32 func_001F42E8(u8*, ...);
extern void func_00286360(void*,s32);
extern s32 func_001F4350(void*,s32);
extern void func_001F4548(void*);
extern s32 func_001F43C8(u8*);
s32 func_00286FC0(u8* self) ;
void func_00285590(u8* a, s32 v);
void func_002858D8(u8* s);
void func_00286D70(s32 p0);
s32 func_00286DD8(u8* self, u32 a1);
s32 func_002852B0(void* p)
{
    return *(s32*)((char*)p + 0x14) != 0;
}

void func_00285418(void) {
    func_002852C0(1, 0xFFFF);
}

void func_00285438(void) {
    func_002852C0(0, 0xFFFF);
}

void func_00285588(void* self)
{
    *(int*)((char*)self + 0x228) = 0;
}

void func_00285930(char *self, void *other)
{
    s32 result = func_00288370(func_00169BF8(0x54), (s32)other, 8, self);
    *(s32 *)(self + 0x2C0) = result;
}

void func_00286D68(void* self, s32 value) { *((s32*)((char*)self + 0x1AC)) = value; }

s32 func_00286D90(char *self, s32 value)
{
    s32 result = func_0023E178();
    if (value == *(s32 *)(self + 0x204)) {
        result = func_0013CD00(result, 1);
    }
    return result;
}

void func_00287740(s32 arg0) {
    func_001854C8(&D_0036C700, 0x60, arg0);
    func_00286360(arg0, -1);
}

void func_00287A70(s32 arg0) {
    func_0023AE08();
    func_00240E58(arg0, 0x03FFFFFF, 2);
    func_00240E58(arg0, 0x03D88001, 0);
}

void func_00287AF8(void* self)
{
    *(int*)((char*)self + 0x160) = 1;
    *(int*)((char*)self + 0x130) = 0;
    *(int*)((char*)self + 0x134) = 0;
    *(int*)((char*)self + 0x138) = 0;
}


void func_00285590(u8* a, s32 v) { u32 n = *(u32*)(a+0x228); if (n < 0x20) { *(s32*)(a + (n<<2) + 0x22C) = v; *(u32*)(a+0x228) = n + 1; } }
void func_002858D8(u8* s) { func_001F4548(s); if (func_001F4350(s, -1) == 0) { if (*(s32*)(s+0x190) == 1) func_00286360(s, 2); } }
void func_00286D70(s32 p0) { func_00286360(p0, 0x1); }
s32 func_00286DD8(u8* self, u32 a1) { u32 obj = *(u32*)(self + 0xC); s16 off = *(s16*)(obj + 0x288); obj = *(u32*)(obj + 0x28C); if (((Fn_CB)obj)(self + off)) return 1; return func_001F42E8(self, a1); }
s32 func_00286FC0(u8* self) { if (!(*(f32*)(self + 0x1A8) > 0.0f)) { return func_001F43C8(self) > 0 ? 0 : 2; } return 1; }

s32 func_00287B10(void* arg0, void* arg1)
{
    if (*(s32*)((u8*)arg1 + 0x50))
    {
        func_00287AF8(arg0);
        return 1;
    }
    return 0;
}

void func_00287A28(u8* self, s32 a, s32 b, s32 c, f32 d, f32 e)
{
    u32 count = *(u32*)(self + 0x2E8);
    if (count < 12 && b != -1)
    {
        *(u32*)(self + 0x2E8) = count + 1;
        u8* entry = self + 0x2EC + count * 0x14;
        *(s32*)(entry + 0x00) = a;
        *(s32*)(entry + 0x04) = b;
        *(s32*)(entry + 0x08) = c;
        *(f32*)(entry + 0x0C) = d;
        *(f32*)(entry + 0x10) = e;
    }
}

typedef unsigned int Quad_00287AC0 __attribute__((mode(TI)));
extern void func_0023C580(void*);
extern void func_0023ED58(void*, Quad_00287AC0);
extern Quad_00287AC0 D_00317560;
void func_00287AC0(void* self)
{
    func_0023C580(self);
    func_0023ED58(self, D_00317560);
}

struct __attribute__((packed)) Pair_00285848 { u64 value; };
extern Pair_00285848 D_00329688;
extern s32 D_00475480;
extern void func_0023BBE0(void*);
extern void func_0023CE08(void*);
extern void func_0015DCD0(void*, void*, u64, s32);
void func_00285848(void* self)
{
    func_0023BBE0(self);
    func_0015DCD0(&D_00475480, self, D_00329688.value, 0);
}
void func_00285890(void* self)
{
    func_0023CE08(self);
    func_0015DCD0(&D_00475480, self, D_00329688.value, 0);
}

extern void func_00284DC8(void*,s32);
void func_00284568(u8* p) { func_00284DC8(p,0); u8* obj=*(u8**)(p+0x18); if(!obj) return; u8* table=*(u8**)(obj+12); s32 delta=*(s16*)(table+432); void (*fn)(void*)=*(void(**)(void*))(table+436); fn(obj+delta);  }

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
struct Entry_284658 { u8 pad[0x9C]; f32 x9C, xA0; };
struct Manager_284658 { u8 pad[0x14]; Entry_284658* entry; u8 rest[0x7CBC]; s32 state; };
extern Manager_284658 D_004BC230;
extern u8* func_00283740(u8*);
extern void func_002BFDB0(s32*, s32);

void func_002852C0(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;

    if (arg1 == 0xFFFF) {
        if (arg0 != 0) {
            func_00283740((u8*)&D_004BC230);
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
            func_002BFDB0((s32*)&D_004BC230, 2);
        }
    }
}

extern void func_00262B60(void*,s32,s32*);
void func_002876E8(char* self)
{
    if (*(s32*)(self+0x190)!=1) return;
    s32 mode=-1;
    char* state=*(char**)(self+0x1ac);
    if (state && *(s32*)(state+0x11c4)==4) mode=0x3c6;
    s32 handle=*(s32*)(self+0x2c8);
    if (handle) func_00262B60((void*)handle,mode,(s32*)(self+0x2d0));
}

void func_001F4278(u8*,s32,u8*);
void func_00153738();
struct Table_285980 { u8 pad[0x270]; s16 offset; u8 padding[2]; void (*call)(u8*, s32); };
void func_00285980(u8* self, s32 mode, u8* data)
{
    func_001F4278(self,mode,data);
    if (mode == 0xC && *(s32*)data == *(s32*)(self + 0x2E4))
    {
        Table_285980* t = *(Table_285980**)(self + 0xC);
        t->call(self + t->offset, *(s32*)(data + 8));
    }
}

void func_001F3BF8(void*);
void* func_0017E1B8(void*,s32,s32,void*);
void func_0023AAE8(void*,void*,s32,s32,void*);
void func_0013BD00(void*,void*);
void func_002855B8(u8* self)
{
    func_001F3BF8(self);
    *(u8**)(*(u8**)(self+0x204)+0x164) = self;
    func_0023ED58(self,D_00317560);
    void* result = func_0017E1B8(&D_00475480,4,0x27D,self);
    *(void**)(self+0x2D8) = result;
    if (result)
        func_0023AAE8(result,self,-1,0,self+0x2DC);
    if (*(void**)(self+0x2E4))
        func_0013BD00(*(void**)(self+0x2E4),self);
}

void func_00284658(u8* self)
{
    u8* object = *(u8**)(self + 0x14);
    s32 state = -1;
    if (object)
        state = *(s32*)(object + 0x50);
    if (state == 0 && D_004BC230.state == 1)
        func_00284DC8(&D_004BC230, 3);
}

extern void* func_00150630(void*, s32);
extern void* func_00271730(void*, u16*);
void func_00285220(void* self)
{
    s32 key = -1;
    if (D_004BC230.state == 6) {
        Entry_284658* entry = D_004BC230.entry;
        if (entry->xA0 != 0.0f)
#ifdef SLY3_PAL
            key = 0x1E8;
#else
            key = 0x1ED;
#endif
        else if (entry->x9C != 0.0f)
#ifdef SLY3_PAL
            key = 0x1EC;
#else
            key = 0x1F1;
#endif
    }
    if (key != -1)
        func_00271730(self, (u16*)func_00150630(&D_00475480, key));
}

extern void func_001F3C80(void*);
extern void func_00286360(void*, s32);


struct Global_285748 { char pad[0x44F4]; int count; };

struct __attribute__((aligned(16))) Quad_285748 { u32 words[4]; };
void func_00285748(u8* self) {
    func_001F3C80(self);
    func_00286360(self, -1);
    if (*(int*)(self + 0x40) > 0) {
        u8* dest = *(u8**)(self + 0x44);
        if (!*(u32*)(dest + 0x94)) {
            *(Quad_285748*)(dest + 0x00) = *(Quad_285748*)(self + 0x3E0);
            *(Quad_285748*)(dest + 0x10) = *(Quad_285748*)(self + 0x3F0);
            *(Quad_285748*)(dest + 0x20) = *(Quad_285748*)(self + 0x400);
            *(Quad_285748*)(dest + 0x30) = *(Quad_285748*)(self + 0x410);
            int count = ((Global_285748*)&D_00475480)->count + 1;
            ((Global_285748*)&D_00475480)->count = count;
            *(int*)(*(u8**)(self + 0x44) + 0xA4) = count;
        }
    }
}

extern s32 func_001C8610(void*);
extern void func_001C7A00(void*, s32, s32);
extern void func_00286B00(void*, s32);
void func_002857D0(u8* self)
{
    if (*(s32*)(self + 0x190) == -1) return;
    s64 flags = (s32)self[0x2F];
    if (((s32)flags & 1) && func_001C8610(self)) return;
    func_001C7A00(self, 0, 0x1F);
    func_00286B00(self, 3);
}

extern void func_00283620(void*, void*, f32);
extern void func_00271828(void*, void*);
void func_00285110(u16* output)
{
    u8* global = (u8*)&D_004BC230;
    if (func_002852B0(global)) {
        u8* entry = *(u8**)(global + 0x14);
        if (!*(s32*)(entry + 0x50) && *(f32*)(entry + 0xA0) != 0.0f) {
            u16 buffer[16];
            func_00283620(entry, buffer, *(f32*)(global + 0x1C));
            func_00271828(output, buffer);
        }
    }
}

void func_00285198(u16* output)
{
    u8* global = (u8*)&D_004BC230;
    if (func_002852B0(global)) {
        u8* entry = *(u8**)(global + 0x14);
        if (!*(s32*)(entry + 0x50) && *(f32*)(entry + 0xA0) != 0.0f) {
            u16 buffer[16];
            func_00283620(entry, buffer, *(f32*)(entry + 0x84));
            func_00271828(output, buffer);
        }
    }
}

extern s32 func_001F43F0(void*);
extern s32 func_00261528(s32, s32, f32, f32);
void func_002875C0(u8* self)
{
    if (*(s32*)(self + 0x2C8)) {
        f32 value = (f32)*(s32*)(self + 0x2CC);
        func_00261528(*(s32*)(self + 0x2C8), 0x3CA, value, (f32)func_001F43F0(self));
    }
}

extern f32 func_0011E598(f32, f32, f32, f32*, f32*);
extern f32 D_00329750[];
extern f32 D_0036BB9C;
extern void func_00240DB0(s32);
void func_00287620(u8* self)
{
    s32 current = func_001F43C8(self);
    if (*(s32*)(self + 0x2CC) != current) {
        f32 previous = (f32)*(s32*)(self + 0x2CC);
        f32 next = (f32)func_001F43C8(self);
        f32 value = func_0011E598(previous, next, D_0036BB9C, D_00329750, 0);
        *(s32*)(self + 0x2CC) = (s32)value;
        func_002875C0(self);
    }
    f32 value = *(f32*)(self + 0x1A8);
    if (value > 0.0f) {
        f32 next = value - D_0036BB9C;
        *(f32*)(self + 0x1A8) = next;
        if (next <= 0.0f) {
            *(f32*)(self + 0x1A8) = 0.0f;
            func_00240DB0((s32)self);
        }
    }
}


extern f32 D_0034A138;
extern s32 func_001A9478(void*, s32);
extern s32 func_0025AE28(void*);
extern void func_00284C28(void*, f32);
extern s32 func_00261BD0(void*);
extern void func_00261580(void*, s32, f32);
void func_002848D0(u8* self) {
    if (func_002852B0(self) && !func_001A9478(&D_00475480, -1) && !func_0025AE28(&D_00475480)) {
        if (*(s32*)(self + 0x7CD4) == 1) {
            func_00284C28(self, *(f32*)(self + 0x1C) + *(f32*)(self + 0x24) * D_0036BB9C);
        }
        void* item = *(void**)(self + 0x18);
        if (item && func_00261BD0(item)) {
            f32 value = func_0011E598(*(f32*)(self + 0x20), *(f32*)(self + 0x1C), D_0036BB9C, &D_0034A138, 0);
            *(f32*)(self + 0x20) = value;
            func_00261580(*(void**)(self + 0x18), 1000, value);
        }
    }
}

typedef unsigned int Quad_00287000 __attribute__((mode(TI)));
extern void* func_0023DDA0(void*, s32, s32);
extern Quad_00287000 func_0028E910(s32, s32, Quad_00287000);
extern void* func_002BA818(void*, Quad_00287000);
void func_00287000(u8* self)
{
    u8* entry = (u8*)func_0023DDA0(self, 638, 13);
    if (!entry) return;
    Quad_00287000 value = func_0028E910(*(s32*)(self + 440),
        *(s32*)(entry + 160), *(Quad_00287000*)(self + 448));
    func_002BA818(entry + 48, value);
    *(f32*)(entry + 60) = 1.0f;
    u8* table = *(u8**)(self + 12);
    typedef void (*Call)(void*);
    (*(Call*)(table + 164))(self + *(s16*)(table + 160));
}

struct State_00284F38 {
    u8 pad0[0x30];
    s32 key;
    u8 pad34[0x7CA0];
    s32 mode;
};


void func_00284F38(void* self)
{
    s32 key = -1;
    switch (((State_00284F38*)&D_004BC230)->mode) {
#ifdef SLY3_PAL
    case 2: case 3: key = 0x1E7; break;
    case 4: case 6: key = 0x1E6; break;
#else
    case 2: case 3: key = 0x1EC; break;
    case 4: case 6: key = 0x1EB; break;
#endif
    case 5: key = ((State_00284F38*)&D_004BC230)->key; break;
    }
    if (key != -1) {
        func_00271730(self, (u16*)func_00150630(&D_00475480, key));
    }
}

struct ResizeRequest_283150 { u32 header[4]; u32 size; union { u32 alignment; float value; }; u32 pad[2]; };
extern void func_001D2770(void*);
extern void* func_001D25B0(void*);
extern void* func_001D24D0(void*, void*);
extern void func_001D2798(void*, s32);
extern void func_001C7D98(void*, void*);
extern void func_00119830(void*);
extern void func_002BC010(void*, void*, void*);
extern void func_0012BC20(void*);
extern u8 D_00468D30;
void func_00283150(u8* self, void* other)
{
    ResizeRequest_283150 request;
    u32 alignment = 0x10;
    func_001D2770(&request);
    request.size = 0x600;
    u32* params = &request.size;
    params[1] = alignment;
    *(void**)(self + 0xbc) = func_001D25B0(params);
    func_001C7D98(self, other);
    params[0] = *(s32*)(self + 0xb8) * 0x18;
    params[1] = alignment;
    *(void**)(self + 0xbc) = func_001D24D0(params, *(void**)(self + 0xbc));
    func_00119830(other);
    func_002BC010(params, self + 0xa8, &D_00468D30);
    float value = request.value;
    func_0012BC20(params);
    *(float*)(self + 0xa4) = value;
    func_001D2798(&request, 2);
}
