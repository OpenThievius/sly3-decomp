// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern s32 func_00188A38(u8*);
extern void func_00261250();
extern s32 func_00260758(u8*, s32);
extern s32 func_00271530(u8*, u32, void*, ...);
extern u8 D_00327ED0[];

void func_00260398(u8* self)
{
    s32 active = 0;
    s32 special = 0;
    s32 current = 0;
    func_00261250();
    for (s32 i = 0; i < *(s32*)(self + 0x1A4); ++i) {
        u8* child = *(u8**)(self + 0x1AC + i * 8);
        if (child) {
            if (*(s32*)(child + 0x44) == 1) ++special;
            else if (func_00188A38(child)) {
                ++active;
                ++current;
            }
        }
    }
    for (s32 i = 0; i < *(s32*)(self + 0x120); ++i) {
        u8* child = *(u8**)(self + 0x128 + i * 8);
        if (child) {
            if (*(s32*)(child + 0x44) == 1) ++special;
            else if (func_00188A38(child)) ++active;
        }
    }
    if (func_00260758(self, 0x37B)) {
        func_00271530(self + 0x2A8, 4, D_00327ED0, current);
        func_00271530(self + 0x2AC, 4, D_00327ED0, *(s32*)(self + 0x1A4));
        func_00271530(self + 0x2B0, 4, D_00327ED0, *(s32*)(self + 0x1A4) - current);
    }
    typedef void (*Call)(void*);
    if (active != *(s32*)(self + 0x1A4) + *(s32*)(self + 0x120) && special) {
        if (special < 1) return;
        u8* table = *(u8**)(self + 0xC);
        ((Call)*(void**)(table + 0x1C4))(self + *(s16*)(table + 0x1C0));
        return;
    }
    u8* table = *(u8**)(self + 0xC);
    ((Call)*(void**)(table + 0x1B4))(self + *(s16*)(table + 0x1B0));
}
