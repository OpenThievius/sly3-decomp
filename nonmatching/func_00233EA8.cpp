// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked stream loader. The conversion loops still differ.
#include "common.h"
extern void func_00118DA0(void*, s32, void*);
extern void func_00118DF0(void*, s32);
extern s32 func_00151C98(s32, void*);
extern s32 func_00151D10(s32, void*);
extern s32* func_00236CF0(s32);
extern void func_002338B8(void*);
extern void func_00236908(void*);
struct Alloc_233EA8 { u8 pad[8]; s16 offset; u8 rest[2]; void* (*allocate)(void*, s32, s32); };
void func_00233EA8(void* stream, void** allocator, u8* output)
{
    u32 first[64] __attribute__((aligned(16)));
    u32 second[128] __attribute__((aligned(16)));
    func_00118DA0(stream, 0x10, output);
    s32 size = ((*(u64*)(output + 8) >> 7) & 0x1FF) * 4;
    func_00118DA0(stream, ((s8*)output)[6] * 2, first);
    func_00118DA0(stream, ((s8*)output)[7] * 4, second);
    if (!func_00151C98(((s8*)output)[6], first) || !func_00151D10(((s8*)output)[7], second)) {
        if (output[4] != 1) func_00118DF0(stream, size);
        output[4] = 0;
        return;
    }
    if (output[4] != 1) {
        s32* found = func_00236CF0(*(s32*)output);
        if (found) {
            *(void**)(output + 0xC) = (void*)found[3];
            func_00118DF0(stream, size);
        } else {
            Alloc_233EA8* table = (Alloc_233EA8*)*allocator;
            void* data = table->allocate((u8*)allocator + table->offset, size, 0x2F);
            *(void**)(output + 0xC) = data;
            func_00118DA0(stream, size, data);
            u8* ptr = (u8*)*(void**)(output + 0xC);
            if (*(u64*)(output + 8) & 1) {
                for (u8* p = ptr; p < (u8*)*(void**)(output + 0xC) + (((*(u64*)(output + 8) >> 7) & 0x1FF) * 4); p += 4)
                    func_002338B8(p);
            }
            for (u8* p = ptr; p < (u8*)*(void**)(output + 0xC) + (((*(u64*)(output + 8) >> 7) & 0x1FF) * 4); p += 4)
                func_00236908(p);
        }
    }
    *(u32*)(output + 0x10) = (size + 15) >> 4;
}
