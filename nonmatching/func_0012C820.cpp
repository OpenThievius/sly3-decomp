// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked reference assignment. Saved argument registers differ.
#include "common.h"
extern u32* func_002BB7F0(u8*);
extern void func_002BB898(void**, u32*);
extern void func_0012CD10(void**, void*, s32, s32);
extern void func_002BAED0(void*, void*);
extern void func_002BACE0(void*, s32);
extern void func_002BB8B8(void*, s32);
u8* func_0012C820(u8* self, u8* source, s32 value)
{
    void* current[4];
    void* temp[4];
    func_002BB898(current, func_002BB7F0(self));
    void* previous = *(void**)(source + 8);
    if (previous) {
        u8* target = (u8*)current[0];
        func_0012CD10(temp, previous, 0, value);
        func_002BAED0(target + 8, temp[0]);
        u8* object = (u8*)temp[0];
        if (object) {
            s32 count = *(s32*)object - 1;
            *(s32*)object = count;
            if (!count) func_002BACE0(object, 3);
        }
    }
    func_002BB898((void**)self, (u32*)current[0]);
    u8* object = (u8*)current[0];
    if (object) {
        s32 count = *(s32*)object - 1;
        *(s32*)object = count;
        if (!count) func_002BB8B8(object, 3);
    }
    return self;
}
