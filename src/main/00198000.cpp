// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
s32 func_00197838(s32, s32, s32, s32);
s32 func_001985F0();
s32 func_002387A8(s32, s32);
void func_00198640(s32, s32);
s32 func_0019A030(s32);
s32 func_001C7938();
void func_0019A0B0(s32, s32);
void func_0019B2C8(s32, s32);
s32 func_0019C570(s32, s32);
extern void func_0019B668(void*);

extern s32 D_00475480;
struct Packed_0019BB00 { u64 value; } __attribute__((packed));
extern u8 D_00321F40[];
extern void* func_0015DC68(u8*, void*, u64, void*);
extern void func_0015DD68(void*, s32, u8*, u64, s32);
void func_0019BB00(void* object, s32 value, s32 context)
{
    u8* self = (u8*)object;
    if (*(s32*)(self + 0x194) == value)
        return;
    *(s32*)(self + 0x194) = value;
    if (value)
        func_0015DC68((u8*)&D_00475480, self, ((Packed_0019BB00*)D_00321F40)->value, (void*)context);
    else
        func_0015DD68(&D_00475480, 3, self, ((Packed_0019BB00*)D_00321F40)->value, 0);
}

void func_0019BE58(void* self)
{
    func_0019B668(self);
    func_0019C570((s32)self, *(s32*)((u8*)self + 0x130) != -1);
}
s32 func_001F3C80();
s32 func_001977A0(s32, s32);
s32 func_00238AE8(void *);
s32 func_00238AD8();
s32 func_0023E110();
s32 func_00169BF8(s32);
s32 func_0019F8B0(s32, s32, s32, void *, s32);
s32 func_001F4500();

extern void func_00238970();
extern void func_00292034(void*, s32, s32);
extern void func_0019A2D0(u8*, s32*);
extern void func_00238980(u8*);
extern void func_00238978(u8*);
extern void* func_002387A8(u8*, s32);
void func_0019A280(u8* self) ;
void func_0019A238(u8* self) ;
void func_00198540(u8* self, s32 p1) ;
void func_0019A208(s32 p0);
void func_00198348(char *self, s32 value)
{
    if (*(s32 *)(self + 0x30) != 0) {
        if (*(s32 *)(self + 0x40) != 0) {
            func_00238AE8(self + 0x18);
            *(s32 *)(self + 0x40) = 0;
        }
        *(s32 *)(self + 0x38) = func_001977A0(*(s32 *)(self + 0x30), value);
    }
}

s32 func_00198500(char* self, s32 value)
{
    if (value < 0x14) {
        if (value >= 0x12) {
            if (*(s32*)(self + 0x48) != 0)
                return 1;
        }
    }
    return func_00238AD8();
}

void func_001985A8(s32 arg0) {
    if (func_001985F0() != 0) {
        func_00197838(func_002387A8(arg0 + 0x29C, 0xD3), 0, 0, 0);
    }
}

void func_00198778(void) {
    func_00198640(1, 0xFFFF);
}

void func_00198938(char *self, s32 a1)
{
    s32 count = *(s32 *)(self + 0x40);
    if (count < 0x80) {
        *(s32 *)(self + 0x40) = count + 1;
        s32 *slot = (s32 *)(*(char **)(self + 0x44) + count * 0x24);
        slot[0] = 0;
        slot[1] = a1;
    }
}

void func_001989F0(char *self, s32 value)
{
    s32 count = *(s32 *)(self + 0x80);
    if (count < 8) {
        *(s32 *)(count * 4 + *(s32 *)(self + 0x84)) = value;
        *(s32 *)(self + 0x80) = count + 1;
    }
}

void func_0019A000(s32 arg0) {
    func_001C7938();
    func_0019A030(arg0);
}

void func_0019A1E8(void) {
    func_0019A0B0(1, 0xFFFF);
}

s32 func_0019AED0(char* p)
{
    s32 r = 0;
    char* s = *(char**)(p + 0x10);
    if (*(s32*)(s + 0x1118) != 0 || *(s32*)(s + 0x1104) != 0) r = 1;
    return r;
}

void func_0019B400(void) {
    func_0019B2C8(1, 0xFFFF);
}

void func_0019B6B0(void* self, s32* out)
{
    (void)func_0023E110();
    *(s32*)((char*)out + 0x94) = 0;
    *(s32*)((char*)out + 0x98) = 0;
}

void func_0019BC60(void* self, s32 value)
{
    *(s32*)((char*)self + 0x190) = value;
}

void func_0019BED8(s32 arg0) {
    func_001F3C80();
    func_0019C570(arg0, -1);
}

void func_0019BF08(char *self, s32 arg1)
{
    if (*(s32 *)(self + 0x30C) == 0) {
        func_001F4500();
    } else {
        func_0019F8B0(func_00169BF8(0x50), arg1, 0xC, self, *(s32 *)(self + 0x30C));
    }
}


void func_00198540(u8* self, s32 p1) { void* p = func_002387A8(self + 0x29C, 0xC8); if (p) { s32 buf[4]; func_00292034(buf, 0, 0x10); buf[1] = p1; buf[0] = 5; func_0019A2D0((u8*)p, buf); } }
void func_0019A208(s32 p0) { func_00238970(); *(s32*)((u8*)(p0) + 0x30) = -0x1; }
void func_0019A238(u8* self) { func_00238978(self); s32 buf[4]; func_00292034(buf, 0, 0x10); buf[0] = 0; func_0019A2D0(self, buf); }
void func_0019A280(u8* self) { s32 buf[4]; func_00292034(buf, 0, 0x10); buf[0] = -1; func_0019A2D0(self, buf); func_00238980(self); }

extern s32 func_001A29B0(void*);

s32 func_0019AF68(void* self)
{
    void* object = *(void**)(*(u8**)((u8*)self + 0x10) + 0x11C8);
    if (object == 0)
        return 0;
    return func_001A29B0(object) != 0;
}

extern void* func_002387A8(void*, s32);
s32 func_001985F0(u8* self, s32 value)
{
    u8* item = (u8*)func_002387A8(self + 0x29C, 0xD3);
    s32 result = 0;
    if (item)
    {
        if (!value || *(s32*)(item + 0x30) == value)
            result = 1;
    }
    return result;
}

extern void func_001F3C48(void*);
extern s32 func_001F43F0(void*);
extern void func_001F43D0(void*,s32);
extern void func_0019BB00(void*,s32,s32);
void func_0019B668(void* p) { func_001F3C48(p); s32 v=func_001F43F0(p); func_001F43D0(p,v); func_0019BB00(p,0,0); }

struct Entry_001990D0 { s32 key; u8 pad04[0x30 - 4]; };
struct State_001990D0 { u8 pad0[0x4C]; s32 count; Entry_001990D0* entries; };
Entry_001990D0* func_001990D0(State_001990D0* self, s32 key)
{
    for (s32 i = 0; i < self->count; ++i)
    {
        Entry_001990D0* entry = (Entry_001990D0*)((u8*)self->entries + i * 0x30);
        if (entry->key == key)
            return entry;
    }
    return 0;
}


struct Callback_0019BC38 {
    u8 pad[0x48];
    s16 offset;
    u16 pad4A;
    void (*callback)(void*);
};

void func_0019BC38(void* self)
{
    Callback_0019BC38* object = *(Callback_0019BC38**)((u8*)self + 0x0C);
    void* argument = (u8*)self + object->offset;
    void (*callback)(void*) = object->callback;
    callback(argument);
}

struct Record_198
{
    s32 type, value;
    u8 rest[28];
};

struct Queue_198
{
    u8 pad[64];
    s32 count;
    Record_198* data;
};

void func_00198970(Queue_198* self, s32 value)
{
    s32 count = self->count;
    if (count < 128)
    {
        Record_198* record = self->data + count;
        self->count = count + 1;
        record->type = 1;
        record->value = value;
    }
}

void func_001989B0(Queue_198* self, s32 value)
{
    s32 count = self->count;
    if (count < 128)
    {
        Record_198* record = self->data + count;
        self->count = count + 1;
        record->type = 2;
        record->value = value;
    }
}
extern void func_0023D338(void*);
extern f32 func_002A3EE8(f32,f32);
void func_0019BE08(u8* p)
{
    func_0023D338(p);
    u8* t=*(u8**)(p+12);
    typedef f32*(*Fn)(void*);
    f32* r=(*(Fn*)(t+0x124))(p+*(s16*)(t+0x120));
    f32 v=func_002A3EE8(r[1],r[0]);
    *(f32*)(p+0x288)=v;
    *(f32*)(p+0x268)=v;
}

extern void func_001F4548(u8*);
void func_0019BE90(u8* self)
{
    func_001F4548(self);
    if (*(s32*)(self + 0x1F0) != -1)
        func_0019C570((s32)self, *(s32*)(self + 0x130) != -1);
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
void func_00198640(s32 arg0, s32 arg1) {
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

void func_0019A0B0(s32 arg0, s32 arg1) {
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

void func_0019B2C8(s32 arg0, s32 arg1) {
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

typedef unsigned int Quad_00198A20 __attribute__((mode(TI)));

void func_00198A20(s32 self, Quad_00198A20 value)
{
    s32 count = *(s32*)(self + 0x88);
    if (count < 16) {
        s32 address = count << 4;
        s32 data = *(s32*)(self + 0x8C);
        *(s32*)(self + 0x88) = count + 1;
        *(Quad_00198A20*)(address + data) = value;
    }
}

extern s32 D_00475480;
extern void func_0025D3F8(void*,s32,void*,void*,s32);
void func_0019E1F8(u8* self)
{
    func_0025D3F8(&D_00475480,*(s32*)(self+0x230),self+0x234,self,1);
    u8* table=*(u8**)(self+0xc);
    typedef void (*Fn)(void*,s32,void*,void*,void*,void*);
    (*(Fn*)(table+0x1c))(self+*(s16*)(table+0x18),5,0,0,0,0);
}

void func_0013BEC0();
s32 func_0013B500(u8*, s32);
void func_00199118(u8*, u8*, s32, s32);
void func_00199F80(u8* self, s32 mode, u8* data)
{
    func_0013BEC0();
    switch (mode)
    {
    case 1:
    case 3:
        {
            s32 item = func_0013B500(data, 0x3A);
            if (item != 0)
            {
                Entry_001990D0* result = func_001990D0((State_001990D0*)self, (s32)data);
                func_00199118(self, (u8*)result, 2, 0);
            }
        }
        break;
    }
}
typedef long long Quad_00198250 __attribute__((vector_size(16)));
struct Dispatch_00198250
{
    u8 pad[0x120];
    s16 offset;
    u8 padding[2];
    u8* (*call)(u8*);
};
void func_001976B8(u8*, Quad_00198250, s32, s32, s32);
void func_00198250(u8* self, s32 a, s32 b, s32 c)
{
    u8* object = *(u8**)(self + 0x10);
    Dispatch_00198250* t = *(Dispatch_00198250**)(object + 0xC);
    u8* result = t->call(object + t->offset);
    func_001976B8(*(u8**)(self + 0x30), *(Quad_00198250*)(result + 0x30), a, b, c);
}

s32 func_00138AC8(s32);
s32 func_00239E70(char*);
s32 func_00239E50(char*);
s32 func_0019BAA0(u8* self)
{
    u8* a = *(u8**)(self + 0x19C);
    if (a) return func_00138AC8((s32)a);
    u8* b = *(u8**)(self + 0x1A0);
    s32 result = 1;
    if (b) {
        s32 first = func_00239E70((char*)b);
        result = first == func_00239E50(*(char**)(self + 0x1A0));
    }
    return result;
}

void func_00199118(void*, void*, s32, s32);
void func_0019A030(u8* self)
{
    if (!*(u8**)(self + 0x50))
        return;
    for (s32 i = 0; i < *(s32*)(self + 0x4C); ++i) {
        u8* entry = *(u8**)(self + 0x50) + i * 0x30;
        if (*(u32*)entry)
            func_00199118(self, entry, 0, 0);
    }
}

extern s32 D_00475480;
extern void func_0019F5F8(s32, u8*);
extern void func_0023BBE0(void*);
extern void func_0019BB00(void*, s32, s32);
void func_0019B600(u8* self)
{
    s32 active = 1;
    if (*(f32*)(self + 0x1D4) == 0.0f) active = 0;
    if (active)
        func_0019F5F8((s32)&D_00475480, self);
    func_0023BBE0(self);
    func_0019BB00(self, 0, 0);
}

extern s32 D_00475480;

extern s32 func_0017E1B8(void*, int, int, void*);
extern s32 func_0013B500(int, int);
void func_0019B968(void* context, s32 count, u8* entries) {
    if (count > 0) {
        u8* cursor = entries;
        s32 remaining = count;
        do {
            s32 key = *(s32*)cursor;
            if (key != -1) {
                s32 found = func_0017E1B8(&D_00475480, 4, key, context);
                if (found) {
                    if (func_0013B500(found, 0x82)) *(s32*)(cursor + 4) = found;
                    else if (func_0013B500(found, 0x84)) *(s32*)(cursor + 8) = found;
                }
            }
            --remaining;
            cursor += 0x10;
        } while (remaining != 0);
    }
}

void func_0023AC58(void *);
void func_00137628(void *);
void func_00137588(void *, void *, void *, void *, f32, f32);
void func_0023AAE8(void *, void *, s32, s32, void *);
void func_0019BA10(u8 *self, u8 *other)
{
    func_0023AC58(self + 0x1A0);
    func_00137628(self + 0x19C);
    if (other) {
        func_00137588(*(void **)(other + 4), self, *(void **)(other + 0xC),
                       self + 0x19C, 0.0f, 1.0f);
        func_0023AAE8(*(void **)(other + 8), self, -1,
                       *(s32 *)(other + 0xC), self + 0x1A0);
    }
}

extern void func_0024AEF8(void*, s32, s32, void*);
extern void func_002534C0(s32, void*, s32, s32);
extern void func_0012BC20(void*);
struct State_198490 {
    u8 pad[0x4C];
    s32 id, first, second;
};
void func_00198490(State_198490* self)
{
    if (self->id != -1) {
        s32 local[4];
        func_0024AEF8(local, 1, 0x100F, &self->id);
        func_002534C0(*(s32*)((u8*)self + 0x10), local, self->first, self->second);
        self->second = 0;
        self->id = -1;
        self->first = -1;
        func_0012BC20(local);
    }
}

s32 func_0019AEF8(u8* self)
{
    u8* owner = *(u8**)(self + 0x10);
    u8* state = *(u8**)(owner + 0x10D8);
    s32 result = 0;
    if (state) {
        s64 flags = state[0x2F];
        result = (s32)flags & 1;
    }
    return result;
}

struct ExtractOwner_001982C8 { u8 pad[0x10F0]; s32 state; };
struct ExtractItem_001982C8 { u8 pad[0x38]; f32 value; };
struct ExtractNode_001982C8 { s32 state; };
struct ExtractSelf_001982C8 { u8 pad[0x10]; ExtractOwner_001982C8* owner; u8 gap[4]; ExtractItem_001982C8* item; u8 rest[0x18]; s32 value; ExtractNode_001982C8* node; };
struct ExtractOut_001982C8 { ExtractNode_001982C8* node; s32 value; f32 time; };
void func_001982C8(ExtractSelf_001982C8* self, ExtractOut_001982C8* out)
{
    s32 state = self->owner->state;
    if (state == -1) {
        out->node = self->node;
        out->value = self->value;
        if (out->node && out->node->state == 6) out->time = self->item->value;
        return;
    }
    if (state < -1) return;
    if (state < 2) func_00292034(out, 0, 12);
}

extern f32 D_0036BB98;
struct TimerEntry_199728 { s32 id; f32 time; f32 otherTime; u8 rest[0x24]; };
struct TimerList_199728 { u8 pad[0x4C]; s32 count; TimerEntry_199728* entries; };
TimerEntry_199728* func_00199728(TimerList_199728* self, s32 id)
{
    f32 time = D_0036BB98 - 4.0f;
    f32 other = D_0036BB98;
    TimerEntry_199728* best = 0;
    for (s32 i = 0; i < self->count; ++i)
    {
        TimerEntry_199728* entry = self->entries + i;
        if (entry->id) {
            if (entry->id == id) continue;
            if (best && !best->id) continue;
            if (time <= entry->time) continue;
            time = entry->time;
        } else {
            if (other <= entry->otherTime) continue;
            other = entry->otherTime;
        }
        best = entry;
    }
    return best;
}

typedef unsigned int Quad_19B420 __attribute__((mode(TI)));
struct __attribute__((packed)) Packed_19B420 { u64 value; };
extern Quad_19B420 D_00321F20;
extern u8 D_00321F30[];
extern void func_001F3B50(void*);
extern void func_001F43F8(void*, s32);
void func_0019B420(u8* self)
{
    func_001F3B50(self);
    func_001F43F8(self, 10);
    *(s32*)(self + 0x1D0) = -1;
    *(f32*)(self + 0x1D8) = 20.0f;
    *(f32*)(self + 0x1DC) = 1000.0f;
    *(Quad_19B420*)(self + 0x1B0) = D_00321F20;
    Packed_19B420* source = (Packed_19B420*)D_00321F30;
    Packed_19B420* dest = (Packed_19B420*)(self + 0x1C0);
    *dest = *source;
    s32 flags = *(s32*)(self + 0x3C);
    if ((flags ^ 1) & 1)
        *(s32*)flags |= 2;
    else
        *(s32*)(self + 0x3C) = flags | 2;
}

extern void func_0019B940(void*, s32, void*);

void func_0019BDA0(u8* self)
{
    func_0019B420(self);
    func_0019B940(self, 7, self + 0x1F8);
    *(s32*)(self + 0x1F0) = -1;
    *(s32*)(self + 0x284) = 0;
    *(s32*)(self + 0x304) = -1;
    *(f32*)(self + 0x310) = 1250.0f;
    *(f32*)(self + 0x314) = 2500.0f;
}

typedef unsigned int Quad_00198A20 __attribute__((mode(TI)));
extern void func_00198A20(s32, Quad_00198A20);
struct StateRequest_198810 { u8 context[16]; u32 size, align, pad[2]; };
extern void func_001D2770(void*);
extern void* func_001D2670(void*);
extern void* func_001D25B0(void*);
extern void* func_001D24D0(void*, void*);
extern void func_001D2798(void*, s32);
extern void func_001C7D98(void*, void*);
extern Quad_00198A20 D_00317560;

void func_00198810(u8* self, void* other)
{
    StateRequest_198810 request;
    func_001D2770(&request);
    u32* params = &request.size;
    u32 alignment = 0x10;
    params[0] = 0x1200;
    params[1] = alignment;
    *(void**)(self + 0x44) = func_001D2670(params);
    params[0] = 0x100;
    params[1] = alignment;
    void* second = func_001D25B0(params);
    params[0] = 0x20;
    *(void**)(self + 0x8C) = second;
    params[1] = alignment;
    *(void**)(self + 0x84) = func_001D25B0(params);
    func_00198A20((s32)self, D_00317560);
    func_001C7D98(self, other);
    params[0] = *(u32*)(self + 0x40) * 0x24;
    params[1] = alignment;
    void* first = func_001D24D0(params, *(void**)(self + 0x44));
    params[0] = *(u32*)(self + 0x88) * 0x10;
    *(void**)(self + 0x44) = first;
    params[1] = alignment;
    void* resized = func_001D24D0(params, *(void**)(self + 0x8C));
    void* previous = *(void**)(self + 0x84);
    params[0] = 0x20;
    *(void**)(self + 0x8C) = resized;
    params[1] = alignment;
    *(void**)(self + 0x84) = func_001D24D0(params, previous);
    func_001D2798(&request, 2);
}

extern void func_001C7340(u8*);
extern const f32 D_00321D60;
struct InitFields_198798 {
    u8 pad[0x70];
    f32 x70;
    s32 x74, x78, x7C;
    u8 pad80[0x10];
    f32 x90, x94, x98;
    u8 pad9C[8];
    s32 xA4;
    f32 xA8;
};
void func_00198798(InitFields_198798* self)
{
    func_001C7340((u8*)self);
    self->x70 = 5500.0f;
    self->x78 = 1;
    self->x7C = 1;
    self->x90 = 30.0f;
    self->x94 = 50.0f;
    self->x74 = 1;
    self->x98 = 2.5f;
    self->xA4 = 1;
    self->xA8 = D_00321D60;
}
