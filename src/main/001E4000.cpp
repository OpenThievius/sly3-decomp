// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
s32 func_0023AE08();
s32 func_00240E58(s32, s32, s32);
s32 func_0011B028(s32 *, s32);
s32 func_0023CE08();
extern s32 D_00479B68;
s32 func_0011AF60(s32 *, s32);
s32 func_0023CEC0();
s32 func_001E5FC8(u8*);
void func_001E60A8(s32,s32);
s32 func_001C78A0();
extern s32 D_0047A26C;
void *func_001E5F60(s32, s32);
s32 func_0023FE38(s32, s32);
s32 func_00240000(s32, s32);
s32 func_0023FEC0(s32, s32);
s32 func_00240080(s32, s32);
s32 func_001EE220(s32, void *);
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

struct Self_1E7EF0 { u8 pad[0x1C8]; void* f1C8; };
extern void func_001E73D8(void*);
extern s32 func_0011B0C0(void*,void*);
extern void* func_001E5F60(void*,s32);
extern void func_0011AF60(void*,void*);
extern void func_0011B028(void*,void*);
extern void* func_001D2538(s32* a);
extern void func_0022D780(void*);
extern void* func_001D25B0(void*);
void func_001E5D30(u8* a, u8* b) ;
void func_001E5E10(u8* a, s32 b) ;
void func_001E5EF8(u8* a, u8* b, u8* c) ;
void func_001E6238(u8* s) ;
void func_001E7EF0(Self_1E7EF0* self, void* item);
void func_001E5D00(u8* a, u8* b);
void func_001E5CD0(u8* a, u8* b);
void func_001E5C10(u8* a, u8* b);
void func_001E5CA0(u8* a, u8* b);
void func_001E5C40(u8* a, u8* b);
void func_001E5C70(u8* a, u8* b);
void func_001E4B10(s32 arg0, s32 arg1) {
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

void func_001E4C48(void) {
    func_001E4B10(1, 0xFFFF);
}

void func_001E4C68(s32 arg0) {
    func_0023AE08();
    func_00240E58(arg0, 0x03FFFFFF, 2);
    func_00240E58(arg0, 0x88001, 0);
}

void func_001E4E78(s32 arg0) {
    func_0023CE08();
    func_0011B028(&D_00479B68, arg0);
}

void func_001E4EB0(s32 arg0) {
    func_0023CEC0();
    func_0011AF60(&D_00479B68, arg0);
}

void func_001E5D60(s32 arg0, s32 arg1)
{
    if (func_001E5FC8((u8*)arg0) == 0) {
        func_0023FE38(arg0, arg1);
        return;
    }
    *(s32 *)((char *)func_001E5F60(arg0, 2) + 4) = arg1;
}

void func_001E5DB8(s32 arg0, s32 arg1) {
    if (func_001E5FC8((u8*)arg0) == 0) {
        func_00240000(arg0, arg1);
        return;
    }
    *(s32 *)((char *)func_001E5F60(arg0, 4) + 4) = arg1;
}

void func_001E5E48(s32 arg0, s32 arg1) {
    if (func_001E5FC8((u8*)arg0) == 0) {
        func_0023FEC0(arg0, arg1);
        return;
    }
    *(s32 *)((char *)func_001E5F60(arg0, 3) + 4) = arg1;
}

void func_001E5EA0(s32 arg0, s32 arg1)
{
    if (func_001E5FC8((u8*)arg0) == 0) {
        func_00240080(arg0, arg1);
        return;
    }
    *(s32 *)((char *)func_001E5F60(arg0, 5) + 4) = arg1;
}

s32 func_001E5FF8(u8* self) {
    return func_001E5FC8(self) == 0;
}

s32 func_001E6018(char* self, s32 label)
{
    if (func_001E5FC8((u8*)self) == 0) {
        return 0;
    }
    return *(s32*)(self + 0x144) + (*(s32*)(self + 0x13C) * 0x10);
}

void func_001E60A8(s32 arg0, s32 arg1) {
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

void func_001E61E0(void) {
    func_001E60A8(1, 0xFFFF);
}

void func_001E6310(s32 arg0) {
    func_001C78A0();
    func_0011AF60(&D_0047A26C, arg0);
}

void func_001E73D8(char *self) {
    s32 target = *(s32 *)(self + 0x1CC);
    if (target != 0) {
        func_001EE220(target, self);
        *(s32 *)(self + 0x1CC) = 0;
    }
}


void func_001E5C10(u8* a, u8* b) { void* p = func_001E5F60(a, 6); *(void**)((u8*)p+4) = b; }
void func_001E5C40(u8* a, u8* b) { void* p = func_001E5F60(a, 0x7); *(void**)((u8*)p+0x4) = b; }
void func_001E5C70(u8* a, u8* b) { void* p = func_001E5F60(a, 0x8); *(void**)((u8*)p+0x4) = b; }
void func_001E5CA0(u8* a, u8* b) { void* p = func_001E5F60(a, 0x9); *(void**)((u8*)p+0x4) = b; }
void func_001E5CD0(u8* a, u8* b) { void* p = func_001E5F60(a, 0xA); *(void**)((u8*)p+0x4) = b; }
void func_001E5D00(u8* a, u8* b) { void* p = func_001E5F60(a, 0xB); *(void**)((u8*)p+0x4) = b; }
void func_001E5D30(u8* a, u8* b) { void* p = func_001E5F60(a, 0); *(void**)((u8*)p+4) = b; }
void func_001E5E10(u8* a, s32 b) { if (b == -1) b = *(s32*)(a + 0x18); void* p = func_001E5F60(a, 1); *(s32*)((u8*)p+4) = b; }
void func_001E5EF8(u8* a, u8* b, u8* c) { void* p = func_001E5F60(a, 0xC); s32 local[2]; local[0] = 0x8; local[1] = 0x10; void* q = func_001D25B0(local); *(void**)((u8*)p+4) = q; *(void**)q = b; *(void**)((u8*)*(void**)((u8*)p+4)+4) = c; }
void func_001E6238(u8* s) { func_0022D780(s); s32 v = (*(s32*)(s+0xD8) << 4) - 0x10; s32 local[2]; local[1]=0x10; local[0]=v; void* p = func_001D2538(local); *(void**)(s+0x1DC) = p; }
void func_001E7EF0(Self_1E7EF0* self, void* item) { self->f1C8 = item; func_0011AF60((char*)item + 0x1B4, self); func_001E73D8(self); void* list = &D_0047A26C; if (func_0011B0C0(list, self) != 0) func_0011B028(list, self); }

extern void func_0022D708(void*);
extern void func_0011AF38(void*, s32);
void func_001E6200(u8* self)
{
    func_0022D708(self);
    *(s32*)(self + 0x1D8) = -1;
    func_0011AF38(self + 0x1B4, 0x1C0);
}

extern void func_00241628(u8*, s32);
void func_001E5AB0(u8* self, s32 value, s32 arg) {
    s32 count = *(s32*)(self + 0x130);
    if (count < 8) {
        s32* entry = (s32*)(*(u8**)(self + 0x134) + count * 8);
        *(s32*)(self + 0x130) = count + 1;
        entry[0] = value;
        entry[1] = arg;
        if (arg) {
            func_00241628(self, 1);
        }
    }
}

extern void func_001FC968(void*);
extern void func_001E50B0(void*, s32);
extern void func_0023EBF8(void*, s32);
extern void func_0023EC98(void*, s32);
void func_001E6058(u8* self) {
    func_001FC968(self);
    func_001E50B0(self, 0x6DA);
    if (*(s32*)(self + 0xD8)) {
        func_0023EBF8(self, 1);
        func_0023EC98(self, 1);
    }
}

extern s32 func_001EC300(u8*, s32, s32, s32, s32);
extern void func_0022DB08(void*);
s32 func_001EC688(u8* self, s32 a1, s32 a2, u8* state) {
    s32 result = func_001EC300(self + 0xD0, a1, a2, 0x10, *(s32*)(state + 0xE4));
    if (result < 2) return 0;
    *(s32*)(state + 0xD8) = result;
    func_0022DB08(state);
    return 1;
}

extern void* func_001D25B0(void*);

void func_001E5B00(u8* self, s32 value)
{
    s32 count = *(s32*)(self + 0x140);
    if (count < 32) {
        *(s32*)(self + 0x13C) = count;
        *(s32*)(self + 0x140) = count + 1;
        s32* entry = (s32*)(*(u8**)(self + 0x144) + count * 16);
        entry[0] = value;
        entry[1] = 1;
        s32 request[2];
        request[1] = 16;
        request[0] = 512;
        entry[3] = (s32)func_001D25B0(request);
    }
}

void func_001E5B68(u8* self)
{
    *(s32*)(self + 0x13C) = -1;
    s32* entry = (s32*)(*(u8**)(self + 0x144) - 16);
    entry[0] = -1;
    entry[1] = 1;
    if (!entry[3]) {
        s32 request[2];
        request[0] = 512;
        request[1] = 16;
        entry[3] = (s32)func_001D25B0(request);
    }
}

extern u8 D_00324BB0[];

void* func_001E5F60(s32 self, s32 value)
{
    s32 owner = func_001E6018((char*)self, (s32)D_00324BB0);
    if (!owner) return 0;
    s32 count = *(s32*)(owner + 8);
    if (count >= 64) return 0;
    s32* entry = (s32*)(*(s32*)(owner + 12) + (*(s32*)(owner + 8))++ * 8);
    entry[0] = value;
    return entry;
}

extern u8 D_00324BA8[];

void func_001E5BC8(u8* self, s32 value)
{
    if (*(s32*)(self + 0x13C) == -1) return;
    s32 entry = func_001E6018((char*)self, (s32)D_00324BA8);
    if (entry && value) *(s32*)(entry + 4) = value;
}

extern s32 func_001E4FC8(void*, s32, s32);
extern void func_001E5070(void*, s32, s32);

bool func_001E4EE8(void* self, u8* values)
{
    s32 result = func_001E4FC8(self, *(s32*)(values + 0x50),
                             *(s32*)(values + 0x14));
    if (!result)
        return false;
    func_001E5070(self, *(s32*)(values + 0x14), *(s32*)(values + 0x20));
    return true;
}

s32 func_00138AC8(s32);
void func_001E4900(u8*,s32);
void func_001E49B8(u8* self)
{
    u8* current;
    do {
        current = *(u8**)(self + 0x1C64);
        if (current) {
            u8* p = *(u8**)(self + 0x113C);
            if (!p || func_00138AC8((s32)p)) func_001E4900(self,0);
        }
    } while (*(u8**)(self + 0x1C64) != current);
}

s32 func_001E5FC8(u8* self)
{
    s32 index = *(s32*)(self + 0x13C);
    return (index >= 0 && index < *(s32*)(self + 0x140)) || index == -1;
}

extern void func_001C7938(u8*);
extern void func_001E7410(u8*);
void func_001E6348(u8* self)
{
    func_001C7938(self);
    u8* item = *(u8**)(self + 0x1C8);
    if (item)
        func_001E7410(item);
    func_001E73D8((void*)self);
    if (func_0011B0C0(&D_0047A26C, self))
        func_0011B028(&D_0047A26C, self);
}

struct __attribute__((packed)) Pair_1E6280 { u64 value; };
struct Frame_1E6280 {
    Pair_1E6280 first;
    u8 pad0[8];
    Pair_1E6280 second;
    u8 pad1[8];
    s32 args[4];
};
extern void func_0022D740(u8*, s32);
void func_001E6280(u8* self, s32 a)
{
    Frame_1E6280 frame;
    frame.first = *(Pair_1E6280*)(self + 0x1C0);
    frame.second = *(Pair_1E6280*)(self + 0x1D0);
    func_0022D740(self, a);
    *(Pair_1E6280*)(self + 0x1C0) = frame.first;
    *(Pair_1E6280*)(self + 0x1D0) = frame.second;
    s32* args = frame.args;
    s32 count = *(s32*)(self + 0xD8);
    args[0] = count * 16 - 16;
    args[1] = 0x10;
    void* result = func_001D2538(args);
    *(void**)(self + 0x1DC) = result;
}

struct __attribute__((packed)) Value_1E5070 { u64 value; };
struct State_1E5070 { u8 pad[0x14C]; u32 a; u32 b; };
extern const Value_1E5070 D_00324B20;
extern u8 D_00475480[];
extern void func_0015DCD0(void*, void*, u64, s32);
void func_001E5070(State_1E5070* self, u32 a, u32 b)
{
    self->b = b;
    u8* table = D_00475480;
    self->a = a;
    u64 value = D_00324B20.value;
    func_0015DCD0(table, self, value, 0);
}

extern void func_0023AC58(void*);
extern void func_00137588(s32, s32, s32, u8*, f32, f32);
extern u8 D_0036BB98[];

struct Current_1E4900 { u8 pad[0x1F0]; s32 flag; };
struct State_1E4900 {
    u8 pad[0x113C];
    u8 owner[4];
    u8 rest[0xB24];
    s32 value;
    f32 time;
    s32 entries[9];
    Current_1E4900* current;
};

void func_001E4900(u8* pointer, s32 value)
{
    State_1E4900* self = (State_1E4900*)pointer;
    if (value == self->value)
        return;
    self->value = value;
    self->time = *(f32*)D_0036BB98;
    s32 entry = 0;
    if ((u32)value < 9)
        entry = self->entries[value];
    func_0023AC58(self->owner + 4);
    s32 mode = 1;
    if (!value)
        mode = 9;
    func_00137588(entry, (s32)self, mode, self->owner, 0.0f, 1.0f);
    if (self->value == 0) {
        self->current->flag = 1;
        return;
    }
    self->current->flag = 0;
}
