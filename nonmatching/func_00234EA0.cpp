// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked stream loader. The final traversal and branch layout still differ.
#include "common.h"
extern void func_00234518(void*, s32, u32);
extern void func_002347C8(void*, s32, u32);
extern s32 func_00118FF8(void*);
extern u32 func_00119048(void*);
extern void* func_001D2670(void*);
extern void* func_00236EB0(u8*, void*);
extern void func_00234A58(void*, s32, void*);
extern void func_0025C9A0(void*, void*);
extern void* func_002364F0(void*, s32);
extern void func_00235128();
extern void func_00234DA8(void*, s32);
extern s32 D_00474FA8, D_00474FAC, D_0046FF38, D_0046FF3C;
extern s32 D_00474F50, D_00474F58[], D_00474FA0, D_00474F98;
struct Request_234EA0 { s32 size; s32 alignment; };
void func_00234EA0(void* owner, void* context, void* stream, s32 allocator)
{
    func_00234518(stream, allocator, 1);
    func_002347C8(stream, allocator, 1);
    func_00234518(stream, allocator, 0);
    func_002347C8(stream, allocator, 0);
    Request_234EA0 request;
    D_00474FA8 = func_00118FF8(stream);
    request.size = D_00474FA8 * 4;
    request.alignment = 0x10;
    D_00474FAC = (s32)func_001D2670(&request);
    for (s32 i = 0; i < D_00474FA8; ++i)
        ((void**)D_00474FAC)[i] = func_00236EB0(0, stream);
    D_0046FF38 = func_00119048(stream);
    request.size = D_0046FF38 * 0x2C;
    request.alignment = 0x10;
    D_0046FF3C = (s32)func_001D2670(&request);
    for (s32 i = 0; i < D_0046FF38; ++i)
        func_00234A58(stream, allocator, (u8*)D_0046FF3C + i * 0x2C);
    func_0025C9A0(owner, stream);
    if (context) {
        void* value = func_002364F0(context, 3);
        if (value && (u32)D_00474F50 < 16) D_00474F58[D_00474F50++] = (s32)value;
    } else {
        for (s32 i = 0; i < D_00474FA0; ++i) {}
        for (s32 i = 0; i < D_00474F98; ++i) {}
    }
    func_00235128();
    for (s32 i = 0; i < D_0046FF38; ++i) {
        u8* entry = (u8*)D_0046FF3C + i * 0x2C;
        if (entry[5] & 8) func_00234DA8(entry, allocator);
    }
}
