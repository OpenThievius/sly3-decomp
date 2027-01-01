// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked allocation and reference-count update.
#include "common.h"
extern void* func_001D24D0(void*, void*);
u8* func_001FD6A0(u8* self, s32 mode)
{
    if (mode == 1) {
        u8* owner = *(u8**)(self + 0x20);
        if (*(s32*)(*(u8**)owner + 0xD8) != 2) {
            u8* item = *(u8**)(owner + 0x14);
            if (*(s16*)(item + 0x80) >= 2) {
                --*(s16*)(item + 0x80);
                s32 request[2];
                request[0] = 0x90;
                request[1] = 0x10;
                *(void**)(*(u8**)(self + 0x20) + 0x14) =
                    func_001D24D0(request, *(void**)(*(u8**)(self + 0x20) + 0x14));
                item = *(u8**)(*(u8**)(self + 0x20) + 0x14);
                *(s16*)(item + 0x80) = mode;
            }
        }
        u8* item = *(u8**)(*(u8**)(self + 0x20) + 0x14);
        *(s16*)(item + 0x82) = 1;
    }
    return *(u8**)(*(u8**)(self + 0x20) + 0x14);
}
