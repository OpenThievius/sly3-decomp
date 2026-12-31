// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked dispatch reconstruction. Stack layout and switch tables differ.
#include "common.h"
extern void func_00118DA0(void*, s32, void*);
extern void func_00236908(void*);
extern s32 func_00119128(void*);
extern void* func_00117B40(s32, s32, s32);
extern void func_00234900(void*, void**, u8*);
extern void** D_00474FAC;
void func_00234A58(void* stream, s32 allocator, u8* self)
{
    func_00118DA0(stream, 0x18, self);
    func_00236908(self + 8);
    func_00236908(self + 0xC);
    func_00236908(self + 0x10);
    s32 index = func_00119128(stream);
    if (index >= 0) *(void**)(self + 0x28) = D_00474FAC[index];
    u8* entries = (u8*)func_00117B40(allocator, self[0x17] * 0x14, 0x2F);
    *(u8**)(self + 0x18) = entries;
    for (s32 i = 0; i < self[0x17]; ++i) {
        u8* entry = *(u8**)(self + 0x18) + i * 0x14;
        func_00234900(stream, (void**)allocator, entry);
        *(u8**)(entry + 8) = self;
    }
    *(s32*)(self + 0x24) = (*(u8**)(self + 0x18))[6];
    switch (self[4]) {
    case 0: case 4: case 5: case 6: *(s32*)(self + 0x1C) = 1; break;
    case 1: case 2: *(s32*)(self + 0x1C) = 2; break;
    case 7: *(s32*)(self + 0x1C) = self[5] & 0x10 ? 2 : 3; break;
    case 3: *(s32*)(self + 0x1C) = 4; break;
    }
    u8* groups = (u8*)func_00117B40(allocator, *(s32*)(self + 0x1C) * 8, 0x2B);
    *(u8**)(self + 0x20) = groups;
    switch (self[4]) {
    case 0: case 4: case 5: case 6:
        *(s32*)groups = (*(s32*)(*(u8**)(*(u8**)(self + 0x18) + 8) + 0x24)) + 8;
        *(void**)(groups + 4) = func_00117B40(allocator, ((*(s32*)(*(u8**)(*(u8**)(self + 0x18) + 8) + 0x24)) + 8) * 0x10, 0x2B);
        return;
    case 3: {
        s32 n = (self[5] & 2 ? (*(s32*)(*(u8**)(*(u8**)(self + 0x18) + 8) + 0x24)) + 2 : 0) + 6;
        *(s32*)groups = n;
        *(void**)(groups + 4) = func_00117B40(allocator, n * 0x10, 0x2B);
        *(s32*)(groups + 8) = 6;
        *(void**)(groups + 0xC) = func_00117B40(allocator, 0x60, 0x2B);
        *(s32*)(groups + 0x10) = 8;
        *(void**)(groups + 0x14) = func_00117B40(allocator, 0x80, 0x2B);
        *(s32*)(groups + 0x18) = 4;
        *(void**)(groups + 0x1C) = func_00117B40(allocator, 0x40, 0x2B);
        return;
    }
    case 2:
        *(s32*)groups = 5;
        *(void**)(groups + 4) = func_00117B40(allocator, 0x50, 0x2B);
        *(s32*)(groups + 8) = 5;
        *(void**)(groups + 0xC) = func_00117B40(allocator, 0x50, 0x2B);
        return;
    case 1: {
        s32 n = (*(s32*)(*(u8**)(*(u8**)(self + 0x18) + 8) + 0x24)) + 8;
        *(s32*)groups = n;
        *(void**)(groups + 4) = func_00117B40(allocator, n * 0x10, 0x2B);
        *(s32*)(groups + 8) = n;
        *(void**)(groups + 0xC) = func_00117B40(allocator, n * 0x10, 0x2B);
        return;
    }
    case 7: {
        s32 n = (*(s32*)(*(u8**)(*(u8**)(self + 0x18) + 8) + 0x24)) + 8;
        *(s32*)groups = n;
        *(void**)(groups + 4) = func_00117B40(allocator, n * 0x10, 0x2B);
        *(s32*)(groups + 8) = n;
        *(void**)(groups + 0xC) = func_00117B40(allocator, n * 0x10, 0x2B);
        if (!(self[5] & 0x10)) {
            *(s32*)(groups + 0x10) = n;
            *(void**)(groups + 0x14) = func_00117B40(allocator, n * 0x10, 0x2B);
        }
        break;
    }
    }
}
