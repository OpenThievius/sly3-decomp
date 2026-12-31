// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern void func_0023EBF8(void*, s32);
typedef unsigned int Quad_001BE408 __attribute__((mode(TI)));
extern const Quad_001BE408 D_00317560;
struct Dispatch_1BE408 {
    u8 pad[0x140];
    s16 offset1; u16 pad1; void (*set1)(void*, Quad_001BE408);
    s16 offset2; u16 pad2; void (*set2)(void*, Quad_001BE408);
};


void func_001BE408(u8* self)
{
    u8* item = *(u8**)(self + 0x40);
    if (!item) return;
    u8* table = *(u8**)(item + 0xC);
    typedef void (*Update)(void*, s32, s32);
    ((Update)*(void**)(table + 0x2F4))(item + *(s16*)(table + 0x2F0), 0x3F, 1);
    func_0023EBF8(item, 1);
    *(s32*)(item + 0x1A4) = 0;
    *(s32*)(item + 0x1A8) = 0;
    *(s32*)(item + 0x1A0) = 0;
    typedef void (*SetValue)(void*, Quad_001BE408);
    Dispatch_1BE408* dispatch = *(Dispatch_1BE408**)(item + 0xC);
    dispatch->set1(item + dispatch->offset1, D_00317560);
    Dispatch_1BE408* next = *(Dispatch_1BE408**)(item + 0xC);
    next->set2(item + next->offset2, D_00317560);
}
