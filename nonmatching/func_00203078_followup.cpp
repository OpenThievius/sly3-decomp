// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct NodeTable_203078 { u8 pad[0x28]; s16 offset; void (*stop)(void*); };
struct SelfTable_203078 { u8 pad[0x10]; s16 offset; void (*stop)(void*); };
struct Traversal_203078 { u8** link; s32 offset; void* previous; };
extern void* D_0036AE94;
extern u32 D_00479C8C;
extern s32 func_00203148();
extern void func_00202D30(void*, s32);
extern void func_001FE8C8(void*, void*);
extern void func_0011B028(u32*, void*);
void func_00203078(u8* self)
{
    if (func_00203148() == 0) {
        func_00202D30(self, 0);
        Traversal_203078 traversal;
        traversal.link = (u8**)(self + 0x6C);
        traversal.offset = *(s32*)(self + 0x74);
        traversal.previous = D_0036AE94;
        D_0036AE94 = &traversal;
        u8* node = *(u8**)(self + 0x6C);
        while (node) {
            traversal.link = (u8**)(node + traversal.offset);
            NodeTable_203078* table = *(NodeTable_203078**)(node + 0x40);
            table->stop(node + table->offset);
            node = *traversal.link;
        }
        func_001FE8C8(*(void**)(self + 0x10), self);
        func_0011B028(&D_00479C8C, self);
        SelfTable_203078* table = *(SelfTable_203078**)(self + 0xC);
        table->stop(self + table->offset);
        D_0036AE94 = traversal.previous;
    }
}
