// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the boolean calculation uses xori and andi instead of andi and sltiu.
#include "common.h"
extern void func_00273ED0(void *, s32, s32, s32);
extern void func_00273E48(void *, s32, s32, s32);
struct Table_22B090 {
    u8 pad[0x40]; s16 startOffset; u16 pad42; void (*start)(void *);
    s16 endOffset; u16 pad4A; void (*end)(void *);
};
void func_0022B090(u8 *self, u8 *next) {
    if (*(u8 **)(self + 0x74)) {
        func_00273ED0(*(u8 **)(self + 0x74), 0, 0, 1);
        if (*(s32 *)(self + 0x78)) {
            u8 *old = *(u8 **)(self + 0x74);
            Table_22B090 *table = *(Table_22B090 **)(old + 0xC);
            table->end(old + table->endOffset);
        }
        *(u8 **)(self + 0x74) = 0;
    }
    if (next) {
        *(u8 **)(self + 0x74) = next;
        u64 flags = next[0x2F];
        bool active = !(flags & 1);
        *(s32 *)(self + 0x78) = active;
        if (active) {
            Table_22B090 *table = *(Table_22B090 **)(next + 0xC);
            table->start(next + table->startOffset);
        }
        func_00273E48(*(u8 **)(self + 0x74), 0, 0, 1);
    }
}
