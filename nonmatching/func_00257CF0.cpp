// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Pointer loads use a different temporary register.
#include "common.h"

extern s32 func_0013B500(u8*, s32);
s32 func_00257CF0(u8* self)
{
    if (!self)
        return 0;
    if (func_0013B500(**(u8***)(self + 0x14), 0x3A))
        return **(s32**)(self + 0x14);
    if (func_0013B500(self, 0x59)) {
        if (func_0013B500(**(u8***)(*(u8**)(self + 0x1E8) + 0x14), 0x3A))
            return **(s32**)(*(u8**)(self + 0x1E8) + 0x14);
    }
    return 0;
}
