// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern u8 D_00475480;
extern s32 func_0017E208(void*, s32, s32, s32, s32, void*);
extern s32 func_00170C28(void*, s32);
extern void func_00170118(void*, s32, s32);
void func_0016FE30(u8* self, s32 value, s32 extra) {
    if (*(u32*)(self + 0x35C) < 8) {
        s32 entries[256];
        s32 count = func_0017E208(&D_00475480, 0x405, value, 0, 0x100, entries);
        s32* entry = entries;
        s32 remaining = count;
        if (remaining > 0) {
            do {
                s32 item = *entry;
                if (func_00170C28(self, item) == 0) {
                    func_00170118(self, item, extra);
                }
                --remaining;
                ++entry;
            } while (remaining != 0);
        }
        u32 index = *(u32*)(self + 0x35C);
        *(s32*)(self + 0x360 + index * 4) = value;
        *(u32*)(self + 0x35C) = index + 1;
    }
}
