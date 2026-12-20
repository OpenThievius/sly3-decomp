// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the inner loop's branch and counter increment are scheduled differently.
#include "common.h"

s32 func_002BF698(u8* data)
{
    s32 count = 0;
    s32 index = 0;
    do
    {
        s32 value = data[index++];
        if (value)
        {
            do
            {
                ++count;
                value = (value - 1) & value;
            } while (value);
        }
    } while (index < 4);
    return count;
}
