// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
s32 func_001C8768(u8* self, s32 value)
{
u8* node = self;
if (*(s32*)(node + 0x18) == value) return 1;
node = *(u8**)(node + 0x38);
for (; node && *(u8**)(node + 0x10) == self; node = *(u8**)(node + 4))
    if (*(s32*)(node + 8) == value) return 1;
return 0;
}
