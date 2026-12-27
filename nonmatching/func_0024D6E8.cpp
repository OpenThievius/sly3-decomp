// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Flag extraction and branch scheduling differ.
#include "common.h"

s32 func_0024D6E8(u8* self)
{
    if (!((s64)(s32)self[0x2F] & 1))
        return 0;
    u8* other = *(u8**)(self + 0xF0);
    if (other && ((s64)(s32)other[0x2F] & 1))
        return 0;
    other = *(u8**)(self + 0xDC);
    return !other || *(s32*)(other + 0x44) == 1;
}
