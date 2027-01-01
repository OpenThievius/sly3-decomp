// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern u8 D_002EDFD8[];
extern s32 D_002EDF10[];
void func_0025EE50(s32,s32);
s32 func_002717E0();
s32 func_0027ED60(s32 *, s32);
extern s32 D_004BC220;
s32 func_0027EEC8(s32 *, s32);
s32 func_00150630(s32 *, s32);
s32 func_00271730(s32, s32);
extern s32 D_0046F788;
extern s32 D_00475480;
struct State_25F098 { u8 pad[0x4F58]; s32 x4F58; s32 x4F5C; };
s32 func_0025D478(s32, s32, s32, s32, s32, s32);
s32 func_0011E100(s32 *, s32, s32, s32);
s32 func_0025A628(s32 *);
s32 func_002BFCC8(s32 *, s32);
extern s32 D_0036AE78;
extern s32 D_0036AE7C;
extern s32 D_0036AE80;
extern s32 D_0036AE84;
extern s32 D_0036AE88;
extern s32 D_0036AE8C;
extern s32 D_0047A480;
extern s32 D_004D2AD8;
extern s32 D_004D2BB0;
extern s32 D_004D2C88;
extern s32 D_004D2D60;
extern s32 D_004D2E38;
extern s32 D_004D2F10;

extern void* func_001F4AD0(u8*, s32);
extern u8 D_00327EE8[];
extern u8 D_00327EF0[];
extern s32 func_0029CF10(f32);
extern u8 D_00327ED0[];
extern void func_00271448(u8*, u8*, s32);
extern void func_00271448(u8*, u8*, u8*, u8*, s32);
extern void func_00271448(u8*, u8*, void*);
extern s32 func_0013B500(u8*, s32);
extern s32 func_001852E0(u8*);
extern u8 D_0036C700[];
extern void func_00271448(u8*, u8*, u8*, u8*);
extern void func_00271448(u8*, u8*, s32, s32, s32);
extern void func_00271448(u8*, u8*, s32, s32);
extern u8 D_00327ED8[];
extern void func_002717E0(u8*, u8*);
extern void* func_0017E1B8(void*, s32, s32, u8*);
extern void func_0025EA08(void*,void*,void*);
void func_0025EAC0(u8* a0, u8* a1);
void func_0025F0E8(u8* a0, s32 a1, u8* a2);
void func_0025EAE0(u8* a0, u8* a1);
void func_0025F1D8(u8* a0);
void func_0025EAA0(u8* a0, u8* a1);
s32 func_0025F098(u8* a0);
void func_0025DD00(u8* a);
void func_0025D3F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_s0;
    s32 var_s1;

    if (arg1 > 0) {
        var_s1 = arg2;
        var_s0 = arg1;
        do {
            func_0025D478(arg0, var_s1, arg3, arg4, 0, 0);
            var_s0 -= 1;
            var_s1 += 0x10;
        } while (var_s0 != 0);
    }
}

s32 func_0025D5A8(char* self)
{
	s32 count = *(s32*)(self + 0x3F04);
	*(s32*)(self + 0x3F04) = count + 1;
	return *(s32*)(self + 0x3F00) + count * 12;
}

s32 func_0025D5C8(char* self)
{
	s32 count = *(s32*)(self + 0x3F0C);
	*(s32*)(self + 0x3F0C) = count + 1;
	return *(s32*)(self + 0x3F08) + count * 12;
}

void func_0025D708(u8* manager, u8* self)
{
    s32 value = *(s32*)(self + 0x3C);
    if (((value ^ 1) & 1) != 0) {
        *(s32*)(self + 0x3C) = *(s32*)value;
        *(s32*)value = 0;
        *(s32*)(value + 4) = 0;
        s32 count = *(s32*)(manager + 0x464C) + 1;
        *(s32*)(manager + 0x464C) = count;
    }
}


s32 func_0025E7A8(void) {
    return 0;
}

void func_0025EE50(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;

    if (arg1 == 0xFFFF) {
        if (arg0 != 0) {
            func_0025A628(&D_00475480);
            D_0047A480 = 0x110;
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
            func_002BFCC8(&D_00475480, 2);
        }
    }
}

void func_0025EFB8(void) {
    func_0025EE50(1, 0xFFFF);
}

void func_0025EFD8(void) {
    func_0025EE50(0, 0xFFFF);
}

void func_0025EFF8(void) {
    func_002717E0();
}

void func_0025F598(s32 arg0) {
    func_0027ED60(&D_004BC220, arg0);
}

void func_0025F5C0(s32 arg0) {
    func_0027EEC8(&D_004BC220, arg0);
}

void func_0025F5E8(s32 arg0) {
    func_00271730(arg0, func_00150630(&D_00475480, D_0046F788));
}


void func_0025DD00(u8* a) { *(s32*)(a+0x4E4C) = (s32)func_0017E1B8(a, 5, 0x6F1, 0); }
void* func_0025E070(s32 index)
{
    if (index == -1)
    {
        return 0;
    }
    return D_002EDFD8 + index * 0x40;
}
s32 func_0025E160(s32 index)
{
    if (index == -1)
    {
        return -1;
    }
    return D_002EDF10[index];
}
void func_0025EAA0(u8* a0, u8* a1) { func_0025EA08(a0, a1, a0 + 0x463C); }
void func_0025EAC0(u8* a0, u8* a1) { func_0025EA08(a0, a1, a0 + 0x4640); }
void func_0025EAE0(u8* a0, u8* a1) { func_0025EA08(a0, a1, a0 + 0x4644); }
s32 func_0025F098(u8* a0) { u8 buf[0x20]; func_00271448(buf, D_00327ED8, ((State_25F098*)&D_00475480)->x4F58, ((State_25F098*)&D_00475480)->x4F5C); func_002717E0(a0, buf); }
void func_0025F0E8(u8* a0, s32 a1, u8* a2) { s32 result; if (func_0013B500(a2, 0xA7)) result = *(s32*)(a2 + 0x120); else result = func_001852E0(D_0036C700); u8 buf[0x20]; func_00271448(buf, D_00327ED0, result); func_002717E0(a0, buf); }
void func_0025F1D8(u8* a0) { f32 f; u8 buf[0x20]; void* obj = func_001F4AD0((u8*)&D_00475480, 0); if (obj && func_0013B500((u8*)obj, 0x33)) { s32 mode = *(s32*)((u8*)obj + 0xF78); switch (mode) { case 0: f = *(f32*)(*(u8**)((u8*)obj + 0x1004) + 0x3C) * *(f32*)((u8*)obj + 0xF94); break; case 1: f = *(f32*)(*(u8**)((u8*)obj + 0x1008) + 0xC4) * *(f32*)((u8*)obj + 0xF94); break; } if (func_0013B500((u8*)obj, 0x34)) { func_00271448(buf, D_00327EE8, (s32)f); func_002717E0(a0, buf); return; } if (func_0013B500((u8*)obj, 0x36)) { u8* fmt = D_00327EF0; s32 r = func_0029CF10(f); func_00271448(buf, fmt, r); func_002717E0(a0, buf); } } }

extern s32 func_00150630(void*,s32);
extern void func_00271730(void*,s32);
extern s32 D_00475480;
void func_0025F4F8(void* p,s32 n,u8* q) { u8* entry=q+4*n; s32 v=func_00150630(&D_00475480,*(s32*)(entry+0xBC)); func_00271730(p,v); }

extern u8 D_004798A0[];
s32 func_0025E188(void) { return *(s32*)D_004798A0; }

extern u8 D_0047989C[];
s32 func_0025E150() { return *(s32*)D_0047989C; }

s32 func_0025CE90(void* self, u8* item) { s32 r = 0; if (!(*(u64*)(item + 0x18) & 0x10000)) { u8* p = *(u8**)(*(u8**)(item + 4) + 0xDC); if (!(*(u64*)(p + 0x70) & 4)) r = p != self; } return r; }

struct Entry_0025E870 { s32 key; void* value; };
struct Table_0025E870 { s32 count; Entry_0025E870* entries; };
extern u8 D_004BB210[];
void* func_0025E870(Table_0025E870* self, s32 key) {
    for (s32 i = 0; i < self->count; ++i) {
        Entry_0025E870* entry = (Entry_0025E870*)((u32)self->entries + (u32)(i * 8));
        if (key == entry->key && entry->value) return entry->value;
    }
    return D_004BB210;
}

extern s32 func_001191E0(void*);
extern s32 D_0047A484;
extern s32 D_0047A48C;
extern s32 D_0047A490;
void func_0025C930(s32 previousFlag, void* stream) {
    s32 first = func_001191E0(stream);
    s32 second = func_001191E0(stream);
    D_0047A484 = first;
    if (second != D_0047A490) previousFlag = 1;
    D_0047A48C = previousFlag;
    D_0047A490 = second;
}

struct RecordRoot_4793C8 {
    s32 active;
    u8 pad[0x12C];
    s32 table;
    u8 pad134[0x1FC];
    s32 indexed[9];
    s32 other[1];
};
extern RecordRoot_4793C8 D_004793C8;
extern void func_002BC010(void*, s32, void*);
extern void func_0012BC20(void*);

void* func_0025E198(u8* key)
{
    if (D_004793C8.active) {
        s32 local[4];
        func_002BC010(local, D_004793C8.table, key);
        void* result = (void*)local[1];
        func_0012BC20(local);
        return result;
    }
    return 0;
}

f32 func_0025E1F0(s32 index, void* key)
{
    if (D_004793C8.active) {
        union {
            s32 words[4];
            f32 floats[4];
        } local;
        func_002BC010(local.words, D_004793C8.indexed[index], key);
        f32 result = local.floats[1];
        func_0012BC20(local.words);
        return result;
    }
    return 0.0f;
}

void* func_0025E250(s32 index, void* key)
{
    if (D_004793C8.active) {
        s32 table = D_004793C8.other[index];
        if (table) {
            s32 local[4];
            func_002BC010(local, table, key);
            void* result = (void*)local[1];
            func_0012BC20(local);
            return result;
        }
    }
    return 0;
}

typedef s32 (*Call_0025CEC8)(u8*);
s32 func_0025CEC8(u8* self,u8* arg)
{
    if (!func_0025CE90(self,arg)) return 0;
    u8* object=*(u8**)(arg+4);
    u8* table=*(u8**)(object+0xc);
    return (*(Call_0025CEC8*)(table+0x214))(object+*(s16*)(table+0x210));
}

extern void func_00244CA8(u8*,f32);
extern void func_002BBCD8(u8*,s32);
void func_0025DCA8(u8* unused,s32 key,s32 unused2,u8* self)
{
    u8* root=*(u8**)self;
    if (root && (key==-1 || *(s32*)(root+0x60)==key))
    {
        func_00244CA8(root,0.0f);
        func_002BBCD8(self,0);
    }
}

s32 func_00165DC8(void*);
typedef void (*Callback_25EA)(void*);
void func_0025EA08(void*,u8* next,u8** slot)
{
    u8* old = *slot;
    s32 notify = 0;
    if (old && !func_00165DC8(old))
    {
        notify = 1;
        u8* table = *(u8**)(old+0xC);
        ((Callback_25EA)*(u32*)(table+0x1CC))(old+*(s16*)(table+0x1C8));
    }
    *slot = next;
    if (next && notify)
    {
        u8* table = *(u8**)(next+0xC);
        ((Callback_25EA)*(u32*)(table+0x1C4))(next+*(s16*)(table+0x1C0));
    }
}

struct RegistryList_25F398 { u8 pad[0x74]; s32 count; u8* entries[1]; };
struct RegistryObject_25F398 { u8 pad[0xF90]; RegistryList_25F398* list; };
struct RegistryEntry_25F398 { u8 pad[0xE8]; s32 id; };
void func_0025F398(void* self,s32 index)
{
    u8* object = (u8*)func_001F4AD0((u8*)&D_00475480,0);
    if (!object || !func_0013B500(object,0x33))
        return;
    RegistryList_25F398* list = ((RegistryObject_25F398*)object)->list;
    if (!list || index >= list->count)
        return;
    RegistryEntry_25F398* entry = (RegistryEntry_25F398*)list->entries[index];
    func_00271730((s32)self,func_00150630(&D_00475480,entry->id));
}

extern u8 D_00349B20[];
extern void func_0025E348(void*, u32*, u32*, s32);
s32 func_0025E4A0(u32 index, s32 key)
{
    if (index >= 9) return 0;
    u32 a = 0, b = 0;
    func_0025E348(D_00349B20 + index * 8, &a, &b, key);
    return a != 0 && a == b;
}

extern u8 D_00327EF8[];
void func_0025F540(u8* output, s32, u8* self)
{
    u8* table = *(u8**)(self + 0xC);
    typedef u8* (*Call)(u8*);
    u8* value = (*(Call*)(table + 0x1BC))(self + *(s16*)(table + 0x1B8));
    if (!value) {
        func_002717E0(output, D_00327EF8);
        return;
    }
    func_002717E0(output, value);
}

struct Entry_25D350 { s32 first, second, value, alternate; };
s32 func_0025D350(void*, Entry_25D350* entries, s32 capacity, s32* count,
                  s32 flag, s32 first, s32 second, s32 value)
{
    for (s32 i = 0; i < *count; ++i) {
        Entry_25D350* entry = &entries[i];
        if (entry->first != first || (entry->second != -1 && entry->second != second)) continue;
        if (flag) entry->value = value;
        else entry->alternate = value;
        return 1;
    }
    s32 index = *count;
    s32 next = index + 1;
    if (next >= capacity) return 0;
    *count = next;
    Entry_25D350* entry = (Entry_25D350*)((u32)(index * 16) + (u32)entries);
    entry->first = first;
    entry->second = second;
    if (flag) { entry->value = value; entry->alternate = -1; }
    else { entry->value = -1; entry->alternate = value; }
    return 1;
}

struct Alloc_0025EC70 {
    s32 size;
    s32 alignment;
    Alloc_0025EC70* init(s32 n, s32 a) { size = n; alignment = a; return this; }
};
extern void* func_001D2538(void*);
extern void* func_001D27F0(s32);
extern void* func_002BF8A0(void*, s32, void*, void*);
extern u8 D_00349C60[], D_00349C80[], D_0036B118[];
void func_0025EC70(u8* self)
{
    if (*(void**)(self + 0x4FB0)) return;
    Alloc_0025EC70 params;
    u8* data = (u8*)func_001D2538(params.init(0x68, 0x10));
    *(void**)(self + 0x4FB0) = data;
    void* obj = func_001D27F0(20);
    *(void**)(data + 0x64) = func_002BF8A0(obj, 7, D_00349C60, D_0036B118);
    data = *(u8**)(self + 0x4FB0);
    obj = func_001D27F0(20);
    *(void**)(data + 0x60) = func_002BF8A0(obj, 10, D_00349C80, D_0036B118);
}

extern void func_002BFCF8(void*, s32);
struct Node_25DD38 { s32 first, second; Node_25DD38* next; };
s32 func_0025DD38(u8* self, s32 first, s32 second)
{
    u32 stack[4];
    if (!first) {
        func_002BFCF8(stack, 2);
        return 0;
    }
    Node_25DD38* node = *(Node_25DD38**)(self + 0x4964);
    while (node) {
        if (node->first == first && node->second == second) {
            func_002BFCF8(stack, 2);
            return 1;
        }
        node = node->next;
    }
    func_002BFCF8(stack, 2);
    return 0;
}

extern void func_0023FE38(char*, s32);
extern void func_0023FEC0(char*, s32);
extern void func_00240000(u8*, u32);
extern void func_00240080(u8*, u32);

void func_0025D810(void* owner, s32 flag, s32 id, s32 value, u8* existing, u8* extra)
{
    u8* item;
    if (id == -1)
        item = existing;
    else
        item = (u8*)func_0017E1B8(owner, 4, id, extra);
    if (item && func_0013B500(item, 0x2F)) {
        if (flag)
            func_0023FE38((char*)item, value);
        else
            func_0023FEC0((char*)item, value);
    }
}

void func_0025D8A8(void* owner, s32 flag, s32 id, s32 value, u8* existing, u8* extra)
{
    u8* item;
    if (id == -1)
        item = existing;
    else
        item = (u8*)func_0017E1B8(owner, 4, id, extra);
    if (item && func_0013B500(item, 0x2F)) {
        if (flag)
            func_00240000(item, value);
        else
            func_00240080(item, value);
    }
}

extern s32 D_00475480;
extern void* func_00117DD0(void*, s32, s32);
extern void* func_00117C60(void*, void*, s32);
extern s32 func_00271700(void*);
struct Registry_0025E7B0 { u8 pad[0x4E54]; s32 enabled; };
struct Entry_0025E7B0 { s32 id; void* item; };
struct List_0025E7B0 { s32 count; Entry_0025E7B0* entries; s32 first; s32 second; };
void func_0025E7B0(List_0025E7B0* self)
{
    u8 temp[0x10];
    if (((Registry_0025E7B0*)&D_00475480)->enabled) {
        func_00117DD0(temp, self->first, self->second);
        for (s32 i = 0; i < self->count; ++i) {
            Entry_0025E7B0* entry = &self->entries[i];
            entry->item = (void*)func_00150630(&D_00475480, entry->id);
            if (func_00271700(entry->item)) {
                entry->item = func_00117C60(temp, entry->item, 7);
            } else {
                entry->item = 0;
            }
        }
    }
}

extern s32 func_0024C668(char*);
extern s32 func_0024C6A0(char*);
void func_0025F2E8(u8* output, s32 mode)
{
    u8* object = (u8*)func_001F4AD0((u8*)&D_00475480, 0);
    if (object && func_0013B500(object, 0x33)) {
        char* field = *(char**)(object + 0xF90);
        s32 result = 0;
        if (field) {
            if (mode) {
                if (mode == 1) result = func_0024C668(field);
            } else {
                result = func_0024C6A0(field);
            }
        }
        if (result) func_00271730((s32)output, result);
    }
}

struct Entry_0025F628 { u32 first; s32 key; u32 last; };
extern Entry_0025F628 D_00349070[];
extern void func_00292034(void*, s32, s32);
void func_0025F720(u8* output)
{
    u8 buf[0x20];
    u8* object = (u8*)func_001F4AD0((u8*)&D_00475480, 0);
    func_00292034(buf, 0, 0x20);
    if (object && func_0013B500(object, 0x33)) {
        u8* field = *(u8**)(object + 0x9E0);
        if (field && *(s32*)(object + 0x508) == 12) {
            if (func_0013B500(field, 0x6A)) {
                s32 index = *(s32*)(*(u8**)(field + 0x1B4) + 4);
                func_00271448(buf, D_00327ED0, (s32)D_00349070[index].first);
            } else if (func_0013B500(field, 0x68)) {
                s32 value = *(s32*)(field + 0x1A4);
                if (value) func_00271448(buf, D_00327ED0, value);
            }
        }
    }
    func_002717E0(output, buf);
}

extern s32 func_0013CD00(s32, s32);
s32 func_0025CDD0(u8* self, u8* source)
{
    u8* node = *(u8**)(*(u8**)(source + 4) + 0xDC);
    if (*(u64*)(source + 0x18) & 0x10000) return 0;
    if (*(u64*)(node + 0x70) & 4) return 0;
    if (node == self) return 0;
    typedef s32 (*Call)(u8*, s32);
    u8* first = *(u8**)(self + 0x60);
    u8* table = *(u8**)(first + 0xC);
    s32 a = (*(Call*)(table + 0x20C))(first + *(s16*)(table + 0x208), *(s32*)(node + 0x60));
    u8* second = *(u8**)(node + 0x60);
    table = *(u8**)(second + 0xC);
    s32 b = (*(Call*)(table + 0x20C))(second + *(s16*)(table + 0x208), *(s32*)(self + 0x60));
    s32 result = func_0013CD00(a, b);
    return result != 1 && result != 3;
}

void func_0025F628(void* output)
{
    s32 key = -1;
    u8* object = (u8*)func_001F4AD0((u8*)&D_00475480, 0);
    if (object && func_0013B500(object, 0x33)) {
        u8* field = *(u8**)(object + 0x9E0);
        if (field && *(s32*)(object + 0x508) == 12) {
            if (func_0013B500(field, 0x6A)) {
                s32 index = *(s32*)(*(u8**)(field + 0x1B4) + 4);
                key = D_00349070[index].key;
            } else if (func_0013B500(field, 0x68)) {
                key = *(s32*)(field + 0x19C);
            } else {
                key = *(s32*)(object + 0x1404);
            }
        }
    }
    if (key != -1) func_00271730(output, func_00150630(&D_00475480, key));
}

extern u8 D_00468D30[];
struct Entry_0025EBC0 { s32 first, second, key; };
s32 func_0025EBC0(u8* self, s32 a, s32 b, s32 limit)
{
    if (a < limit) return 1;
    if (limit < a) return 0;
    for (s32 i = 0; i < *(s32*)(self + 0x4FA8); ++i) {
        Entry_0025EBC0* entry = &(*(Entry_0025EBC0**)(self + 0x4FAC))[i];
        if (entry->first == a && entry->second == b) {
            s32 local[4];
            func_002BC010(local, entry->key, D_00468D30);
            s32 count = local[1];
            func_0012BC20(local);
            return count >= 2;
        }
    }
    return 0;
}

extern s32 func_0011B0C0(void*);
extern u8* func_0011E118(void*);
extern void func_0011AF60(void*, void*);
void func_0025DDB0(u8* self, u8* entry, u8* value)
{
    if (!entry) return;
    u8* field = *(u8**)(*(u8**)(entry + 4) + 0xDC);
    if (!field || !func_0011B0C0(field + 0x34)) return;
    s64 flags = (s32)value[0x2F];
    if (((s32)flags & 1) == 0) return;
    u8* slot = func_0011E118(self + 0x494C);
    *(void**)slot = entry;
    *(void**)(slot + 4) = value;
    func_0011AF60(self + 0x4964, slot);
}

struct Request_25C9A0 { u32 header[4]; u32 size; u32 alignment; u32 pad[2]; };
extern s32 D_0047A484, D_0047A48C;
extern void func_00118DC0(void*, s32);
extern void func_00118DA0(void*, s32, void*);
extern void func_00118DF0(void*, s32);
extern void func_001D2770(void*);
extern void* func_001D25B0(void*);
extern void func_001D2798(void*, s32);
extern void func_00233AE0(void*);
extern void func_00196E08(void*);
extern void func_00196F00(void*);
void func_0025C9A0(void* self, void* stream)
{
    func_00118DC0(stream, 0x10);
    if (D_0047A48C) {
        Request_25C9A0 request;
        func_001D2770(&request);
        u32* params = &request.size;
        params[0] = D_0047A484;
        params[1] = 0x10;
        void* data = func_001D25B0(params);
        func_00118DA0(stream, D_0047A484, data);
        func_00233AE0(data);
        func_00196E08(self);
        func_001D2798(&request, 2);
    } else {
        func_00118DF0(stream, D_0047A484);
        func_00196F00(self);
    }
}

extern s32 func_0017E208(void*, s32, s32, s32, s32, void*);
void func_0025CD00(u8* self)
{
    *(void**)(self + 0x4334) = func_0017E1B8(self, 0x405, 0x425, 0);
    *(void**)(self + 0x433C) = func_0017E1B8(self, 0x405, 0x42A, 0);
    *(void**)(self + 0x4340) = func_0017E1B8(self, 0x405, 0x42B, 0);
    u8* entries[256];
    s32 count = func_0017E208(self, 0x405, 0x9E, 0, 256, entries);
    *(s32*)(self + 0x4308) = 0;
    for (s32 i = 0; i < count; ++i) {
        u8* entry = entries[i];
        if (!(*(f32*)(entry + 0xF0) <= 0.0f)) {
            s32 index = *(s32*)(self + 0x4308);
            *(u8**)((u32)self + (index << 2) + 0x430C) = entry;
            *(s32*)(self + 0x4308) = index + 1;
        }
    }
}


struct Entry_25EB00 { s32 a, b, c; };
struct State_25EB00 { u8 pad[0x4FA8]; s32 count; Entry_25EB00* entries; };
struct Params_25EB00 { s32 size, align; };
extern Entry_25EB00* func_001D2470(void*);
extern s32 func_0021CCD0(s32, void*, s32);
extern u8 D_00327EC0[];
extern Entry_25EB00 D_00349BD8[];

void func_0025EB00(State_25EB00* self)
{
    self->count = 11;
    Params_25EB00 params;
    params.size = 0x84;
    params.align = 0x10;
    self->entries = func_001D2470(&params);
    s32 i = 0;
    while (i < self->count) {
        Entry_25EB00* dest = self->entries + i;
        Entry_25EB00* src = D_00349BD8 + i;
        dest->a = src->a;
        dest->b = src->b;
        dest->c = func_0021CCD0(src->c, D_00327EC0, 0);
        ++i;
    }
}
