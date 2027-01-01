// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: reference release scheduling differs in both regions.
#include "common.h"
extern void* func_002BAAB8();
extern void func_002BAB68(void*, void*);
extern void func_002BAA50(void*, void*);
extern void func_002BA780(void*, void*);
extern void func_002BAC20(void*, s32);
void* func_0012ACC8(void* self, u8* input, s32 value)
{
    u8* handle;
    func_002BAB68(&handle, func_002BAAB8());
    if (value)
        func_002BAA50(handle + 8, (void*)value);
    else
        func_002BAA50(handle + 8, *(void**)(input + 8));
    func_002BA780(handle + 0x14, *(void**)(input + 0x14));
    *(s32*)(handle + 0xC) = *(s32*)(input + 0xC);
    *(s32*)(handle + 0x10) = *(s32*)(input + 0x10);
    func_002BA780(handle + 0x18, *(void**)(input + 0x18));
    func_002BAB68(self, handle);
    if (handle && --*(s32*)handle == 0) func_002BAC20(handle, 3);
    return self;
}
