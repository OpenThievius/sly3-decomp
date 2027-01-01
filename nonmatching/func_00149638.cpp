// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct Table_149638 {
    u8 pad[0x38]; s16 initOffset; void (*init)(void*);
    u8 pad40[0x18]; s16 nextOffset; void (*next)(void*);
    u8 pad60[0x28]; s16 setupOffset; void (*setup)(void*);
    u8 pad90[0x58]; s16 endOffset; void (*end)(void*, s32);
};
extern void* func_0011E118(void*);
extern void func_00292034(void*, s32, s32);
extern u8* func_002B69E8(void*);
extern void* func_0017DBD0(void*, s32);
extern void func_0011AD80(void*, s32);
void* func_00149638(u8* self) {
    if (!*(s32*)(self + 0x4870) && *(s32*)(self + 0x4878)) return 0;
    void* slot = func_0011E118(self + 0x4864);
    func_00292034(slot, 0, 0x450);
    u8* obj = func_002B69E8(slot);
    func_0011AD80(func_0017DBD0(self, 0x1A), (s32)obj);
    Table_149638* t = *(Table_149638**)(obj + 0xC);
    *(s32*)(obj + 0x18) = 9;
    t->init(obj + t->initOffset);
    t = *(Table_149638**)(obj + 0xC);
    t->next(obj + t->nextOffset);
    t = *(Table_149638**)(obj + 0xC);
    t->setup(obj + t->setupOffset);
    t = *(Table_149638**)(obj + 0xC);
    t->end(obj + t->endOffset, 0);
    return obj;
}
