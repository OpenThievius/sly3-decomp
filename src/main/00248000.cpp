// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

void func_002491A0(s32,s32);
s32 func_0011AF60(s32 *, s32);
extern s32 D_00479AFC;
s32 func_0011B028(s32 *, s32);
s32 func_0015CE68(s32);
s32 func_001C81B8();
void func_002496D0(s32,s32);
void func_00249828(s32,s32);
void func_00249BA0(s32,s32);
void func_0024B420(s32,s32);
s32 func_0024B940(s32, s32);
s32 func_00290F00(s32);
s32 func_002BA9A8();
s32 func_002BAA50(void *, s32);
void func_0012CA50(void);
s32 func_002BE530(s32);
s32 func_0011E100(s32 *, s32, s32, s32);
s32 func_00246BB8(s32 *);
s32 func_002BF410(s32 *, s32);
extern s32 D_0036AE78;
extern s32 D_0036AE7C;
extern s32 D_0036AE80;
extern s32 D_0036AE84;
extern s32 D_0036AE88;
extern s32 D_0036AE8C;
extern s32 D_00474FF0;
extern s32 D_004D2AD8;
extern s32 D_004D2BB0;
extern s32 D_004D2C88;
extern s32 D_004D2D60;
extern s32 D_004D2E38;
extern s32 D_004D2F10;
s32 func_0012C650(s32, s32, s32, s32);
s32 func_0013B540(void *);

void func_00248598(void* self, s32 a, s32 b)
{
    if (b != 0) {
        *(s32*)((char*)self + 0x68) |= a;
    } else {
        *(s32*)((char*)self + 0x68) &= ~a;
    }
}

s32 func_002485C0(void* p)
{
    return *(s32*)((char*)p + 0x68) == 3;
}

void func_002489E0(char* self, s32 value)
{
    if (*(s32*)(self + 0x104) != value) {
        *(s32*)(self + 0x104) = value;
        func_00290F00(value);
    }
}

s32 func_00248EC0(void* p)
{
    return ++*(s32*)((char*)p + 0x5C);
}

s32 func_00248ED0(void* p)
{
    s32 v = *(s32*)((char*)p + 0x5C) - 1;
    *(s32*)((char*)p + 0x5C) = v;
    return v;
}

s32 func_00248EE0(void* self)
{
    return ++*(s32*)((char*)self + 0x60);
}

s32 func_00248EF0(void* p)
{
    s32 v = *(s32*)((char*)p + 0x60) - 1;
    *(s32*)((char*)p + 0x60) = v;
    return v;
}

void func_002491A0(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;

    if (arg1 == 0xFFFF) {
        if (arg0 != 0) {
            func_00246BB8(&D_00474FF0);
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
            func_002BF410(&D_00474FF0, 2);
        }
    }
}

void func_002492F8(void) {
    func_002491A0(1, 0xFFFF);
}

void func_00249318(void) {
    func_002491A0(0, 0xFFFF);
}

void func_00249468(s32 arg0) {
    func_0011AF60(&D_00479AFC, arg0);
}

void func_00249490(s32 arg0) {
    func_0011B028(&D_00479AFC, arg0);
}

void func_00249558(s32 arg0) {
    func_001C81B8();
    func_0015CE68(arg0 + 0xF8);
}

s32 func_002496C8(char* self)
{
    return *(s32*)(self + 0x120);
}

void func_002496D0(s32 arg0, s32 arg1) {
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

void func_00249808(void) {
    func_002496D0(1, 0xFFFF);
}

void func_00249828(s32 arg0, s32 arg1) {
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

void func_00249960(void) {
    func_00249828(1, 0xFFFF);
}

void func_00249980(char *self)
{
    *(s32 *)(self + 0x3F44) = 1;
    func_002BAA50(self, func_002BA9A8());
    func_002BE530(*(s32 *)self);
}

void func_002499C0(void* self)
{
    *(float*)((char*)self + 0x3F44) = 0.0f;
}

void func_002499C8(void* self)
{
    func_002BAA50(self, 0);
    func_0012CA50();
}

void func_00249BA0(s32 arg0, s32 arg1) {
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

void func_00249CD8(void) {
    func_00249BA0(1, 0xFFFF);
}

s32 func_0024AC98(s32 arg0, char *arg1, s32 arg2, s32 arg3) {
    void *temp_s0;

    func_0013B540(arg1);
    temp_s0 = (void *)arg1;
    func_0012C650(arg0, *(s32 *)((char *)temp_s0 + 4), arg2, arg3);
    return arg0;
}

void func_0024B420(s32 arg0, s32 arg1) {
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

void func_0024B558(void) {
    func_0024B420(1, 0xFFFF);
}

void func_0024BC50(void) {
    func_0024B940(1, 0xFFFF);
}

struct Entries_00249B78 { u8 prefix[8]; void** entries; };
struct Lookup_00249B78 { u8 prefix[0x3F18]; Entries_00249B78* table; };
void* func_00249B78(Lookup_00249B78* self, s32 index)
{
    if (index == -1) return 0;
    return self->table->entries[index];
}

struct Pair_248E98 { u32 a,b,c; };
struct State_248E98 { u8 pad[0x1D4]; f32 value; Pair_248E98 pair; };
void func_00248E98(State_248E98* self, const Pair_248E98* p, f32 value)
{
    self->value = value;
    self->pair = *p;
}

struct List_2489A0 { u8 pad[0x1E4]; s32 count; s32 values[32]; };
s32 func_002489A0(List_2489A0* self, s32 value)
{
    s32 count = self->count;
    s32 i = 0;
    while (i < count)
    {
        if (self->values[i] == value) return i;
        i++;
    }
    return -1;
}

extern void func_001C7DC8(char*);
bool func_00249418(char* self)
{
    func_001C7DC8(self);
    bool same=*(float*)(self+0xf8)==1250.0f;
    if (same) *(float*)(self+0xf8)=1250.0f;
    return same;
}

extern s32 D_0036BD48, D_00349870;
struct Entry_24B8E8 { u8 pad[0x4c]; s32 state; };
extern Entry_24B8E8 D_00475280[];
extern void func_0029FDE8(s32,s32,s32);
void func_0024B8E8()
{
    func_0029FDE8(D_0036BD48,0,0);
    s32 index=1-D_00349870;
    D_00349870=index;
    D_00475280[index].state=2;
}

extern s32 func_00249CF8(s32,s32);
extern void func_0024A588(void*,s32,s32,s32);
extern void func_0012C718(void*,s32,s32,s32);
void* func_0024AC18(void* self,u8* p,s32 index,s32 arg)
{
    #ifdef SLY3_PAL
    const s32 limit = 0x71A;
#else
    const s32 limit = 0x718;
#endif
    if (index < limit) {
        s32 result=func_00249CF8((s32)p,index);
        func_0024A588(self,(s32)p,result,arg);
    } else {
        func_0012C718(self,*(s32*)(p+4),index,arg);
    }
    return self;
}

s32 func_00249CF8(s32, s32);
void func_00249D98(void*, u8*, s32);
s32 func_0012C7D0(void*, s32, void*);
void* func_0012AF00(void*, void*);
void func_0012BC20(void*);
void* func_0024AB90(void* self, u8* p, s32 index)
{
    #ifdef SLY3_PAL
    const s32 limit = 0x71A;
#else
    const s32 limit = 0x718;
#endif
    if (index < limit)
    {
        s32 result = func_00249CF8((s32)p, index);
        func_00249D98(self, p, result);
    }
    else
    {
        u8 local[0x10];
        *(s16*)local = -1;
        func_0012C7D0(*(void**)(p + 4), index, local);
        func_0012AF00(self, local);
        func_0012BC20(local);
    }
    return self;
}

extern s32 func_0013B540(void*);
extern s32 func_0012C7D0(void*, s32, void*);
extern void func_0012C718(void*, s32, s32, s32);
extern s32 func_0012C650(s32, s32, s32, s32);
void* func_0024AD00(void* self, u8* p, s32 index, s32 arg)
{
    func_0013B540(p);
    if (func_0012C7D0(*(void**)(p + 4), index, 0))
        func_0012C718(self, *(s32*)(p + 4), index, arg);
    else
        func_0012C650((s32)self, *(s32*)(p + 4), index, arg);
    return self;
}

extern s32 func_002489A0(List_2489A0*);
extern void func_00246190(s32, s32, f32);
extern void func_00246230(s32, s32, void*);
void func_00249128(f32 value, s32 unused0, s32 unused1, void* context)
{
    s32 result = func_002489A0((List_2489A0*)&D_00474FF0);
    s32 entry = *(s32*)((u8*)&D_00474FF0 + 0x238);
    if (entry) {
        func_00246190(entry, result, value);
        func_00246230(entry, result, context);
    }
}

struct DescB_0024BD80 {
    unsigned char pad[0x48];
    short offset;
    unsigned short pad2;
    void (*call)(void *);
};
struct ItemB_0024BD80 { unsigned char pad[12]; DescB_0024BD80 *desc; };
struct SlotB_0024BD80 { unsigned char pad[0xf0]; ItemB_0024BD80 *item; };
struct OwnerB_0024BD80 { unsigned char pad[0x30]; int count; SlotB_0024BD80 *slots[1]; };
void func_0024BD80(OwnerB_0024BD80 *self) {
    for (int i = 0; i < self->count; ++i) {
        ItemB_0024BD80 *item = self->slots[i]->item;
        if (item) {
            DescB_0024BD80 *desc = item->desc;
            desc->call((char *)item + desc->offset);
        }
    }
}

void func_0024BDF8(u8* self)
{
    s32 i = 0;
    while (i < *(s32*)(self + 0x30)) {
        u8* entry = *(u8**)((u32)self + (i << 2) + 0x34);
        s64 flags = *(u8*)(entry + 0x2f);
        if ((s32)flags & 1) {
            u8* object = *(u8**)(entry + 0xf0);
            if (object) {
                u8* table = *(u8**)(object + 0xc);
                s16 offset = *(s16*)(table + 0x40);
                (*(void (**)(void*))(table + 0x44))(object + offset);
            }
        }
        ++i;
    }
}

struct State_2480C8 { u8 pad[0x23C]; s32 entries[3]; s32 target; };
extern void func_00241928(s32, f32);
extern void func_00239CE8(s32, s32);
void func_002480C8(void* ptr, u8* input)
{
    State_2480C8* self = (State_2480C8*)ptr;
    s32 index = *(s16*)(input + 2);
    if (index != -1) {
        s32 entry = self->entries[index];
        if (entry) {
            if (index == 3)
                func_00241928(self->target, *(f32*)(input + 4));
            else {
                s32 value = *(s32*)(input + 4);
                if (value != -1)
                    func_00239CE8(entry, value);
            }
        }
    }
}

int func_00248858(char* self, int value)
{
    char* item = *(char**)(self + 0x210);
    if (!item) goto empty;
    {
        char* state = *(char**)(item + 0x60);
        int result = 0;
        if (value == -1) goto match;
        if (*(int*)(state + 0x40) != value) goto finish;
match:
        result = 1;
finish:
        return result;
    }
empty:
    return 0;
}

struct __attribute__((packed)) Pair_2494B8 { u64 value; };
struct __attribute__((packed)) Frame_2494B8 {
    u8* dest;
    Pair_2494B8 first;
    Pair_2494B8 second;
    u8 pad[12];
    Pair_2494B8 third;
};
extern void func_0028FE20(u8*, s32);
void func_002494B8(u8* self, s32 value)
{
    Frame_2494B8 frame;
    frame.dest = self + 0xf8;
    frame.first = *(Pair_2494B8*)(self + 0xfc);
    frame.second = *(Pair_2494B8*)(frame.dest + 0xC);
    frame.third = *(Pair_2494B8*)(self + 0x114);
    func_0028FE20(self, value);
    *(Pair_2494B8*)(self + 0x114) = frame.third;
    *(Pair_2494B8*)(frame.dest + 4) = frame.first;
    *(Pair_2494B8*)(frame.dest + 0xC) = frame.second;
}

struct State_0024BC70 { f32 first; f32 second; f32 third; };
static inline void init_24BC70(State_0024BC70* state)
{
    *(s32*)&state->first = 0;
    *(s32*)&state->second = 0;
    *(s32*)&state->third = 0;
    f32 previous = state->second;
    state->first = state->first * 320.0f + 320.0f;
    state->second = 240.0f;
    state->third = previous;
}

void func_0024BC70(u8* self, s32 value)
{
    *(s32*)(self + 0x10) = 0;
    *(s32*)(self + 0xA8) = value;
    init_24BC70((State_0024BC70*)(self + 0x10));
    *(s32*)self = -1;
}

extern f32 func_0029ACF8(s64);
f32 func_002483D8(u8* self)
{
    s32 count = *(s32*)(self + 0x214);
    u8* entry = count > 0 ? *(u8**)(self + 0x214 + count * 4) : 0;
    if (!entry)
        return 0.0f;
    u64 value = *(u64*)(entry + 0x68);
    u64 half = value >> 1;
    f32 result;
    if ((s64)value >= 0) {
        result = func_0029ACF8(value);
    } else {
        result = func_0029ACF8((value & 1) | half);
        result += result;
    }
    return result * 3.3908420515871285e-09f;
}

extern f32 func_0011EE68(void*, f32);
extern u8 D_00341FF0[];
extern void func_00290E98(s32, s32);
void func_00248A10(u8* self, f32 input)
{
    f32 value = func_0011EE68(D_00341FF0, input);
    if ((s32)(*(f32*)(self + 0x1C0) * 1024.0f) ==
        (s32)(value * 1024.0f))
        return;
    *(f32*)(self + 0x1C0) = value;
    func_00290E98(16, (s32)(value * 1024.0f));
}

// Unlinked: the initial float store lacks the retail interlock nop.
extern s32 func_0028FD70(u8*);
extern void func_001A0708(u8*);
extern void func_001C9118(void*,s32);
void func_00249338(u8* self)
{
    func_0028FD70(self);
    u8* part=self+0xf8;
    func_001A0708(self+0xd0);
    func_001C9118(self,2);
    *(f32*)(self+0x11c)=1.0f;
    u8* t=*(u8**)(part+0x14);
    typedef u8* (*Fn)(u8*);
    u8* r=(*(Fn*)(t+0xc))(part+*(s16*)(t+8));
    *(u64*)(r+0x28) |= 0x8000UL<<45;
    *(f32*)(self+0xf8)=1250.0f;
    *(s32*)(part+0x18)=-1;
    t=*(u8**)(part+0x14);
    u8* r2=(*(Fn*)(t+0xc))(part+*(s16*)(t+8));
    s32 f=*(s32*)(r2+0x3c);
    if (!(f&1)) *(s32*)f &= -0x41;
    else *(s32*)(r2+0x3c)=f & -0x41;
}

extern u8 D_00475480[];
extern s32 func_0013B500(void*, s32);
extern void* func_0017E1B8(void*, s32, s32, void*);
extern s32 func_0017E208(void*, s32, s32, s32, s32, void*);
void func_0024BCC0(u8* self)
{
    if (func_0013B500(**(u8***)(self + 0xA8), 0x34)) {
        *(void**)(self + 0xAC) = func_0017E1B8(D_00475480, 0x405, 0x40F, 0);
        *(void**)(self + 0xB0) = func_0017E1B8(D_00475480, 0x405, 0x412, 0);
    }
    *(void**)(self + 0xA4) = func_0017E1B8(D_00475480, 0x405, 0x6D3, 0);
    *(s32*)(self + 0x30) = func_0017E208(D_00475480, 0x405, 0x2B, 0, 0x10, self + 0x34);
    func_0024BD80((OwnerB_0024BD80*)self);
}

extern void func_0013BD88(void*, s32);
extern void func_0013BD00(void*, s32);
void func_002495E0(u8* self, s32 state)
{
    s32 old = *(s32*)(self + 0x120);
    if (state != old && !*(s32*)(self + 0x124)) {
        *(s32*)(self + 0x124) = 1;
        typedef void (*Notify)(u8*, s32, u8*);
        typedef void (*Event)(u8*, s32, s32, s32, s32, s32);
        if (old) {
            if (state) {
                u8* table = *(u8**)(self + 0xC);
                ((Notify)*(u32*)(table + 0x24))(self + *(s16*)(table + 0x20), 1, self);
            }
            u8* table = *(u8**)(self + 0xC);
            ((Event)*(u32*)(table + 0x1C))(self + *(s16*)(table + 0x18), 6, 0, 0, 0, 0);
            func_0013BD88(self, *(s32*)(self + 0x120));
        }
        *(s32*)(self + 0x120) = state;
        if (state) {
            u8* table = *(u8**)(self + 0xC);
            ((Event)*(u32*)(table + 0x1C))(self + *(s16*)(table + 0x18), 5, 0, 0, 0, 0);
            func_0013BD00(self, *(s32*)(self + 0x120));
        }
        *(s32*)(self + 0x124) = 0;
    }
}

extern void func_00248A10(u8*, f32);
extern void func_00248A78(void*, s32, s32, f32);
extern f32 D_00326EC8;
void func_00248DF8(u8* self)
{
    func_00248A10(self, 1.0f);
    for (s32 row = 0; row < 8; ++row) {
        if (row != 1) {
            for (s32 col = 0; col < 4; ++col)
                func_00248A78(self, col, row, 1.0f);
        }
    }
    *(f32*)(self + 0x1D4) = D_00326EC8;
}

extern s32 func_0017E208(void*, s32, s32, s32, s32, void*);
typedef unsigned int Quad_24BE88 __attribute__((mode(TI)));
extern s32 func_0027F258(void*, Quad_24BE88);

void func_0024BE88(u8* self)
{
    *(s32*)(self + 0xB8) = 0;
    s32 entries[16];
    s32 count = func_0017E208(D_00475480, 0x505, 0x16, 0, 0x10, entries);
    s32* entry = entries;
    s32 index = 0;
    while (index < count) {
        if (func_0027F258((void*)*entry, *(Quad_24BE88*)(self + 0x20))) break;
        ++entry;
        ++index;
    }
    if (index < count) *(s32*)(self + 0xB8) = 1;
}

extern void* func_0024B068(void*, s32, void*, void*, s32*);
void* func_0024B2B8(void* self, s32 count, void* first, void* second, ...)
{
    u64* arguments = (u64*)__builtin_next_arg(second) - 4;
    s32 values[32];
    if (count > 0) {
        s32* output = values;
        s32 remaining = count;
        do {
            ++arguments;
            --remaining;
            *output++ = *(s32*)(arguments - 1);
        } while (remaining);
    }
    func_0024B068(self, count, first, second, values);
    return self;
}
