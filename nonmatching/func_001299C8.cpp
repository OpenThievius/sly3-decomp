// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern u8* func_002BAE00();
extern void func_002BAEB0(void*, void*);
extern void func_002BAED0(void*, void*);
extern void func_0012B3B0(void*, void*);
extern void func_0012BDD8(void*, s32);
extern void func_002BACE0(void*, s32);
u8* func_001299C8(u8* self, u8* source, s32 value, void* other)
{
    u8* slot = source + 0xC;
    u8* temp;
    func_002BAEB0(&temp, func_002BAE00());
    *(s32*)(temp + 8) = value;
    func_0012B3B0(temp + 0xC, other);
    func_002BAED0(temp + 0x14, *(void**)(source + 0xC));
    func_002BAED0(slot, temp);
    func_0012BDD8(self, 0x22);
    u8* object = temp;
    if (object) {
        s32 count = *(s32*)object - 1;
        *(s32*)object = count;
        if (count == 0)
            func_002BACE0(object, 3);
    }
    return self;
}
