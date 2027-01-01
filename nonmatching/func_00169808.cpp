// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the callback result and branch scheduling differ.
#include "common.h"
extern s32 func_0013B500(u8*, s32);
struct Table_169808 { u8 pad[0x3C0]; s16 offset; u8 pad2[2]; s32 (*call)(u8*, s32); };
s32 func_00169808(u8* self)
{
    if (!self) return 0;
    if (!func_0013B500(self, 0x33)) return 0;
    Table_169808* table = *(Table_169808**)(self + 0xC);
    if (!table->call(self + table->offset, 0)) return 0;
    return 1;
}
