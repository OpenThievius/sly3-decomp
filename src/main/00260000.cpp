// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_001C8BF0();
s32 func_002643C8();
extern f32 D_0036BBD8;
s32 func_00262128(s32 *, s32);
extern s32 D_00475480;
s32 func_00260F18(void *, s32, s32, s32);
s32 func_00263028(void *, void *, s32);
s32 func_0011AF60(s32 *, void *);
s32 func_0011B028(s32 *, void *);
s32 func_0011B0C0(s32 *, void *);
extern s32 D_0047979C;

void func_00260270(void* self, s32 value)
{
    u32 i = *(u32*)((char*)self + 0x120);
    if (i < 16) {
        *(s32*)((char*)self + (i << 3) + 0x124) = value;
        *(u32*)((char*)self + 0x120) = i + 1;
    }
}

void func_00260298(void* self, s32 value) { u32 i = *(u32*)((char*)self + 0x1a4); if (i < 0x20) { *(u32*)((char*)self + (i << 3) + 0x1a8) = value; *(u32*)((char*)self + 0x1a4) = i + 1; } }

s32 func_00260558(char* self, s32 kind)
{
    switch (kind) {
    case 0x360: return (s32)(self + 0x2A8);
    case 0x361: return (s32)(self + 0x2AC);
    case 0x362: return (s32)(self + 0x2B0);
    }
    return func_002643C8();
}

extern u8 D_00327ED0[];
extern void func_00261250();
extern s32 func_00260758(u8*, s32);
extern s32 func_00271530(u8*, u32, void*, ...);
void func_002605B8(u8* self)
{
    func_00261250();
    if (func_00260758(self, 0x37B)) {
        func_00271530(self + 0x128, 4, D_00327ED0, *(s32*)(self + 0x120));
        func_00271530(self + 0x12C, 4, D_00327ED0, *(s32*)(self + 0x124));
        func_00271530(self + 0x130, 4, D_00327ED0, *(s32*)(self + 0x124) - *(s32*)(self + 0x120));
    }
}

s32 func_00260640(char* self, s32 kind)
{
    switch (kind) {
    case 0x360: return (s32)(self + 0x128);
    case 0x361: return (s32)(self + 0x12C);
    case 0x362: return (s32)(self + 0x130);
    }
    return func_002643C8();
}

s32 func_00260738(const char* self) { s32 answer = 0; if (*(s32*)(self + 0x48) < 2) { answer = *(s32*)(self + 0x54) < 2; } return answer; }

void func_00260E30(char *self)
{
    s32 r0 = func_00263028(self, *(void **)(self + 0x74), 0x376);
    s32 flag = r0 != 0 ? 0x376 : -1;
    s32 r1 = func_00263028(self, *(void **)(self + 0x74), 0x377);
    s32 flag2 = r1 != 0 ? 0x377 : 0x37B;
    s32 r2 = func_00263028(self, *(void **)(self + 0x74), 0x378);
    s32 flag3 = r2 != 0 ? 0x378 : -1;
    func_00260F18(self, flag, flag2, flag3);
}

void func_00261030(char* self)
{
    if (*(int*)(self + 0x48) == 2) {
        *(f32*)(self + 0x4C) = D_0036BBD8;
    }
}

void func_00261050(void* self, s32 value)
{
    if (*(s32*)((char*)self + 0x54) != value) {
        *(s32*)((char*)self + 0x54) = value;
        *(f32*)((char*)self + 0x58) = D_0036BBD8;
    }
}

void func_00261508(void) {
    func_001C8BF0();
}

s32 func_00261BD0(char *self)
{
    if (*(s32 *)(self + 0x6C) == -1) {
        return 0;
    }
    return func_00262128(&D_00475480, *(s32 *)(self + 0x94)) == 0;
}

void func_00263080(char *self, char *other)
{
    s32 mode = *(s32 *)(self + 0x98);
    if (mode == (s32)other) return;
    if (mode == 0) {
        if (func_0011B0C0(&D_0047979C, self)) {
            func_0011B028(&D_0047979C, self);
        }
    }
    *(s32 *)(self + 0x98) = (s32)other;
    if (other == 0) {
        if (func_0011B0C0(&D_0047979C, (char *)self)) {
            return;
        }
        func_0011AF60(&D_0047979C, self);
    }
}

struct Self_260D78 { u8 pad[0xBC]; s32 fBC; };

struct Self_263080 { u8 pad[0x98]; void* f98; };

extern u8 D_0000C0[];

extern void func_0024B330(void*, void*, s32, s32, void*, void*);

extern void func_0012BC20(void*);

extern void func_001748F8(void* self);

extern void func_001746C0(void* self);

extern void func_0027E260(void* self, void* a1);

extern void func_0027E2A8(void* self);

extern void func_0027E660(void* self, s32 a1, s32 a2, s32 a3);

extern u8 D_004BB1F0[];

extern void func_00182D60(void* self, void* a1, void* a2);

extern void func_0027E4C0(void* self, s32 a1, s32 a2, void* a3, s32 a4);

extern void func_0027E228(void* self, s32 a1, s32 a2);

extern void func_001747A0(void* self, void* a1);

extern u32 D_004BADB0;

extern u8 D_002C1420[];

extern u8 D_002C1CF0[];

extern u8 D_0036E340[];

extern u8 D_004BAD10[];

extern u8 D_004BB0B0[];

extern u8 D_004BB0D0[];

extern u8 D_004BB0F0[];

extern u8 D_004BB120[];

extern u8 D_004BB1A0[];

extern u8 D_004BB160[];

extern u8 D_004BADC0[];

extern u8 D_00000100[];

void func_00260020(s32, s32, void* self) ;

void func_002601B8(s32, s32, void* self) ;

void func_00260D78(Self_260D78* self, void* list) ;

void* func_00260558(u8* a, s32 id) ;

void* func_00260640(u8* a, s32 id) ;

void func_00260020(s32, s32, void* self) { func_00182D60(self, D_002C1420, D_002C1CF0); func_001746C0(self); func_0027E2A8(self); func_001747A0(self, D_0036E340); func_0027E228(self, 0, 0); func_0027E4C0(self, 0xC, 7, D_004BAD10, 0xF); func_0027E4C0(self, 0xC, 2, D_004BB0B0, 0x17); func_0027E4C0(self, 0xC, 2, D_004BB0D0, 0x19); func_0027E4C0(self, 0xC, 3, D_004BB0F0, 0x1B); func_0027E4C0(self, 0xC, 4, D_004BB120, 0x1E); func_0027E4C0(self, 0xC, 3, D_004BB1A0, 0x22); func_0027E4C0(self, 0xC, 4, D_004BB160, 0x25); func_0027E228(self, 0x34, 0x1E6); func_0027E260(self, D_0000C0); func_0027E2A8(self); func_0027E660(self, (s32)D_004BADB0, (s32)D_004BADC0, 0); func_0027E2A8(self); func_0027E260(self, D_00000100); func_0027E2A8(self); func_001748F8(self); }

void func_002601B8(s32, s32, void* self) { func_001746C0(self); func_0027E2A8(self); func_0027E660(self, 2, (s32)D_004BB1F0, 0); func_0027E260(self, D_0000C0); func_0027E2A8(self); func_001748F8(self); }

void func_00260D78(Self_260D78* self, void* list) { s32 tmp[5]; func_0024B330(tmp, list, 0x10, 0xA, &tmp[4], &self->fBC); func_0012BC20(tmp); void* object = *(void**)((u8*)self + 0xC); s32 offset = *(s16*)((u8*)object + 0x1C0); object = *(void**)((u8*)object + 0x1C4); ((void (*)(void*))object)((u8*)self + offset); }

extern void func_002606A0(void*); extern u8 D_0034EB20[];
void* func_00260220(u8* p) { func_002606A0(p); *(void**)(p+0xC)=D_0034EB20; *(s32*)(p+0x120)=-1; *(s32*)(p+0x124)=-1; *(s32*)(p+0x128)=-1; *(s32*)(p+0x12C)=-1; *(s32*)(p+0x130)=-1; return p; }

extern void func_0011AD70(void*);
void func_00260CC8(u8* p){*(s32*)(p+0xEC)=0;*(s32*)(p+0x40)=0;*(s32*)(p+0x44)=0;*(s16*)(p+0x70)=0;*(s32*)(p+0x74)=0;func_0011AD70(p+0xF4);u8* q=*(u8**)(p+0xB0); *(s32*)(q+0x44)=0; *(s32*)(q+0x48)=0;}

struct Entry_00262B00 {
    u32 field0;
    s32 active;
    u32 field8;
    s32 key;
    u8 rest[20];
    s32 value;
    u8 tail[8];
};
struct Table_00262B00 {
    u8 prefix[0x40];
    s32 count;
    Entry_00262B00* entries;
};
void func_00262B00(Table_00262B00* self, s32 key, s32 value) {
    for (s32 i = 1; i <= self->count; ++i) {
        Entry_00262B00* entry = (Entry_00262B00*)((u32)self->entries + (u32)(i * 48));
        if (entry->active == 1 && entry->key == key) entry->value = value;
    }
}

extern void func_00262280(void*, s32);
extern void func_00262450(void*, s32);
void func_00262B60(void* self, s32 value, s32* slot) {
    s32 old = *slot;
    if (value == old) return;
    if (old != -1) func_00262280(self, old);
    *slot = value;
    if (value != -1) func_00262450(self, value);
}

s32 func_00263028(u64 unused, u16* p, s32 value)
{
    if (value == -1) return 0;
    s32 i = 0;
    while (i < *p)
    {
        s32 offset = i * 20;
        ++i;
        if (value == *(s32*)(*(s32*)(p + 2) + offset + 16))
            return 1;
    }
    return 0;
}

void func_00260EC8(char* self,s32 mode)
{
    if (mode==-1) {
        char* table=*(char**)(self+0xc);
        typedef void (*Call)(char*);
        (*(Call*)(table+0x1c4))(self+*(s16*)(table+0x1c0));
    } else {
        func_00260F18(self,-1,mode,-1);
    }
}

extern void func_001FCAC8();
extern void func_00261050(void*,s32);
extern void func_00261070(void*,s32);
void func_002614B0(u8* self)
{
    func_001FCAC8();
    if (*(s32*)(self+0xa0)) {
        s32 value=!*(s32*)(self+0xb0);
        func_00261050(self,value);
        func_00261070(self,value);
    }
}

void func_00266F20(void*);
void func_00263080(void*,s32);
typedef void (*Callback_262)(void*,s32);
void func_00262188(u8* self,s32 value)
{
    func_00266F20(*(void**)(self+0x74));
    u8* table = *(u8**)(self+0xC);
    s16 adjustment = *(s16*)(table+0xB8);
    Callback_262 callback = *(Callback_262*)(table+0xBC);
    callback(self+adjustment,1);
    if (*(void**)(self+0x9C))
        func_00263080(self,0);
    *(s32*)(self+0x6C) = value;
}

void func_002BFD38(void*, s32);
struct Node_262128 { u8 pad[0x94]; s32 count; u8 pad98[0xC]; Node_262128* next; };
struct List_262128 { u8 pad[0x431C]; Node_262128* head; };
s32 func_00262128(s32* raw, s32 index)
{
    List_262128* self = (List_262128*)raw;
    s32 scratch[4];
    Node_262128* node = self->head;
    while (node) {
        if (index < node->count) {
            func_002BFD38(scratch, 2);
            return 1;
        }
        node = node->next;
    }
    func_002BFD38(scratch, 2);
    return 0;
}

typedef u32 Quad_262848 __attribute__((mode(TI)));
struct Block_262848 { Quad_262848 a, b; };
struct Dispatch_262848 { u8 pad0[8]; s16 offset, pad; void* (*call)(void*, s32, s32); };
struct Owner_262848 { Dispatch_262848* dispatch; };
void func_00262848(void* raw, void* input)
{
    u8* self = (u8*)raw;
    Block_262848* source = (Block_262848*)input;
    void** slot = (void**)(self + 0xEC);
    if (!*slot) {
        Owner_262848* owner = *(Owner_262848**)(self + 0xB4);
        Dispatch_262848* dispatch = owner->dispatch;
        *slot = dispatch->call((u8*)owner + dispatch->offset, 0x20, 0x29);
    }
    *(Block_262848*)*slot = *source;
}

typedef u32 Quad_262708 __attribute__((mode(TI)));
struct Block_262708 { Quad_262708 data[3]; };
struct Frame_262708 { f32 values[6]; u8 pad[8]; Block_262708 block; };

void func_00262708(void* self, void* input)
{
    Block_262708* source = (Block_262708*)input;
    Frame_262708 frame;
    frame.block = *source;
    f32* first = (f32*)&frame.block.data[0];
    f32* second = (f32*)&frame.block.data[1];
    f32* third = (f32*)&frame.block.data[2];
    frame.values[0] = first[0];
    frame.values[1] = first[1];
    frame.values[2] = second[0];
    frame.values[3] = second[1];
    frame.values[4] = third[0];
    frame.values[5] = third[1];
    func_00262848(self, frame.values);
}

struct StatusData_260D10 { u8 pad[0x48]; s32 type; s32 unused; s32 start; s32 value; };
struct StatusNode_260D10 { u8 pad[0x40]; StatusData_260D10* data; u8 unused[8]; StatusNode_260D10* parent; };
extern StatusNode_260D10* D_004797A8;
extern s32 D_0036C650;
s32 func_00260D10()
{
    StatusNode_260D10* node = D_004797A8;
    while (node) {
        StatusData_260D10* data = node->data;
        if (data->type) {
            s32 value = data->type == 1 ? D_0036C650 - data->start : data->value;
            if (value < 2) return 0;
        }
        node = node->parent;
    }
    return 1;
}

struct CopyState { u8 pad[0xBC]; u32 values[10]; };
void func_00260DD0(CopyState* self, s32 count, u32* values)
{
    u32 i = 0;
    while ((s32)i < count && i < 10) {
        self->values[i] = *values++;
        ++i;
    }
    u8* desc = *(u8**)((u8*)self + 0xC);
    s16 offset = *(s16*)(desc + 0x1C0);
    void (*callback)(u8*) = *(void (**)(u8*))(desc + 0x1C4);
    callback((u8*)self + offset);
}

extern void func_00267860(void*);
extern void func_00263080(void*, s32);
void func_002621F0(u8* self)
{
    func_00267860(*(u8**)(self + 0x74));
    if (*(u32*)(self + 0x9C))
        func_00263080(self, -1);
    u8* desc = *(u8**)(self + 0xC);
    s16 offset = *(s16*)(desc + 0xB8);
    void (*first)(u8*, s32) = *(void (**)(u8*, s32))(desc + 0xBC);
    first(self + offset, 0);
    desc = *(u8**)(self + 0xC);
    offset = *(s16*)(desc + 0x18);
    void (*second)(u8*, s32, s32, s32, s32, s32) = *(void (**)(u8*, s32, s32, s32, s32, s32))(desc + 0x1C);
    second(self + offset, 6, 0, 0, 0, 0);
    *(s32*)(self + 0x78) = 0;
    *(s32*)(self + 0x6C) = -1;
}

extern void func_00261050(void*,s32);
extern void func_00261070(void*,s32);
void func_00260FE8(u8* self)
{
    func_00261050(self,1);
    if (*(s32*)(self + 0x68) == -1) func_00261070(self,1);
}

extern s32 D_0036DBE0[];
extern void func_001C7DC8(u8*);
extern void func_001C9118(void*, s32);
extern s32 func_002BC640(void*, s32);
extern s32 func_002BC648(void*, s32);
struct Dispatch_260930 {
    u8 pad0[0x1C0];
    s16 offset;
    u16 pad1C2;
    void (*call)(void*);
};
void func_00260930(u8* self)
{
    func_001C7DC8(self);
    *(u8**)(self + 0xB8) = self;
    *(s32*)(self + 0x98) = -1;
    f32 x = (f32)func_002BC640(D_0036DBE0, *(s32*)(self + 0x84) * D_0036DBE0[1] / 640);
    f32 y = (f32)func_002BC648(D_0036DBE0, *(s32*)(self + 0x88) * D_0036DBE0[2] / 480);
    *(f32*)(self + 0x8C) = 2048.0f - x * 0.5f;
    *(f32*)(self + 0x90) = 2048.0f - y * 0.5f;
    if (self[0x5D]) {
        Dispatch_260930* d = *(Dispatch_260930**)(self + 0xC);
        d->call(self + d->offset);
    }
    func_001C9118(self, 1);
    u32 flags = *(u32*)(self + 0x3C);
    if (!(flags & 1)) *(u32*)flags |= 0x202;
    else *(u32*)(self + 0x3C) = flags | 0x202;
}

extern void func_00261050(void*, s32);
extern void func_00261070(void*, s32);
void func_00260F18(u8* self, s32 mode, s32 value, s32 extra)
{
    if (*(s32*)(self + 0x48) == 0) func_00261070(self, 1);
    func_00261050(self, 2);
    *(s32*)(self + 0x68) = extra;
    *(s32*)(self + 0x64) = mode;
    *(s32*)(self + 0x60) = value;
    if (mode == -1) {
        if (*(s32*)(self + 0x48) != 2 || *(s32*)(self + 0x6C) != value) {
            func_00261070(self, 1);
            func_00261070(self, 2);
        }
    } else if (*(s32*)(self + 0x48) == 1) {
        u8* table = *(u8**)(self + 0xC);
        typedef void (*Call)(void*);
        Call callback = *(Call*)(table + 0x94);
        callback(self + *(s16*)(table + 0x90));
    }
}

extern void func_00267348(void*);
extern void func_00267370(void*, s32, f32, s32);
void func_00261580(u8* self, s32 key, f32 value)
{
    if (key == 0x37B) {
        func_00267348(*(void**)(self + 0x74));
        return;
    }
    for (s32 i = 0; i < *(u16*)(self + 0x70); ++i) {
        u8* group = *(u8**)(self + 0x74) + i * 0x30;
        for (s32 j = 0; j < *(u16*)group; ++j) {
            u8* entry = *(u8**)(group + 4) + j * 0x14;
            s32 selected = -1;
            if (key != *(s32*)(entry + 0x10)) continue;
            {
                u16 size = *(u16*)(group + 2);
                s32 k = 0;
                if (size) {
                    do {
                        selected = *(s16*)(*(u8**)(group + 8) + k * 0x18 + 8) != -1 ? k : selected;
                        ++k;
                    } while (k < size);
                }
                if (selected >= 0) func_00267370(group, selected, value, 0);
            }
        }
    }
}

typedef u32 Quad_002628B8 __attribute__((mode(TI)));
struct AllocDispatch_002628B8 {
    u32 unused[2];
    s16 offset;
    u16 padding;
    void* (*allocate)(void*, s32, s32, s32, s32, s32);
};

void func_002628B8(u8* self, s32 key, u8* value)
{
    u16 count = *(u16*)(self + 0x70);
    for (s32 i = 0; i < count; ++i) {
        u8* group = *(u8**)(self + 0x74) + i * 0x30;
        u16 entries = *(u16*)group;
        for (s32 j = 0; j < entries; ++j) {
            u8* entry = j * 0x14 + *(u8**)(group + 4);
            if (*(s32*)(entry + 0x10) != key) continue;
            if (!*(u8**)(group + 0x2C)) {
                u8* allocator = *(u8**)(self + 0xB4);
                AllocDispatch_002628B8* dispatch = *(AllocDispatch_002628B8**)allocator;
                u8* data = (u8*)dispatch->allocate(allocator + dispatch->offset, 0x20, 0x29, i, entries, count);
                *(u8**)(group + 0x2C) = data;
            }
            u8* data = *(u8**)(group + 0x2C);
            *(Quad_002628B8*)data = *(Quad_002628B8*)value;
            *(Quad_002628B8*)(data + 0x10) = *(Quad_002628B8*)(value + 0x10);
            return;
        }
    }
}

extern void func_002673D0(void*);
extern void func_002673F8(void*, s32, f32, s32);
void func_002616B8(u8* self, s32 key, f32 value)
{
    if (key == 0x37B) {
        func_002673D0(*(void**)(self + 0x74));
        return;
    }
    for (s32 i = 0; i < *(u16*)(self + 0x70); ++i) {
        u8* group = *(u8**)(self + 0x74) + i * 0x30;
        for (s32 j = 0; j < *(u16*)group; ++j) {
            u8* entry = *(u8**)(group + 4) + j * 0x14;
            s32 selected = -1;
            if (key != *(s32*)(entry + 0x10)) continue;
            {
                u16 size = *(u16*)(group + 2);
                s32 k = 0;
                if (size) {
                    do {
                        selected = *(s16*)(*(u8**)(group + 8) + k * 0x18 + 8) != -1 ? k : selected;
                        ++k;
                    } while (k < size);
                }
                if (selected >= 0) func_002673F8(group, selected, value, 0);
            }
        }
    }
}


extern void func_00262E98(void*, s32, s32, s32, s32, s32);
void func_00262370(void* self, s32 id, s32 value)
{
    u8* a = (u8*)self;
    for (s32 i = 0; i < *(u16*)(a + 0x70); ++i) {
        u8* entry = *(u8**)(a + 0x74) + i * 0x30;
        for (s32 j = 0; j < *(u16*)entry; ++j) {
            u8* item = *(u8**)(entry + 4) + j * 0x14;
            if (id == *(s32*)(item + 0x10)) func_00262E98(self, i, 0, value, 0, 0);
        }
    }
}

extern s32 func_00119048(void*);
extern s32 func_00117B40(u8*, s32, s32);
extern void func_00263748(void*, void*, s32*, s32);

void func_00263118(u8* self, void* stream)
{
    s32 count = func_00119048(stream);
    *(s32*)(self + 0x40) = count;
    *(s32*)(self + 0x44) = func_00117B40(*(u8**)(self + 0xB4), (count + 1) * 0x30, 0x1B);
    s32 index = 1;
    while (index <= *(s32*)(self + 0x40)) {
        ++index;
        s32 value = func_00119048(stream);
        s32* item = (s32*)(*(u8**)(self + 0x44) + value * 0x30);
        *item = value;
        func_00263748(self, stream, item, 0);
    }
}
