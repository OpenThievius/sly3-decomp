// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct Entry_163408 { s32 value, key; };
extern void func_0023C660(void);
extern s32 func_001A7A80(void*, s32, f32);
extern void func_001633E0(void*, s32);
void func_00163408(u8* self) {
    func_0023C660();
    s32 state;
    do {
        state = *(s32*)(self + 0x190);
        if (state == 1) {
            s32 count = *(s32*)(self + 0x19C);
            if (!count) {
                if (func_001A7A80(*(void**)(self + 0x134), 0xF0, 0.15f)) func_001633E0(self, 0);
            } else {
                for (s32 i = 1; i < *(s32*)(self + 0x19C); ++i) {
                    Entry_163408* entry = (Entry_163408*)(self + 0x1A0 + (i - 1) * 8);
                    if (func_001A7A80(*(void**)(self + 0x134), entry->key, 0.15f)) {
                        *(s32*)(self + 0x198) = entry->value;
                        func_001633E0(self, 0);
                        break;
                    }
                }
            }
        }
    } while (*(s32*)(self + 0x190) != state);
}
