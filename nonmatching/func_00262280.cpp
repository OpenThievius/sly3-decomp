// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_00262D28(void*, s32, s32, s32, s32, s32, s32, void*);
void func_00262280(u8* self, s32 key, u8* state) {
    for (s32 i = 0; i < *(u16*)(self + 0x70); ++i) {
        u8* entry = *(u8**)(self + 0x74) + i * 0x30;
        for (s32 j = 0; j < *(u16*)entry; ++j) {
            u8* item = *(u8**)(entry + 4) + j * 0x14;
            if (key != *(s32*)(item + 0x10)) continue;
            u16 count = *(u16*)(entry + 2);
            s32 active = 0;
            u8* states = *(u8**)(entry + 8);
            for (s32 k = 0; k < count; ++k)
                if (*(s16*)(states + k * 0x18 + 8) != -1) active = 1;
            if (active) func_00262D28(self, i, 0, 0, 0, count, (s32)self, states);
            else *(s32*)(entry + 0x20) = -1;
            return;
        }
    }
}
