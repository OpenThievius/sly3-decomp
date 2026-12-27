// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: The byte flag test lacks the retail sign extension instructions.
#include "common.h"

extern void func_0023B7E8(char*, char*);
void func_0023B978(char* self, char* node)
{
    u64 flags = *(u64*)(node + 0x18);
    if (!(flags & 0x80000)) {
        *(u64*)(node + 0x18) = flags | 0x80000;
        if ((s64)(s32)(u8)self[0x2F] & 1)
            func_0023B7E8(self, node);
    }
}
