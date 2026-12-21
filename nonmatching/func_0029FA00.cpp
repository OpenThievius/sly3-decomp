// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the pointer increment occupies the branch delay slot here.
#include "common.h"

void func_0029FA00(u8* destination, s32 length)
{
    s32 count = length - 1;
    if (length)
    {
        do
        {
            *destination = 0;
            --count;
            ++destination;
        } while (count != -1);
    }
}
