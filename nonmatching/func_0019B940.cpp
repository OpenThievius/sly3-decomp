// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: The loop branch has an extra alignment instruction.
#include "common.h"

void func_0019B940(void* self, s32 count, s32* data)
{
    if (count > 0) {
        do {
            --count;
            *data = -1;
            data += 4;
        } while (count != 0);
    }
}
