// SPDX-License-Identifier: AGPL-3.0-or-later
// Both regions differ in the register used for the current pointer.
#include "common.h"
extern u8 D_0034A040[];
extern void* func_001D24D0(void*);
void* func_002746B0(u8* self, s32 mode)
{
    if (mode == 1) {
        if (*(void**)(self + 0x130) == D_0034A040) {
            s32 request[2];
            request[0] = 0x30;
            request[1] = 0x10;
            *(void**)(self + 0x130) = func_001D24D0(request);
        }
    }
    return *(void**)(self + 0x130);
}
