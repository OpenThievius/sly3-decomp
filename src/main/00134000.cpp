// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_001374B0(s32, s32, s32, s32, f32, f32, s32*);

s32 func_001309D8(s32);
void func_00135D30(s32, s32);
void func_00137738(s32, s32);
s32 func_001355C8(void *, s32);
s32 func_00238978();
extern void func_001C7340(void*);
extern void func_0011AF38(void*, s32);
s32 func_002541F8(s32, s32);
extern s32 func_00257F20(s32);
extern void func_00134860(void*, s32);
void func_001353D0(s32);
extern void func_00135288(void*);
extern void func_00134860(void*, s32);
extern f32 D_0036BB98;
s32 func_00238980();
s32 func_00252FC0(s32, s32);
s32 func_00135A50(void *, s32);
s32 func_00259D10(s32);
s32 func_00259D50(s32);
s32 func_00119128(s32);
s32 func_00135FB0(void *, s32, s32 *);
s32 func_001519C8();
extern s32 D_0036B118;
f32 *func_00136880();

void func_001344D8(void* self)
{
    func_00238978();
    func_002541F8(*(s32*)((u8*)self + 0x10), *(s32*)((u8*)self + 0x38));
    if (func_00257F20(*(s32*)((u8*)self + 0x10)) != 0)
        func_00134860(self, 1);
    else
        func_00134860(self, 0);
    func_00135288(self);
    *(f32*)((u8*)self + 0x3C) = D_0036BB98;
}

void func_00134548(void* self)
{
    func_00238980();
    func_00134860(self, -1);
    func_001353D0((s32)self);
    func_00252FC0(*(s32*)((u8*)self + 0x10), 0x2B);
}

s32 func_00134AB8(void* p)
{
	s32 v = *(s32*)((char*)p + 0x30);
	if (v < 4) {
		if (v > 0) {
			return 1;
		}
	}
	return 0;
}

f32 func_00134B98(u8* self, f32 value)
{
    s32 type = *(s32*)(self + 0x30);
    if (type == 1)
        return 2.0f;
    if (type != 2)
        return 0.0f;
    return value * 14.0f + 2.0f;
}

void func_001353D0(s32 arg0) {
    func_001309D8(arg0 + 0xF0);
}

void func_00135428(char *arg0)
{
    func_00238978();
    func_002541F8(*(s32 *)(arg0 + 0x10), *(s32 *)(arg0 + 0x30));
    func_001355C8(arg0, 0);
}

void func_00135468(char *self)
{
	func_00238980();
	func_001355C8(self, -1);
	func_00252FC0(*(s32 *)(self + 0x10), 0x44);
}

void func_00135800(char *self)
{
    func_00238978();
    func_00135A50(self, 0);
    func_00259D10(*(s32 *)(self + 0x10) + 0x4B0);
}

void func_00135840(char *self)
{
    func_00238980();
    func_00135A50(self, -1);
    func_00252FC0(*(s32 *)(self + 0x10), 0x21);
    func_00259D50(*(s32 *)(self + 0x10) + 0x4B0);
}

void func_00135E68(void) {
    func_00135D30(1, 0xFFFF);
}

void func_00135E88(void* self)
{
    func_001C7340(self);
    func_0011AF38((u8*)self + 0x40, 0x2C);
    *(f32*)((u8*)self + 0x68) = 1.0f;
    *(f32*)((u8*)self + 0x70) = 1.0f;
    s32* vector = (s32*)((u8*)self + 0x70);
    vector[1] = 0;
    vector[2] = 0;
    *(f32*)((u8*)self + 0x84) = 1.0f;
    *(s32*)((u8*)self + 0x80) = 0;
    *(s32*)((u8*)self + 0x3C) |= 0x80;
}

void func_00135EE8(char *self, s32 arg1)
{
    s32 temp_v0;

    func_001519C8();
    temp_v0 = func_00119128(arg1);
    *(s32 *)(self + 0xA4) = temp_v0;
    if (temp_v0 == 0) {
        *(s32 *)(self + 0xA8) = 1;
        func_00135FB0(self, arg1, &D_0036B118);
    }
}

extern u8 D_00475480[];
struct Packed_00136820 { u64 value; } __attribute__((packed));
extern void func_001C7DC8(void*);
extern void* func_0015DC68(u8*, void*, u64, void*);
extern u8 D_0031F920[];
void func_00136820(u8* self)
{
    func_001C7DC8(self);
    u8* table = *(u8**)(self + 0xC);
    typedef void (*Call)(void*);
    (*(Call*)(table + 0x4C))(self + *(s16*)(table + 0x48));
    void* item = *(void**)(self + 0xA0);
    if (item)
        func_0015DC68(D_00475480, self, ((Packed_00136820*)D_0031F920)->value, item);
}

f32 func_001368E0(void) { f32 *p = func_00136880(); f32 r = 0.0f; if (p != 0) r = *p; return r; }

void func_00137870(void) {
    func_00137738(1, 0xFFFF);
}

s32 func_00137890(void* p)
{
    s32 v = *(s32*)((char*)p + 0x10) + 1;
    *(s32*)((char*)p + 0x10) = v;
    return v;
}


extern void func_00136908(s32,s32,s32,void*);

extern void func_00252E40(void*,s32);

extern void func_00238970(void*);

extern void func_002BAA50(void*, s32);

extern void func_002BBF40(void*, s32);

extern void func_0013BDE0(void*);

extern void func_0011E1F0(void*, void*);

extern u8 D_004799A0[];

extern u8 D_004D2AD8[];

extern void func_002BA960(void*, s32);

extern void func_002BEB58(void*, s32);

extern u8 D_00479C44[];

extern u8 D_00479C5C[];

extern void func_002BC7F0(void*, s32);

extern u8 D_00479C74[];

extern void func_0012BC20(void*);

extern void func_002B4E48(void*);

extern u8 D_004D2F10[];

extern void func_002BA8F8(void*, s32);

extern void func_002B3B90(void*);

extern void func_002BACE0(void*, s32);

extern void func_002BAD40(void*, s32);

extern void func_002B4308(void*);

extern u8 D_004D2C88[];

extern void func_002B4A88(void*);

extern u8 D_004D2E38[];

extern u8 D_00479C10[];

extern u8 D_00479D44[];

extern u8 D_00479A14[];

extern u8 D_0047A418[];

extern void func_0011B028(void*, void*);

extern void func_0015AD18(void*, void*);

extern void func_002BADA0(void*, s32);

extern void func_002B3F48(void*);

extern u8 D_004D2BB0[];

void func_001378A0(u8* self) ;

void func_001344A0(u8* s) { func_00238970(s); func_00252E40(*(void**)(s+0x10), 0x2B); *(s32*)(s+0x30) = -1; }

void func_001353F0(u8* s) { func_00238970(s); func_00252E40(*(void**)(s+0x10), 0x44); *(s32*)(s+0x34) = -1; }

void func_001357C8(u8* s) { func_00238970(s); func_00252E40(*(void**)(s+0x10), 0x21); *(s32*)(s+0x30) = -1; }

void func_00135F80(s32 p0) { *(s32*)((u8*)(p0) + 0xA8) = 0; *(s32*)((u8*)(p0) + 0x4C) = 0; *(s32*)((u8*)(p0) + 0x50) = 0; *(s32*)((u8*)(p0) + 0x54) = 0; *(s32*)((u8*)(p0) + 0x58) = 0; *(s32*)((u8*)(p0) + 0x88) = 0; *(s32*)((u8*)(p0) + 0x8C) = 0; *(s32*)((u8*)(p0) + 0x90) = 0; *(s32*)((u8*)(p0) + 0x94) = 0; *(s32*)((u8*)(p0) + 0x98) = 0; *(s32*)((u8*)(p0) + 0x9C) = 0; }

s32 func_00137428(s32 p0, s32 p1, s32 p2) { s32 local; func_00136908(p0,p1,p2,&local); return local; }

extern void func_002BBEC8(void*, s32);
struct Node_00137448 { u8 pad0[0x18]; s32 key; u8 pad1c[0x10]; Node_00137448* next; };
struct List_00137448 { u8 pad0[0x40]; Node_00137448* head; };
Node_00137448* func_00137448(List_00137448* self, s32 key)
{
    s32 scratch[4];
    Node_00137448* node = self->head;
    if (node != 0)
    {
        do
        {
            if (node->key == key)
            {
                func_002BBEC8(scratch, 2);
                return node;
            }
            node = node->next;
        } while (node != 0);
    }
    func_002BBEC8(scratch, 2);
    return 0;
}

void func_001378A0(u8* self) { s32 v = *(s32*)(self + 0x10) - 1; *(s32*)(self + 0x10) = v; if (v > 0) return; func_002BAA50(self, 0); func_002BBF40(self + 4, 0); func_0013BDE0(self); func_0011E1F0(D_004799A0, self); }

s32 func_00137568(s32 a0, s32 a1, s32 a2, s32 a3, f32 f12, f32 f13)
{
    s32 output;
    func_001374B0(a0, a1, a2, a3, f12, f13, &output);
    return output;
}

s32 func_00135B48(void* self)
{
    switch (*(s32*)((u8*)self + 0x30))
    {
    case 0:
    case 1:
        return 1;
    case 2:
        return 7;
    default:
        return 0x1000;
    }
}


extern void func_00135FB0(void*, s32, s32);
void func_00135F48(u8* self, s32 unused, s32 value, s32 offset)
{
    if (*(s32*)(self + 0xA8) == 0)
    {
        *(s32*)(self + 0xA8) = 1;
        func_00135FB0(self, value, offset + 0x50);
    }
}

typedef long long v2l __attribute__((vector_size(16)));
typedef u8* (*Callback_00134AE0)(u8*);
extern v2l D_00317550;
extern void func_00240CB0(void*, s32, void*, s32, s32, s32, v2l, v2l, s32);
void func_00134AE0(void* self)
{
    u8* owner = *(u8**)((u8*)self + 0x38);
    u8* vtable = *(u8**)(owner + 0x0C);
    u8* data = (*(Callback_00134AE0*)(vtable + 0x124))(owner + *(s16*)(vtable + 0x120));
    func_00240CB0(*(void**)((u8*)self + 0x10), 0, *(void**)((u8*)self + 0x38),
                  0x1000, 0x1E, 0, *(v2l*)(data + 0x30), D_00317550, 0);
}

typedef long long v2l __attribute__((vector_size(16)));
typedef u8* (*Callback_00135080)(u8*);
v2l func_00135080(void* self)
{
    u8* container = *(u8**)((u8*)self + 0x10);
    u8* object = *(u8**)(container + 0x176C);
    if (object == 0)
    {
        u8* vtable = *(u8**)(container + 0x0C);
        Callback_00135080 callback = *(Callback_00135080*)(vtable + 0x124);
        u8* result = callback(container + *(s16*)(vtable + 0x120));
        return *(v2l*)result;
    }
    u8* vtable = *(u8**)(object + 0x0C);
    Callback_00135080 callback = *(Callback_00135080*)(vtable + 0x124);
    u8* result = callback(object + *(s16*)(vtable + 0x120));
    return *(v2l*)result;
}

struct Entry_00136880 { u8 pad0[4]; s32 type; s32 key; u8 pad0C[8]; };
struct State_00136880 { u8 pad0[0x90]; s32 count; Entry_00136880* entries; };
Entry_00136880* func_00136880(State_00136880* self, s32 key)
{
    s32 i = 0;
    while (i < self->count)
    {
        Entry_00136880* entry = &self->entries[i];
        if (entry->type == 11 && entry->key == key)
            return entry;
        i++;
    }
    return 0;
}

typedef void (*Callback_00137628)(u8*);
extern void func_00137B00(void*);
void func_00137628(void** self) { void* orig=*self; if(!orig) return; func_00137B00(orig); u8* obj=(u8*)*self; if(obj==orig) { u8* vt=*(u8**)(obj+0xC); Callback_00137628 fn=*(Callback_00137628*)(vt+0x14); fn(obj+*(s16*)(vt+0x10)); *self=0; } }

struct MethodObject_00137688 { u8 pad0[0x10]; s16 offset; u8 pad12[2]; void (*method)(u8*); };
struct Table_00137688 { u8 pad0[0xC]; MethodObject_00137688* object; };
struct Self_00137688 { Table_00137688* table; };
void func_00137688(Self_00137688* self) { u8* table=*(u8**)self; if(table) { u8* obj=*(u8**)(table+0xC); void (*fn)(u8*)=*(void (**)(u8*))(obj+0x14); fn(table+*(s16*)(obj+0x10)); *(u8**)self=0; } }

struct State_134B48
{
    u8 pad[0x30];
    s32 mode;
};

f32 func_00134B48(State_134B48* self, f32 value)
{
    s32 mode = self->mode;
    f32 result;
    if (mode == 1)
        result = 150.0f;
    else if (mode == 2)
        result = (1.0f - value) * 150.0f;
    else
        result = 0.0f;
    return result;
}

extern void func_00136908(void*, f32, f32, s32, s32, s32);
void func_001367F0(void* self, u8* values)
{
    func_00136908(self, *(f32*)values, *(f32*)(values + 4),
                  0, *(s32*)(values + 8), 0);
}

extern s32 D_0036AE78;
extern s32 D_0036AE7C;
extern s32 D_0036AE80;
extern s32 D_0036AE84;
extern s32 D_0036AE88;
extern s32 D_0036AE8C;
extern s32 D_004D2D60;
extern s32* func_0011E100(s32*, s32, s32, s32);
void func_00135D30(s32 arg0, s32 arg1) {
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
            func_0011E100((s32*)&D_004D2AD8, 0x10, 0x800, 0x10);
        }
        temp_v0_2 = D_0036AE7C + 1;
        D_0036AE7C = temp_v0_2;
        if (temp_v0_2 == 1) {
            func_0011E100((s32*)&D_004D2BB0, 0x18, 0x400, 0x10);
        }
        temp_v0_3 = D_0036AE80 + 1;
        D_0036AE80 = temp_v0_3;
        if (temp_v0_3 == 1) {
            func_0011E100((s32*)&D_004D2C88, 0x18, 0x100, 0x10);
        }
        temp_v0_4 = D_0036AE84 + 1;
        D_0036AE84 = temp_v0_4;
        if (temp_v0_4 == 1) {
            func_0011E100((s32*)&D_004D2D60, 0x1C, 0x400, 0x10);
        }
        temp_v0_5 = D_0036AE88 + 1;
        D_0036AE88 = temp_v0_5;
        if (temp_v0_5 == 1) {
            func_0011E100((s32*)&D_004D2E38, 0xC, 0x100, 0x10);
        }
        temp_v0_6 = D_0036AE8C + 1;
        D_0036AE8C = temp_v0_6;
        if (temp_v0_6 == 1) {
            func_0011E100((s32*)&D_004D2F10, 0x18, 0x100, 0x10);
        }
    }
}

void func_00137738(s32 arg0, s32 arg1) {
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
            func_0011E100((s32*)&D_004D2AD8, 0x10, 0x800, 0x10);
        }
        temp_v0_2 = D_0036AE7C + 1;
        D_0036AE7C = temp_v0_2;
        if (temp_v0_2 == 1) {
            func_0011E100((s32*)&D_004D2BB0, 0x18, 0x400, 0x10);
        }
        temp_v0_3 = D_0036AE80 + 1;
        D_0036AE80 = temp_v0_3;
        if (temp_v0_3 == 1) {
            func_0011E100((s32*)&D_004D2C88, 0x18, 0x100, 0x10);
        }
        temp_v0_4 = D_0036AE84 + 1;
        D_0036AE84 = temp_v0_4;
        if (temp_v0_4 == 1) {
            func_0011E100((s32*)&D_004D2D60, 0x1C, 0x400, 0x10);
        }
        temp_v0_5 = D_0036AE88 + 1;
        D_0036AE88 = temp_v0_5;
        if (temp_v0_5 == 1) {
            func_0011E100((s32*)&D_004D2E38, 0xC, 0x100, 0x10);
        }
        temp_v0_6 = D_0036AE8C + 1;
        D_0036AE8C = temp_v0_6;
        if (temp_v0_6 == 1) {
            func_0011E100((s32*)&D_004D2F10, 0x18, 0x100, 0x10);
        }
    }
}

void* func_001D2470(void*);
void func_00136DB8(u8* self, f32 a, f32 b, s32 value)
{
    s32 request[2];
    request[0] = 0xC;
    request[1] = 0x10;
    u8* entry = (u8*)func_001D2470(request);
    *(u8**)(self + 0xA0) = entry;
    *(f32*)entry = a;
    *(f32*)(entry + 4) = b;
    *(s32*)(entry + 8) = value;
}

extern s32 func_0017E1B8(s32 *, s32, s32, s32);
struct Desc_136FC8 { u8 pad[0x178]; s16 offset; u16 pad2; s32 (*call)(void *, s32); };
struct Item_136FC8 { u8 pad[12]; Desc_136FC8 *desc; };
void func_00136FC8(s32 key, s32 mode, s32 *record, Item_136FC8 **out, s32 *result) {
    if (mode)
        *out = (Item_136FC8 *)func_0017E1B8((s32 *)D_00475480, 1, record[1], mode);
    else
        *out = (Item_136FC8 *)func_0017E1B8((s32 *)D_00475480, 4, record[1], key);
    if (!*out) {
        *result = 0;
    } else {
        Desc_136FC8 *desc = (*out)->desc;
        *result = desc->call((u8 *)*out + desc->offset, record[0]);
    }
}

extern s32 func_0017E1B8(s32 *, s32, s32, s32);
struct Desc_136E28 { u8 pad[0x1b8]; s16 offset; u16 pad2; s32 (*call)(void *, s32); };
struct Item_136E28 { u8 pad[12]; Desc_136E28 *desc; };
void func_00136E28(s32 key, s32 mode, s32 *record, Item_136E28 **out, s32 *result) {
    if (mode)
        *out = (Item_136E28 *)func_0017E1B8((s32 *)D_00475480, 1, (record[0] << 12) >> 12, mode);
    else
        *out = (Item_136E28 *)func_0017E1B8((s32 *)D_00475480, 4, (record[0] << 12) >> 12, key);
    if (!*out) {
        *result = 0;
    } else {
        Desc_136E28 *desc = (*out)->desc;
        *result = desc->call((u8 *)*out + desc->offset, (record[0] << 2) >> 22);
    }
}

extern void func_00136908(s32, s32, f32, f32, s32, void*);
void func_00137588(s32 first, s32 second, s32 third, u8* owner, f32 a, f32 b)
{
    func_00137628((void**)owner);
    if (first) {
        func_00136908(first, second, a, b, third, owner);
        u8* object = *(u8**)owner;
        u8* table = *(u8**)(object + 0xC);
        typedef void (*Call)(void*);
        (*(Call*)(table + 0xC))(object + *(s16*)(table + 8));
    }
}

extern f32 D_0036BB98;
extern s32 func_001A3BA8(void*, s32, s32);

s32 func_00135758(u8* self)
{
    u8* item = *(u8**)(self + 0x10);
    s32 result = func_001A3BA8(item, *(s32*)(self + 0x30), *(s32*)(item + 0x3D8));
    if (result) return result;
    item = *(u8**)(self + 0x10);
    if (*(f32*)(item + 0x1080) < D_0036BB98)
        *(f32*)(item + 0x1080) = D_0036BB98 + 0.25f;
    return 0;
}

extern s32 func_00137D08(s32, s32, s32, f32, f32);
s32 func_001374B0(s32 a, s32 b, s32 c, s32 d, f32 x, f32 y, s32* out)
{
    s32 local;
    if (!out) out = &local;
    local = (s32)func_00137448((List_00137448*)a, b);
    s32 result = local;
    if (result) *out = result;
    else func_00136908(a, b, 0.0f, 1.0f, d, out);
    return func_00137D08(*out, c, 0, x, y);
}

extern void func_002389A0(void);
extern s32 func_00238AD0(void*);
extern s32 func_00238AA8(void*);
extern void func_0024E920(u8*, s32);
void func_001354A8(u8* self) {
    func_002389A0();
    for (;;) {
        s32 state = *(s32*)(self + 0x34);
        switch (state) {
        case 0:
            if (func_00238AD0(self)) func_001355C8(self, 1);
            break;
        case 1:
            if (!func_00238AA8(self)) {
                s32 result = func_00135758(self);
                if (result) {
                    *(s32*)(self + 0x3C) = result;
                    func_001355C8(self, 2);
                }
            }
            break;
        case 2:
            if (func_00238AD0(self) && !func_00238AA8(self)) func_001355C8(self, 1);
            break;
        case 3:
            if (func_00238AD0(self)) func_001355C8(self, -1);
            break;
        }
        if (state == *(s32*)(self + 0x34)) break;
    }
    func_0024E920(*(u8**)(self + 0x10), *(s32*)(self + 0x30));
}

f32 func_00134BE8(u8* self, f32 value)
{
    switch (*(u32*)(self + 0x30)) {
    case 0:
    case 4: goto zero;
    case 1: return value;
    case 2: return 1.0f;
    case 3:
    case 5: return 1.0f - value;
    default: goto zero;
    }
zero:
    return 0.0f;
}

typedef u8* (*LookupCallback_136EE0)(u8*, s32);
u8* func_00136EE0(u8* self, u8* owner, s32 kind, s32 filter)
{
    s32 index = 0;
    u8* entry;
    if (index < *(s32*)(self + 0x4c)) do {
        entry = *(u8**)(self + 0x50) + index * 8;
        if (filter && !(*(s32*)entry & 0x40000000))
            goto next;
        {
            s32 word = *(s32*)entry;
            if (((word << 12) >> 12) != *(s32*)(owner + 0x18))
                goto next;
            if (word < 0)
                goto next;
            u8* table = *(u8**)(owner + 0xc);
            u8* result = (*(LookupCallback_136EE0*)(table + 0x1bc))(
                owner + *(s16*)(table + 0x1b8), (word << 2) >> 22);
            if (*(s32*)(result + 0x94) != kind)
                goto next;
        }
        return entry;
next:
        ++index;
    } while (index < *(s32*)(self + 0x4c));
    return 0;
}
