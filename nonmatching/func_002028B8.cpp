// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

struct Walk_2028B8 {
    u8* first;
    u8* current;
    void* other;
    Walk_2028B8* previous;
};
extern Walk_2028B8* D_0036AE94;
extern void func_001FF098(u8*);
extern void func_002BEA80(void*, s32);
void func_002028B8(u8* self)
{
    func_001FF098(self);
    Walk_2028B8 frame;
    u8* head = self + 0x50;
    Walk_2028B8* previous = D_0036AE94;
    frame.current = head;
    frame.first = head;
    frame.other = *(void**)(head + 8);
    D_0036AE94 = &frame;
    frame.previous = previous;
    u8* node = *(u8**)(self + 0x50);
    for (;;) {
        frame.current = node + (u32)frame.other;
        if (!node) break;
        u8* table = *(u8**)(node + 0xE8);
        void (*call)(void*) = *(void (**)(void*))(table + 0x34);
        call(node + *(s16*)(table + 0x30));
        node = *(u8**)frame.current;
    }
    if (self) func_002BEA80(self, 3);
    D_0036AE94 = frame.previous;
}
