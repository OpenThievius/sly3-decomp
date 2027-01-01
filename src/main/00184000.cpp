// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct Entry_001858D0
{
    s32 first;
    s32 second;
};
void func_00184778(s32);
s32 func_001FCAC8();
void func_001847C0(s32,s32);
s32 func_0011C2B8(s32);
s32 func_0011C438(s32);
s32 func_001854C8(s32 *, s32, s32);
s32 func_001C6EA8(s32 *);
s32 func_002A9288();
extern s32 D_0036C700;
extern s32 D_00370AF0;
s32 func_00171A50(s32 *);
extern s32 D_0036BD20;
void func_00186298(s32);
s32 func_00186338(s32);
s32 func_00187CB8();
extern s32 D_004794C4;
s32 func_001878E0(void *, s32);
s32 func_00189F38(s32, s32);
extern s32 D_004794CC;
s32 func_00188A38(s32);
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
s32 func_00186610(s32);
s32 func_0013B500(s32, s32);
s32 func_00155ED8(s32, s32);
s32 func_001F4AD0(s32 *, s32);
extern s32 D_00475480;
struct G_00475480 { u8 pad0[0x402C]; s32 x402C; s32 x4030; s32 x4034; };
extern void func_001854C8(s32, s32, void*);

struct S_1871C0 { u8 pad[0xB8]; s32 xB8; };
extern void func_00186EE0(s32, s32, s32, s32);
extern void func_001FC8F8();
extern void func_001C7340(void*);
extern void func_0011AD60(void*, s32);
extern void func_0024B330(void*, void*, s32, s32, void*, void*);
extern void func_0012BC20(void*);
extern void* func_001859A8(s32, void*);
extern void func_001854C8(u8*, s32, void*);
extern s32 func_00186900(void*);
extern u8 D_004BC230[];
extern u8* D_004BC244;
extern s32 func_002852B0(u8*);
extern void func_002846A8(u8*);
extern void func_00284778(u8*);
extern void func_00283F70(u8*);
extern void func_00187270(void*);
extern void func_001874E8(void*);
void func_001871C0(S_1871C0* a0) ;
void* func_00185A08(void* self) ;
void func_00185E40(u8* self) ;
void func_00186EA0(s32 p0, s32 p1, s32 p2);
void func_001860D8(u8* a, s32 v);
void func_00184520(s32 p0);
void func_00186E80(s32 p0, s32 p1);
void func_00186EC0(s32 p0, s32 p1, s32 p2);
void func_00184550(s32 arg0) {
    func_001FCAC8();
    func_00184778(arg0);
}

void func_001847C0(s32 arg0, s32 arg1) {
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

void func_001848F8(void) {
    func_001847C0(1, 0xFFFF);
}

void func_00184918(void) {
    #ifdef SLY3_PAL
    func_0011C2B8(4);
#else
    func_0011C2B8(0);
#endif
    func_0011C438(func_002A9288());
    func_001854C8(&D_0036C700, 0, 0);
    func_001C6EA8(&D_00370AF0);
}

void func_001849E8(void) {
    func_00171A50(&D_0036BD20);
}

void func_001856E0(char* self, u32 index, s32 value)
{
    if (index < 2U) {
        *(s32*)(self + (index << 2) + 0x10) = value;
    }
}

int func_00185980(int bit)
{
    if (bit == -1) return 0;
    return (int)(1UL << bit);
}

extern s32 func_0017E1B8(s32, s32, s32, s32);
extern void func_00189078(s32, s32, s32);
void func_00185908(s32 self, s32 count, s32* items, s32 context)
{
    if (count > 0) {
        s32* cursor = items;
        s32 remaining = count;
        do {
            s32 found = func_0017E1B8((s32)&D_00475480, 0x105, cursor[0], context);
            if (found) func_00189078(found, cursor[1], context);
            --remaining;
            cursor += 2;
        } while (remaining != 0);
    }
}

s32 func_001859A8(s32 count, s32 *items)
{
    s32 *cursor;
    s32 remaining;
    s32 flags;

    flags = 0;
    if (count > 0) {
        cursor = items;
        remaining = count;
        do {
            s32 item = *cursor;
            remaining -= 1;
            cursor += 1;
            flags |= func_00185980(item);
        } while (remaining != 0);
    }
    return flags;
}

s32 func_00185FD8(void* p)
{
    s32* f = (s32*)((char*)p + 0x50);
    if (*f != 0) return 0;
    return *(s32*)((char*)p + 0xF0) != 3;
}

void func_001861F8(void) {

}

void func_00186248(s32 arg0) {
    if (func_00187CB8() == 0) {
        if (D_004794C4 != 0) {
            func_00186298(D_004794C4);
        }
        func_00186338(arg0);
    }
}

void func_00186298(s32 arg0) {
    if (func_00187CB8() != 0) {
        func_00186610(arg0);
    }
}

void func_00186DA0(s32 arg0) {
    s32 temp_v0;

    if (func_00187CB8() == 0) {
        func_001854C8(&D_0036C700, 0x1F, arg0);
        temp_v0 = func_001F4AD0(&D_00475480, 0);
        if ((temp_v0 != 0) && (func_0013B500(temp_v0, 0x33) != 0)) {
            func_00155ED8(temp_v0, 5);
        }
        func_00186248(arg0);
    }
}

s32 func_00186FE8(char *arg0)
{
    s32 id;
    if (D_004794CC != 0) {
        id = func_00189F38(D_004794CC, 0);
    } else {
        id = func_00189F38(*(s32 *)(arg0 + 0x54), 0);
    }
    return func_001878E0(arg0, 8);
}

void func_001878A0(void *pgoal)
{
    s32 f = func_001FCAC8();
    if (*(s32 *)((char *)pgoal + 0xB8) == 8) {
        func_001878E0(pgoal, 0);
    }
}

s32 func_00187CD0(char* p)
{
	s32 v = 0;
	s32 x = *(s32*)(p + 0x58);
	if (x != 0) {
		v = func_00188A38(x) != 0;
	}
	return v;
}


void func_00184520(s32 p0) { func_001FC8F8(); *(s32*)((u8*)(p0) + 0x70) = 0; *(s32*)((u8*)(p0) + 0x74) = 0; }
s32 func_00185700(void* self, u32 index)
{
    s32 result;
    if (index < 2)
        result = *(s32*)((u8*)self + (index << 2) + 0x10);
    else
        result = -1;
    return result;
}

s32 func_001858D0(void* unused, Entry_001858D0* entries, s32 limit,
                  s32* count, s32 first, s32 second)
{
    s32 index = *count;
    s32 next = index + 1;
    if (index < limit)
    {
        *count = next;
        Entry_001858D0* entry = entries + index;
        entry->first = first;
        entry->second = second;
        return 1;
    }
    return 0;
}

void* func_00185A08(void* self) { void* arr[8]; s32 tmp[4]; s32 counter; func_0024B330(tmp, self, 0x1047, 0x6, &counter, arr); void* result = func_001859A8(counter, arr); func_0012BC20(tmp); return result; }
void func_00185E40(u8* self) { func_001C7340(self); *(s32*)(self + 0x60) = -1; *(s32*)(self + 0x64) = -1; func_0011AD60(self + 0x80, 0x74); func_0011AD60(self + 0x8C, 0x4C); *(s32*)(self + 0x4C) = -1; *(s32*)(self + 0x40) = -1; *(s32*)(self + 0xC8) = -1; *(s32*)(self + 0xCC) = -1; *(s32*)(self + 0xF8) = -1; ((G_00475480*)&D_00475480)->x4030++; }
void func_00186080(u8* self, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6)
{
    if (*(s32*)(self + 0x50)) return;
    s32 count = *(s32*)(self + 0xA0);
    if (count < 32)
    {
        u8* entry = *(u8**)(self + 0xA4) + count * 0x1C;
        *(s32*)(self + 0xA0) = count + 1;
        *(s32*)(entry + 0x18) = a6;
        *(s32*)(entry + 0x00) = a1;
        *(s32*)(entry + 0x04) = a2;
        *(s32*)(entry + 0x08) = a3;
        *(s32*)(entry + 0x0C) = a4;
        *(s32*)(entry + 0x14) = a5;
        *(s32*)(entry + 0x10) = 0;
    }
}
void func_001860D8(u8* a, s32 v) { s32 n = *(s32*)(a+0x44); if (n < 0x8) { s32* p = (s32*)((n<<2) + *(s32*)(a+0x48)); *p = v; *(s32*)(a+0x44) = n+1; } }
void func_00186E80(s32 p0, s32 p1) { func_00186EE0(p0, p1, -0x1, -0x1); }
void func_00186EA0(s32 p0, s32 p1, s32 p2) { func_00186EE0(p0, p1, p2, -0x1); }
void func_00186EC0(s32 p0, s32 p1, s32 p2) { func_00186EE0(p0, p1, -0x1, p2); }
s32 func_00186900(u8* self)
{
    u8* object = D_004BC244;
    s32 flag = -1;
    if (object != 0)
        flag = *(s32*)(object + 0x50);
    if (flag == 0)
        return *(s32*)(object + 0x68);
    return *(s32*)(self + 0xB0);
}
void func_001871C0(S_1871C0* a0) { if (a0->xB8) return; func_001854C8((u8*)&D_0036C700, 0x24, a0); if (func_00186900(a0)) { func_001878E0(a0, 1); return; } u8* s = D_004BC230; if (func_002852B0(s)) { func_002846A8(s); func_00284778(s); func_00283F70(s); } else { func_00187270(a0); func_001874E8(a0); } }

extern void func_002BC010(void*,s32,void*);
extern void func_0012BC20(void*);
extern s32 D_00479504;
extern s32 D_00468D30;
s32 func_001852E0() { s32 buf[4]; func_002BC010(buf,D_00479504,&D_00468D30); s32 v=buf[1]; func_0012BC20(buf); return v; }

struct State_00184728 { u8 pad0[0x54]; u8* object; u8 pad58[0x6C - 0x58]; s32 initialized; };
void func_00184728(State_00184728* self)
{
    if (!self->initialized)
    {
        u8* object = self->object;
        u8* vtable = *(u8**)(object + 0x0C);
        s16 offset = *(s16*)(vtable + 0x40);
        void (*invoke)(u8*) = *(void (**)(u8*))(vtable + 0x44);
        invoke(object + offset);
        self->initialized = 1;
    }
}

extern s32 D_004797C8;
extern s32 D_00468D30;
extern s32 D_0036BD20;
extern void func_0021D360(void*);
extern void func_00171A58(void*);
void func_00184A60()
{
    if (D_004797C8 & 0x10)
        func_0021D360(&D_00468D30);
    func_00171A58(&D_0036BD20);
}

extern f32 D_0036BB98;
struct State_00185420 { u8 pad0[0x42FC]; u8* object; u8 pad4300[0x4F60 - 0x4300]; f32 value; };
void func_00185420(State_00185420* self, f32 value)
{
    f32 saved = value;
    u8* object = self->object;
    if (object)
    {
        *(s32*)(object + 0x7C) = 0;
        u8* vtable = *(u8**)(object + 0x0C);
        ((void (*)(u8*))*(void**)(vtable + 0x1C4))(object + *(s16*)(vtable + 0x1C0));
    }
    self->value = D_0036BB98 + saved;
}

struct State_00185480 { u8 pad0[0x42FC]; u8* object; u8 pad4300[0x4F60 - 0x4300]; f32 value; };
struct Callback_00185480 { u8 pad0[0x1B0]; s16 offset; u8 pad1B2[2]; void (*invoke)(u8*); };
void func_00185480(State_00185480* self)
{
    u8* object = self->object;
    if (object)
    {
        Callback_00185480* callback = *(Callback_00185480**)(object + 0x0C);
        callback->invoke(object + callback->offset);
    }
    self->value = 0.0f;
}


extern s32 D_004794C4;

s32 func_00187CB8(s32 value)
{
    return D_004794C4 == value;
}

struct State_186200
{
    u8 pad[0x40];
    s32 result, count;
    s32* values;
};

s32 func_00186200(State_186200* self, s32 value)
{
    if (!self->count)
        return self->result;
    for (s32 index = 0; index < self->count; ++index)
        if (value == self->values[index])
            return self->result;
    return 0;
}

struct State_00184778 { u8 pad0[0x54]; u8* object; u8 pad58[0x6C - 0x58]; s32 initialized; };
struct Object_00184778 { u8 pad0[0x0C]; s32* vtable; };
struct Vtable_00184778 { u8 pad0[0x48]; s16 offset; u8 pad4A[2]; void (*invoke)(u8*); };
// If initialized, invokes the virtual method and clears the flag. The same
// callback register allocation miss as sibling func_00184728 appears: GCC uses
// a1/v1 where retail uses v1/v0. Parked after one form; avoid repeating it.
void func_00184778(s32 address)
{
    State_00184778* self = (State_00184778*)address;
    if (self->initialized)
    {
        u8* object = self->object;
        Vtable_00184778* vtable = (Vtable_00184778*)((Object_00184778*)object)->vtable;
        vtable->invoke(object + vtable->offset);
        self->initialized = 0;
    }
}

struct Counter_187D00 { u8 pad[0x44]; s32 value; };
struct State_187D00 { u8 pad[0x54]; Counter_187D00* first; Counter_187D00* second; };
s32 func_00187D00(State_187D00* self)
{
    s32 value = self->first->value;
    if (value >= 2)
    {
        s32 result = 1;
        s32 second = self->second->value;
        if (result < second)
            result = second;
        return result;
    }
    return value;
}

extern void func_00261030(void*);
void func_001853D8(u8* p) { u8* obj=*(u8**)(p+0x42E4); if(!obj) return; u8* table=*(u8**)(obj+12); s32 delta=*(s16*)(table+448); void (*fn)(void*)=*(void(**)(void*))(table+452); fn(obj+delta); func_00261030(obj); }

extern void func_00289070(void*, s32, s32, s32, s32);
void func_001855F0(u8* unused, s32 kind) {
    if (kind != 12) return;
    u8* global = (u8*)&D_00475480;
    if (!*(s32*)(global + 0x4044))
        func_00289070(global, 0, *(s32*)(global + 0x4428), 0, 0x36B);
}

struct Lookup_185860 { u8 pad[0x88]; s32 rows[40][32]; };
struct Key_185860 { u8 pad[0x18]; s32 value; };
struct Result_185860 { s32 row, column; };
s32* func_00185860(Lookup_185860* self, Key_185860* key, Result_185860* result)
{
    s32* row = self->rows[0];
    for (s32 i = 0; i < 40; ++i, row += 32)
    {
        s32 j = 0;
        s32* p = row;
        for (; j < 32; ++j, ++p)
        {
            if (key->value == *p)
            {
                if (result)
                {
                    result->row = i;
                    result->column = j;
                }
                return p;
            }
        }
    }
    if (result)
    {
        result->row = -1;
        result->column = -1;
    }
    return 0;
}

s32 func_0025E150();
s32 func_00185770(u8* table,u8* item)
{
    s32 group = func_0025E150();
    if (group == -1) return 0;
    s32 index = *(s32*)(item + 0x190);
    if ((u32)group >= 0x28 || index < 0 || index >= 0x20) return -1;
    u32 offset = (index * 4) + (group << 7);
    return *(s32*)((u32)table + offset + 0x88);
}

void func_00186000(u8* self, s32 a, s32 key, s32 b, s32 c, s32 d)
{
    if (*(s32*)(self + 0x50) == 0) {
        s32 count = *(s32*)(self + 0x98);
        if (count < 0x20) {
            *(s32*)(self + 0x98) = count + 1;
            u8* entry = *(u8**)(self + 0x9C) + count * 0x14;
            *(s32*)entry = a;
            *(s32*)(entry + 4) = b;
            *(s32*)(entry + 8) = func_00185980(key);
            *(s32*)(entry + 0xC) = c;
            *(s32*)(entry + 0x10) = d;
        }
    }
}

extern void func_00185C30(u8*, s32, s32, s32);

void func_00185DB0(u8* self, s32 second, s32 count, s32 start, s32 fourth)
{
    for (s32 i = 0; i < count; ++i)
        func_00185C30(self, start + i * 0x1C, second, fourth);
}

extern void func_0022EA88(void*, s32, s32, s32, s32, s32, void*);
extern float func_0022DFD8(void*);
extern void func_00184728(u8*);
void func_001846C8(u8* self, s32 value)
{
    void* object = *(void**)(self + 0x40);
    func_0022EA88(object, value, 0, 0, 0, 0, self + 0x70);
    float limit = func_0022DFD8(*(void**)(self + 0x40));
    if (*(float*)(self + 0x70) < limit) func_00184728(self);
}

extern void func_00186F90(s32);
void func_00186EE0(s32 p0, s32 a, s32 b, s32 c)
{
    u8* self = (u8*)p0;
    if (*(u32*)(self + 0xB8)) return;
    func_001878E0(self, 9);
    *(s32*)(self + 0xC8) = a;
    s32 result = func_0017E1B8((s32)&D_00475480, 4, b, p0);
    *(s32*)(self + 0xCC) = c;
    *(s32*)(self + 0xC4) = result;
    func_001854C8((u8*)&D_0036C700, 0x20, self);
    if (*(s32*)(self + 0xC4)) func_001878E0(self, 4);
    else func_00186F90(p0);
}

void func_00186F90(s32 p0)
{
    u8* self = (u8*)p0;
    s32 state = -1;
    if (D_004BC244) state = *(s32*)(D_004BC244 + 0x50);
    if (!state || *(s32*)(self + 0xC8) != -1)
        func_001878E0(self, 5);
    else
        func_00186FE8((char*)self);
}

void func_001857E8(char* self, char* item, s32 value)
{
    s32 index = func_0025E150();
    if (index != -1)
    {
        s32 slot = *(s32*)(item + 0x190);
        if ((u32)index < 40 && slot >= 0 && slot < 32)
        {
            s32 offset = slot << 2;
            offset += index << 7;
            *(s32*)(self + offset + 0x88) = value;
        }
    }
}

struct Table_186E28 { u8 pad[0x4044]; u8* current; };
extern void* func_00150630(void*, s32);
extern void func_00271730(void*, void*);
void func_00186E28(void* output)
{
    Table_186E28* table = (Table_186E28*)&D_00475480;
    u8* current = table->current;
    if (!current) return;
    s32 key = *(s32*)(current + 0xC8);
    if (key == -1) return;
    void* text = func_00150630(table, key);
    func_00271730(output, text);
}

extern s32 D_004797C8;
extern u8 D_00375290[];
extern s32 func_00184968();
extern void func_0018AC60();
struct State_00184A08 { u8 pad[0x13950]; s32 value; };
void func_00184A08()
{
    if (D_004797C8 & 1) {
        func_00184968();
        ((State_00184A08*)D_00375290)->value = 0;
    } else if (D_004797C8 & 0x10) {
        func_0018AC60();
    }
}

extern void* func_0017E1B8(void*, s32, s32, s32);
extern void func_0018AAE0(void*, s32);
extern void func_0018A0D0(void*);
void func_00184AA0(u8* self)
{
    u8* state = (u8*)&D_00475480;
    void* item = func_0017E1B8(state, 0x105, *(s32*)(self + 0x14A0), 0);
    if (*(s32*)(state + 0x4348) & 4) {
        *(s32*)(self + 0x14A0) = -1;
        if (item) {
            func_0018A0D0(item);
            return;
        }
        void* other = func_0017E1B8(state, 0x105, *(s32*)(self + 0x1498), 0);
        if (other) item = *(void**)((u8*)other + 0x54);
        if (item) {
            func_0018A0D0(item);
            return;
        }
        func_0018AAE0(state, 0);
    } else if (!item) {
        func_0018AAE0(state, 0);
    }
}

extern s32 func_001C6F20(void*);
extern void func_001C6F30(void*);
extern s32 func_002852B0(void*);
extern void func_00283F70(void*);
extern void func_0027FCC8(void*);
void func_001874E8(void* object)
{
    u8* self = (u8*)object;
    if (func_001C6F20(&D_00370AF0)) {
        func_001C6F30(&D_00370AF0);
        return;
    }
    if (func_002852B0(D_004BC230)) {
        func_00283F70(D_004BC230);
        return;
    }
    s32 owner = *(s32*)(self + 0xB4);
    if (owner) {
        func_00189078(owner, 4, (s32)self);
        return;
    }
    u8* item = *(u8**)(self + 0xC0);
    if (item) {
        s32 flags = *(s32*)(item + 0x3C);
        if (!(flags & 1)) *(s32*)flags |= 0x200;
        else *(s32*)(item + 0x3C) = flags | 0x200;
        func_0027FCC8(*(u8**)(self + 0xC0));
    }
}

extern void func_001D2770(void*);
extern void* func_001D25B0(void*);
extern void* func_001D24D0(void*, void*);
extern void func_001C7D98(void*, s32);
extern void func_00119830(s32);
extern void func_001D2798(void*, s32);
struct Request_185EB8 { s32 size, alignment; };
void func_00185EB8(void* self, s32 mode)
{
    u8* a = (u8*)self;
    u32 context[4] __attribute__((aligned(16)));
    Request_185EB8 request;
    func_001D2770(context);
    Request_185EB8* params = &request;
    params->size = 0x280;
    params->alignment = 0x10;
    *(void**)(a + 0x9C) = func_001D25B0(params);
    params->size = 0x380;
    params->alignment = 0x10;
    *(void**)(a + 0xA4) = func_001D25B0(params);
    params->size = 0x20;
    params->alignment = 0x10;
    *(void**)(a + 0x48) = func_001D25B0(params);
    func_001C7D98(self, mode);
    params->size = *(s32*)(a + 0x98) * 0x14;
    params->alignment = 0x10;
    *(void**)(a + 0x9C) = func_001D24D0(params, *(void**)(a + 0x9C));
    params->size = *(s32*)(a + 0xA0) * 0x1C;
    params->alignment = 0x10;
    *(void**)(a + 0xA4) = func_001D24D0(params, *(void**)(a + 0xA4));
    params->size = *(s32*)(a + 0x44) * 4;
    params->alignment = 0x10;
    *(void**)(a + 0x48) = func_001D24D0(params, *(void**)(a + 0x48));
    func_00119830(mode);
    func_001D2798(context, 2);
}

void func_00187E90(u8* self)
{
    func_001C7340(self);
    *(f32*)(self + 0xB8) = 240.0f;
    *(f32*)(self + 0xBC) = 360.0f;
    *(s32*)(self + 0x44) = -1;
    *(s32*)(self + 0xF8) = -1;
    *(s32*)(self + 0x4C) = -1;
    *(s32*)(self + 0xFC) = 0;
    *(s32*)(self + 0xA8) = -1;
    *(s32*)(self + 0xAC) = -1;
    *(s32*)(self + 0xB0) = -1;
    *(s32*)(self + 0xB4) = -1;
    *(s32*)(self + 0xC0) = -1;
    ++((G_00475480*)&D_00475480)->x402C;
}

typedef long long Quad_184630 __attribute__((vector_size(16)));
extern void func_0022E330(void*, Quad_184630*, s32, f32);
extern void func_001DC7E0(void*, void*);
extern void func_00184580(void*, void*, s32, s32, s32, f32, f32);
Quad_184630 func_00184630(u8* self)
{
    Quad_184630 result;
    u32 context[1];
    s32 first, second;
    func_0022E330(*(void**)(self + 0x40), &result, 0, *(f32*)(self + 0x70));
    if (*(s32*)(self + 0x44)) {
        func_001D2770(context);
        func_001DC7E0(&first, &second);
        func_00184580(self, &result, 0, first, second, 100.0f, -350.0f);
        func_001D2798(context, 2);
    }
    return result;
}
