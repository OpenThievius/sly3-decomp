// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern u16 D_0036B138;
extern s32 D_004793C4;
extern u8 D_0036AE14[];
extern void* func_002B3E08(void*, void*);

void* func_002B3ED8(void* self)
{
    *(s32*)self = 0;
    *(u32*)((u8*)self + 4) = (*(u32*)((u8*)self + 4) & 0x7FFFFFFF) | ((u32)D_0036B138 << 31);
    if (!D_004793C4) func_002B3E08(self, D_0036AE14);
    return self;
}

extern u8 D_0036AE00[];
extern void func_002B3A48(void*,void*);
void* func_002B3B18(u8* self)
{
    *(s16*)self=-1;
    *(s16*)(self+2)=0;
    *(u32*)(self+8)=(*(u32*)(self+8)&0x7fffffff)|((u32)D_0036B138<<31);
    if (!D_004793C4) func_002B3A48(self,D_0036AE00);
    return self;
}

union Part_2B3A { u32 word; u16 half; };
struct Fields_2B3A { u32 prevId:4; u32 prevIndex:11; u32 spare:1; u32 nextId:4; u32 nextIndex:11; u32 high:1; };
extern void func_002B3930(u32, u32*, s32*);
void func_002B3A48(u8* self, u8** head)
{
    Part_2B3A id;
    Part_2B3A index;
    func_002B3930((u32)self, &id.word, (s32*)&index.word);
    u8* old = *head;
    if (old) {
        Fields_2B3A* fields = (Fields_2B3A*)(old + 8);
        fields->prevId = id.half;
        fields->prevIndex = index.half;
    }
    Part_2B3A nextId;
    Part_2B3A nextIndex;
    func_002B3930((u32)*head, &nextId.word, (s32*)&nextIndex.word);
    Fields_2B3A* fields = (Fields_2B3A*)(self + 8);
    fields->nextId = nextId.half;
    fields->nextIndex = nextIndex.half;
    *head = self;
}

extern void func_002B3CD8(u32, u32*, s32*);
void func_002B3E08(u8* self, u8** head)
{
    Part_2B3A id;
    Part_2B3A index;
    func_002B3CD8((u32)self, &id.word, (s32*)&index.word);
    u8* old = *head;
    if (old) {
        Fields_2B3A* fields = (Fields_2B3A*)(old + 4);
        fields->prevId = id.half;
        fields->prevIndex = index.half;
    }
    Part_2B3A nextId;
    Part_2B3A nextIndex;
    func_002B3CD8((u32)*head, &nextId.word, (s32*)&nextIndex.word);
    Fields_2B3A* fields = (Fields_2B3A*)(self + 4);
    fields->nextId = nextId.half;
    fields->nextIndex = nextIndex.half;
    *head = self;
}
