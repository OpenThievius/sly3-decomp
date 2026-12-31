// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_0013C050(s32 *, s32);
extern s32 D_00475480;
s32 func_0018FE80(s32);
s32 func_0018FF30(s32);
s32 func_0011B028(s32 *, void *);
void func_0023DCF0(char*);
extern s32 D_00479950;
void func_0023C4D0(void);

void func_0023C4A0(void* self, f32 value) {
    void* object = *(void**)((u8*)self + 0xD8);
    f32 old = *(f32*)((u8*)object + 0xD0);
    f32 scaled = value / old;
    *(f32*)((u8*)object + 0xD0) = old * scaled;
    func_0023C4D0();
}

void func_0023CCA8(void) {

}

s32 func_0023CFB8(char* self)
{
    return *(s32*)(self + 0x50) + 0x40;
}

void func_0023DEA0(char *self)
{
    func_0023DCF0(self);
    char *node = *(char **)(self + 0xDC);
    if (node != 0) {
        s64 flags = *(s64 *)(node + 0x70);
        if ((flags & 2) != 0) {
            *(s64 *)(node + 0x70) = flags & ~2;
            func_0011B028(&D_00479950, *(void **)(self + 0xDC));
        }
    }
}

void func_0023E108(void) {

}

void func_0023E110(void* self, void* out)
{
    unsigned long flags = *(unsigned long*)((char*)self + 0x128);
    if ((flags & 0x20) != 0) {
        *(int*)((char*)out + 0x94) = 0;
    }
}

void func_0023E128(void) {

}

void func_0023EBD0(s32 arg0) {
    func_0013C050(&D_00475480, arg0);
}

void func_0023EDC8(void) {

}

void func_0023EDD0(void) {

}

void func_0023EDD8(void) {

}

s32 func_0023EDE0(void) {
    return 0;
}

s32 func_0023FC68(void* self) {
    void* object = *(void**)((u8*)self + 0xDC);
    if (object == 0) {
        return 1;
    }
    s64 flags = *(s64*)((u8*)object + 0x70);
    return (s32)((flags << 30) >> 32) & 1;
}

s32 func_0023FD98(void* self)
{
    u64 v = *(u64*)((char*)self + 0x120);
    return (s32)(v >> 58) & 1;
}

void func_0023FDA8(s32 arg0) {
    func_0018FE80(arg0 + 0x70);
}

void func_0023FDC8(s32 arg0) {
    func_0018FF30(arg0 + 0x70);
}


extern void func_0011AF60(void*, void*);

struct List_C0370 { s32 x0; s32 x4; s32 x8; };

struct Obj_1495F8 { u8 pad[0x108C]; void* f108C; };

struct Obj_15CF38 { u8 pad[0x28]; u64 flags; };

struct List_15AE18 { s32 x0, x4, x8, xC; };

struct Obj_15AE18 { u8 pad[0x3DE8]; List_15AE18 list; };

struct List_15B728 { s32 x0, x4, x8, xC; };

struct Obj_15B728 { u8 pad[0x3E50]; List_15B728 list; };

struct Node_23DCA0 { u8 pad[0x70]; u64 flags; };

struct Self_23DCA0 { u8 pad[0xDC]; Node_23DCA0* node; };

extern List_C0370 D_00479BC8;

extern u8 D_0036C668[];

extern u8 D_00479BBC[];

extern u8 D_00479944[];

void func_0023DCA0(Self_23DCA0* self) { Node_23DCA0* p = self->node; if (p) { u64 f = p->flags; if ((f & 1) == 0) { p->flags = f | 1; func_0011AF60(&D_00479944, self->node); } } }

void func_0023DD40(Self_23DCA0* self) { func_0023DCA0(self); Node_23DCA0* p = self->node; if (p) { u64 f = p->flags; if ((f & 2) == 0) { p->flags = f | 2; func_0011AF60(&D_00479950, self->node); } } }

void func_0023C840(u8* self)
{
    s32 value = *(s32*)(*(u8**)self + 0xA4);
    if (*(s32*)(self + 0xBC) != value)
    {
        *(s32*)(self + 0xBC) = value;
        func_0023DD40((Self_23DCA0*)*(void**)(self + 4));
    }
}

extern void func_0023DF78(void*);
void func_0023FC90(u8* self, s32 enabled)
{
    u8* parent = *(u8**)(self + 0xDC);
    if (parent)
    {
        u64* flags = (u64*)(parent + 0x70);
        *flags = (*flags & ~4ULL) | ((enabled & 1) << 2);
        func_0023DF78(self);
    }
}

typedef u32 Vector_0023D480 __attribute__((mode(TI)));
extern s32 D_00317560;
extern Vector_0023D480 func_0028BCD0(void*, s32, Vector_0023D480);
Vector_0023D480 func_0023D480(u8* self)
{
    u8* item = *(u8**)(self + 0x48);
    if (!item || *(s32*)(item + 0x94) != 1)
        return *(Vector_0023D480*)&D_00317560;
    return func_0028BCD0(item, 0, *(Vector_0023D480*)(item + 0x70));
}


void* func_0023F370(u8* p,s32 v) { s32 n=*(s32*)(p+0xA8); s32 i=0; if(n>0) do { u8* e=*(u8**)(p+0xB0)+i*0x28; if(*(s32*)e==v) return e; ++i; } while(i<n); return 0; }

void* func_0023F3B8(u8* self, s32 value)
{
    s32 count = *(s32*)(self + 0xD0);
    for (s32 index = 0; index < count; ++index)
    {
        u32 offset = index * 0xD0;
        u8* entry = (u8*)(offset + (u32)*(u8**)(self + 0xD4));
        if (*(s32*)(entry + 0x10) == value)
            return entry;
    }
    return 0;
}

void* func_0023DDA0(u8* self, s32 first, s32 second)
{
    s32 count = *(s32*)(self + 0x40);
    for (s32 index = 0; index < count; ++index)
    {
        u8* entry = (u8*)((u32)(index << 8) + (u32)*(u8**)(self + 0x44));
        if (*(s32*)(entry + 0x9C) == first && *(s32*)(entry + 0x94) == second)
            return entry;
    }
    return 0;
}

s32 func_0023E1F0(u8* self)
{
    u8* object = *(u8**)(self + 0xD8);
    return !object || (*(s32*)(object + 0xC0) == 3 &&
                       *(s32*)(object + 0xA0) == *(s32*)(object + 0xC0));
}

struct Entry_23C468
{
    s32 first, second;
    f32 value;
};
struct State_23C468
{
    u8 pad[0xD8];
    u8* ptr;
};

void func_0023C468(State_23C468* self)
{
    Entry_23C468* entry = (Entry_23C468*)(self->ptr + 0x80);
    entry->first = 0;
    entry->value = -1750.0f;
    entry->second = 0;
    *(s32*)(self->ptr + 0xC0) = 3;
    *(s32*)(self->ptr + 0xA0) = 3;
}

typedef long long Quad __attribute__((vector_size(16)));
extern s32 func_001ED678(Quad,s32); extern void func_0023C750(void*,s32);
void func_0023C7F0(u8* p) { u8* t=*(u8**)(p+0xC); typedef void*(*Fn)(void*); void* r=(*(Fn*)(t+0x124))(p+*(s16*)(t+0x120)); s32 v=func_001ED678(*(Quad*)((u8*)r+0x30),1); func_0023C750(p,v); }

struct KeyEntry_0023FDE8 { s32 key; u8 rest[36]; };
struct ValueEntry_0023FDE8 { u8 bytes[20]; };
struct Table_0023FDE8 {
    u8 prefix[0xA8];
    s32 count;
    ValueEntry_0023FDE8* values;
    KeyEntry_0023FDE8* keys;
};
ValueEntry_0023FDE8* func_0023FDE8(Table_0023FDE8* self, s32 key) {
    for (s32 i = 0; i < self->count; ++i) {
        KeyEntry_0023FDE8* entry = (KeyEntry_0023FDE8*)((u32)self->keys + (u32)(i * 40));
        if (entry->key == key) return self->values + i;
    }
    return 0;
}

extern void func_0028F260(void*, void*);

void func_0023E228(char* self)
{
    if (*(void**)(self + 0xDC) == 0)
        return;
    char* table = *(char**)(self + 0xC);
    typedef void (*Update)(void*, s32);
    Update update = *(Update*)(table + 0x19C);
    update(self + *(s16*)(table + 0x198), 4);
    if (*(void**)(self + 0xD8) != 0) {
        func_0028F260(self, *(void**)(self + 0x48));
        func_0028F260(self, *(void**)(self + 0x4C));
    }
}

void func_0023DCF0(char* self)
{
    char* state = *(char**)(self + 0xDC);
    if (state != 0) {
        u64 flags = *(u64*)(state + 0x70);
        if ((flags & 1UL) == 1UL) {
            *(u64*)(state + 0x70) = flags & ~(u64)1;
            func_0011B028((s32*)D_00479944, *(void**)(self + 0xDC));
        }
    }
}

extern s32 func_0011B0C0(s32*, s32);
extern void func_001EDD18(char*, s32*);

void func_0023C750(char* self, char* owner)
{
    char* state = *(char**)(*(char**)(self + 0xD8) + 0xDC);
    char* previous = *(char**)(state + 0x10);
    if (previous != owner) {
        if (previous != 0 && func_0011B0C0((s32*)(previous + 0x108), (s32)state) != 0)
            func_0011B028((s32*)(previous + 0x108), state);
        if (owner != 0) {
            if (func_0011B0C0((s32*)(owner + 0x108), (s32)state) != 0) {
                *(char**)(state + 0x10) = owner;
                return;
            }
            func_0011AF60(owner + 0x108, state);
            func_001EDD18(owner, (s32*)(state + 0x20));
        }
        *(char**)(state + 0x10) = owner;
    }
}

typedef long long Vector_23CC40 __attribute__((vector_size(16)));
extern void func_0023CBE0(char*);
extern void func_0018E800(f32, f32, void*, Vector_23CC40, s32, void*);

void func_0023CC40(char* self)
{
    char* pool = (char*)&D_00475480;
    if (*(u8*)(self + 0x2C) & *(u32*)(pool + 0x3E04)) {
        func_0023CBE0(self);
        f32 value = *(f32*)(self + 0x104);
        func_0018E800(value, value, self + 0x70,
                      *(Vector_23CC40*)(pool + 0x3ED0), 0,
                      *(void**)(self + 0x10C));
    }
}

void func_0023FF30(char* self)
{
    s32 index = 0;
    if (*(s32*)(self + 0xA8) > 0) {
        do {
            char* entry = *(char**)(self + 0xB0) + index * 0x28;
            if ((*(u32*)(entry + 0xC) & 7) - 2 < 2) {
                char* target = *(char**)(entry + 0x24);
                *(u32*)(entry + 0xC) |= 0x1000;
                if (target != 0) {
                    *(u64*)(target + 0x10) |= 0x4000000000000UL;
                }
            }
            ++index;
        } while (index < *(s32*)(self + 0xA8));
    }
}

void func_0023FFA0(char* self)
{
    s32 index = 0;
    if (*(s32*)(self + 0xA8) > 0) {
        do {
            char* entry = *(char**)(self + 0xB0) + index * 0x28;
            char* target = *(char**)(entry + 0x24);
            *(u32*)(entry + 0xC) |= 0x1000;
            if (target != 0) {
                *(u64*)(target + 0x10) |= 0x4000000000000UL;
            }
            ++index;
        } while (index < *(s32*)(self + 0xA8));
    }
}

void func_0023FEC0(char* self, s32 value)
{
    s32 index = 0;
    if (*(s32*)(self + 0xA8) > 0) {
        do {
            char* entry = *(char**)(self + 0xB0) + index * 0x28;
            if (*(s32*)entry == value) {
                char* target = *(char**)(entry + 0x24);
                *(u32*)(entry + 0xC) |= 0x1000;
                if (target != 0) {
                    *(u64*)(target + 0x10) |= 0x4000000000000UL;
                }
            }
            ++index;
        } while (index < *(s32*)(self + 0xA8));
    }
}

typedef u32 MatrixRow_23C878 __attribute__((mode(TI)));

void func_0023C878(char* self)
{
    char* base = self;
    for (s32 index = 0; index < *(s32*)(base + 0xD0); ++index) {
        char* entry = *(char**)(base + 0xD4) + index * 0xD0;
        if ((*(u64*)(entry + 0x18) & 0x80000UL) == 0) {
            char* source = *(char**)entry;
            *(MatrixRow_23C878*)(entry + 0x30) = *(MatrixRow_23C878*)(source + 0x40);
            *(MatrixRow_23C878*)(entry + 0x40) = *(MatrixRow_23C878*)(source + 0x50);
            *(MatrixRow_23C878*)(entry + 0x50) = *(MatrixRow_23C878*)(source + 0x60);
            *(MatrixRow_23C878*)(entry + 0x60) = *(MatrixRow_23C878*)(source + 0x70);
            *(s32*)(entry + 0xB8) = *(s32*)(source + 0xA4);
        }
    }
}


Vector_0023D480 func_0023ED38(char* self)
{
    char* item = *(char**)(self + 0xD8);
    if (item == 0) {
        return *(Vector_0023D480*)&D_00317560;
    }
    return *(Vector_0023D480*)(item + 0x80);
}
extern s32 func_0028F068(s32, s32, s32);
extern void func_0023E9D0(void*, void*, s32, void*);
extern void func_0023EA88(void*);
extern void func_00241F00(void*, s32);

void func_0023EBF8(char* self, s32 value)
{
    if (*(char**)(self + 0xD8) != 0) {
        char* state = *(char**)(self + 0x48);
        if (*(s32*)(state + 0x90) == 0 && *(s16*)(state + 0x98) != 2) {
            func_0028F068((s32)self, (s32)state, 1);
        }
        char* item = *(char**)(self + 0xD8);
        func_0023E9D0(self, state, value, item + 0xB0);
        func_0023EA88(self);
        if (*(s32*)(*(char**)(self + 0xD8) + 0xC0) != 3) {
            func_00241F00(self, 0);
        }
    }
}

void func_0023EC98(char* self, s32 value)
{
    if (*(char**)(self + 0xD8) != 0) {
        char* state = *(char**)(self + 0x4C);
        if (*(s32*)(state + 0x90) == 0 && *(s16*)(state + 0x98) != 2) {
            func_0028F068((s32)self, (s32)state, 1);
        }
        char* item = *(char**)(self + 0xD8);
        func_0023E9D0(self, state, value, item + 0x90);
        func_0023EA88(self);
        if (*(s32*)(*(char**)(self + 0xD8) + 0xA0) != 3) {
            func_00241F00(self, 0);
        }
    }
}

extern s32 D_00479994;
extern void func_002BBEC8(void*, s32);

void* func_0023FAE8(s32 key, s32 type)
{
    u32 scratch[4];
    char* node = *(char**)&D_00479994;
    while (node != 0) {
        if (*(s32*)(node + 0x18) == key &&
            (type == -1 || *(s32*)(*(char**)(node + 0x14) + 0x18) == type)) {
            func_002BBEC8(scratch, 2);
            return node;
        }
        node = *(char**)(node + 0x24);
    }
    func_002BBEC8(scratch, 2);
    return 0;
}

extern s32 D_00479A08;
extern void func_002BF218(void*, s32);

void* func_0023FB68(s32 key, s32 type)
{
    u32 scratch[4];
    char* node = *(char**)&D_00479A08;
    while (node != 0) {
        if (*(s32*)(node + 0x28) == key &&
            (type == -1 || *(s32*)(*(char**)(node + 0x24) + 0x18) == type)) {
            func_002BF218(scratch, 2);
            return node;
        }
        node = *(char**)(node + 0x1C);
    }
    func_002BF218(scratch, 2);
    return 0;
}

extern void func_001507E0(void*, void*);

void func_0023FA58(char* self, char* list)
{
    char* table = *(char**)(self + 0xC);
    void (*update)(char*) = *(void (**)(char*))(table + 0x16C);
    update(self + *(s16*)(table + 0x168));
    char* node = *(char**)(list + 0x54);
    while (node != *(char**)(list + 0x60)) {
        if ((*(u64*)(node + 0x28) & 0x20000000000000UL) == 0) {
            func_001507E0(node, self);
        }
        node = *(char**)(node + 0x24);
    }
}

extern s32 func_0013B500(void*, s32);
extern void func_002BE8D0(void*, s32);

void func_0023C8F8(char* self)
{
    u32 scratch[4];
    func_0023C878(self);
    char* node = *(char**)(self + 0x54);
    while (node != *(char**)(self + 0x60)) {
        if (func_0013B500(node, 0x2F)) {
            func_0023C8F8(node);
        }
        node = *(char**)(node + 0x24);
    }
    func_002BE8D0(scratch, 2);
}

char* func_0023FBE8(char* self, s32 type)
{
    for (s32 index = 0; index < *(s32*)(self + 0x40); ++index) {
        char* region = *(char**)(self + 0x44) + index * 0x100;
        if (type == -1 || type == *(s32*)(region + 0x9C)) {
            char* node = *(char**)(region + 0x90);
            while (node != 0) {
                if (*(s32*)node == 2) {
                    return node;
                }
                node = *(char**)(node + 0x10);
            }
        }
    }
    return 0;
}

extern s32 func_0028EFD8(s32);
extern Vector_0023D480 func_0028E990(s32, s32, Vector_0023D480);

Vector_0023D480 func_0023D888(char* self)
{
    char* state = *(char**)(self + 0x48);
    if (func_0028EFD8(*(s16*)(state + 0x98))) {
        state = *(char**)(self + 0x48);
        return func_0028E990(*(s32*)(state + 0xA0), *(s32*)(self + 0x50),
                             *(Vector_0023D480*)(state + 0xB0));
    }
    return *(Vector_0023D480*)&D_00317560;
}

Vector_0023D480 func_0023D8E0(char* self)
{
    char* state = *(char**)(self + 0x4C);
    if (func_0028EFD8(*(s16*)(state + 0x98))) {
        state = *(char**)(self + 0x4C);
        return func_0028E990(*(s32*)(state + 0xA0), *(s32*)(self + 0x50),
                             *(Vector_0023D480*)(state + 0xB0));
    }
    return *(Vector_0023D480*)&D_00317560;
}

extern void func_0011D558(void*, void*, void*);
extern void func_0023DF78(char*);

void func_0023D028(char* self, void* value)
{
    Vector_0023D480 buffer[4];
    char* destination = *(char**)(self + 0x44);
    func_0011D558(buffer, value, destination);
    *(Vector_0023D480*)(destination + 0x00) = buffer[0];
    *(Vector_0023D480*)(destination + 0x10) = buffer[1];
    *(Vector_0023D480*)(destination + 0x20) = buffer[2];
    *(Vector_0023D480*)(destination + 0x30) = buffer[3];
    char* registry = (char*)&D_00475480;
    s32 generation = ++*(s32*)(registry + 0x44F4);
    *(s32*)(*(char**)(self + 0x44) + 0xA4) = generation;
    char* table = *(char**)(self + 0xC);
    void (*update)(char*) = *(void (**)(char*))(table + 0xA4);
    update(self + *(s16*)(table + 0xA0));
    func_0023C8F8(self);
    func_0023DF78(self);
    if (*(char**)(self + 0x48) != 0) {
        func_0028F260(self, *(void**)(self + 0x48));
    }
    if (*(char**)(self + 0x4C) != 0) {
        func_0028F260(self, *(void**)(self + 0x4C));
    }
}

extern void func_00292034(void*, s32, s32);

s32 func_0023CFC8(char* self, f32* matrix)
{
    if (matrix != 0) {
        func_00292034(matrix, 0, 0x40);
        matrix[0] = matrix[5] = matrix[10] = matrix[15] = 1.0f;
    }
    return *(s32*)(self + 0x50);
}

extern void func_001C6418(void*, s32, void*);

struct VersionState_23CBE0
{
    u32 padding[3];
    s32 version;
};

struct VersionOwner_23CBE0
{
    u8 padding[0x10C];
    VersionState_23CBE0* state;
};

void func_0023CBE0(char* ptr)
{
    VersionOwner_23CBE0* self = (VersionOwner_23CBE0*)ptr;
    if (self->state != 0) {
        char* pool = (char*)&D_00475480;
        if (self->state->version != *(s32*)(pool + 0x44FC)) {
            func_001C6418(pool, 0, self->state);
            self->state->version = *(s32*)(pool + 0x44FC);
        }
    }
}

void func_0023FCD8(u8* self, s32 value)
{
    for (s32 i = 0; i < *(s32*)(self + 0xD0); ++i) {
        u64 bit = (u64)(value & 1) << 16;
        s32 offset = i * 0xD0;
        u8* entry = (u8*)(offset + *(s32*)(self + 0xD4));
        *(u64*)(entry + 0x18) = (*(u64*)(entry + 0x18) & ~(1UL << 16)) | bit;
    }
}

s32 func_0023E178(u8* self, u8* other)
{
    typedef s32 (*Call)(void*);
    if ((*(u64*)(self + 0x120) & (1ULL << 58)) ||
        (*(Call*)(*(u8**)(self + 0xC) + 0x214))(self + *(s16*)(*(u8**)(self + 0xC) + 0x210))) {
        u8* table = *(u8**)(other + 0xC);
        if ((*(Call*)(table + 0x214))(other + *(s16*)(table + 0x210)))
            return 1;
    }
    return 0;
}

void func_0023DDF0(void* owner, void* pool, void** entry)
{
    u8* item = (u8*)*entry;
    if (item) {
        u8* p = (u8*)pool;
        u8* o = (u8*)owner;
        s32 index = (item - *(u8**)(p + 0x44)) >> 8;
        u8* block = 0;
        if (index >= 0 && index < *(s32*)(o + 0x40)) {
            block = *(u8**)(o + 0x44) + (index << 8);
        } else {
            u8* other = *(u8**)(p + 0x10);
            index = (item - *(u8**)(other + 0x44)) >> 8;
            if (index >= 0 && index < *(s32*)(other + 0x40))
                block = *(u8**)(*(u8**)(o + 0x10) + 0x44) + (index << 8);
        }
        if (*(u8**)(block + 0x88) == item + 0x80) *(u8**)(block + 0x88) = block + 0x80;
        if (*(u8**)(block + 0x8C) == item + 0x84) *(u8**)(block + 0x88) = block + 0x84;
        *entry = block;
    }
}

typedef unsigned int Quad_23C660 __attribute__((mode(TI)));
extern void func_001C8168(void*);
extern s32 func_001ED678(Quad_23C660, s32);
extern void func_0023C750(void*, s32);
extern f32 D_0036BB9C;
void func_0023C660(u8* self)
{
    func_001C8168(self);
    u8* owner = *(u8**)(self + 0xD8);
    s32 active = owner ? *(s32*)(owner + 0xDC) : 0;
    if (active) {
        u8* table = *(u8**)(self + 0xC);
        typedef u8* (*Get)(void*);
        u8* result = ((Get)*(void**)(table + 0x124))(self + *(s16*)(table + 0x120));
        func_0023C750(self, func_001ED678(*(Quad_23C660*)(result + 0x30), 1));
    }
    f32 speed = *(f32*)(self + 0x108);
    if (speed != 0.0f) {
        f32 value = *(f32*)(self + 0x104) + D_0036BB9C * speed;
        *(f32*)(self + 0x104) = value;
        if (value <= 0.0f) {
            *(f32*)(self + 0x104) = 0.0f;
            *(f32*)(self + 0x108) = 0.0f;
            u8* table = *(u8**)(self + 0xC);
            typedef void (*Call)(void*);
            ((Call)*(void**)(table + 0x4C))(self + *(s16*)(table + 0x48));
            return;
        }
        if (value >= 1.0f) {
            *(f32*)(self + 0x104) = 1.0f;
            *(f32*)(self + 0x108) = 0.0f;
        }
    }
}

struct NodeTable_23CE08 {
    u8 pad[0xC0]; s16 stopOffset; void (*stop)(void*);
};
struct OwnerTable_23CE08 {
    u8 pad[0x1B0]; s16 stopOffset; void (*stop)(void*);
};
extern void func_001C85C0(void*);
extern void func_00211F18(void*);
extern u32 D_00479938;
void func_0023CE08(u8* self) {
    u32 scratch[4] __attribute__((aligned(16)));
    func_001C85C0(self);
    func_00211F18(self);
    u8* node = *(u8**)(self + 0x54);
    while (node != *(u8**)(self + 0x60)) {
        NodeTable_23CE08* table = *(NodeTable_23CE08**)(node + 0xC);
        table->stop(node + table->stopOffset);
        node = *(u8**)(node + 0x24);
    }
    u8* owner = *(u8**)(self + 0xDC);
    if (owner && *(u8**)(owner + 0x60) == self) {
        OwnerTable_23CE08* table = *(OwnerTable_23CE08**)(self + 0xC);
        table->stop(self + table->stopOffset);
        func_0011B028((s32*)&D_00479938, *(void**)(self + 0xDC));
    }
    func_002BE8D0(scratch, 2);
}

struct NodeTable_23CEC0 { u8 pad[0xC8]; s16 offset; void (*update)(void*); };
struct OwnerTable_23CEC0 { u8 pad[0x1B0]; s16 offset; void (*update)(void*); };
extern void func_001C85E8();
extern void func_00211F90(void*);
extern s32 func_0011B0C0(u32*, void*);
extern void func_0011AF60(u32*, void*);
extern u32 D_00479938;
extern void func_002BE8D0(void*, s32);
void func_0023CEC0(u8* self) {
    u32 scratch[4] __attribute__((aligned(16)));
    func_001C85E8();
    if (*(u64*)(self + 0x128) & 8) {
        u32 value = *(u32*)(self + 0x3C);
        if ((value ^ 1) & 1) value = *(u32*)value;
        if (value & 8) func_00211F90(self);
    }
    u8* node = *(u8**)(self + 0x54);
    while (node != *(u8**)(self + 0x60)) {
        NodeTable_23CEC0* table = *(NodeTable_23CEC0**)(node + 0xC);
        table->update(node + table->offset);
        node = *(u8**)(node + 0x24);
    }
    u8* owner = *(u8**)(self + 0xDC);
    if (owner && *(u8**)(owner + 0x60) == self) {
        if (func_0011B0C0(&D_00479938, owner) == 0)
            func_0011AF60(&D_00479938, *(u8**)(self + 0xDC));
        OwnerTable_23CEC0* table = *(OwnerTable_23CEC0**)(self + 0xC);
        table->update(self + table->offset);
    }
    func_002BE8D0(scratch, 2);
}
