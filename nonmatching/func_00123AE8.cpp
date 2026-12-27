// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Reference cleanup differs in register allocation and is two instructions longer.
#include "common.h"
extern u8* func_002BA6B8(void*);
extern void func_002BA760(u8**, u8*);
extern void func_0012B3B0(void*, void*);
extern void func_001296F0(void*, void*, void*);
extern void func_002BA840(void*, s32);
void* func_00123AE8(void* self, void* unused, void* value, void* context)
{
    u8* object;
    func_002BA760(&object, func_002BA6B8(self));
    func_0012B3B0(object, value);
    func_001296F0(self, object, context);
    if (object) {
        u32 count = *(u16*)(object + 2) - 1;
        *(u16*)(object + 2) = count;
        if (!(count << 16))
            func_002BA840(object, 3);
    }
    return self;
}
