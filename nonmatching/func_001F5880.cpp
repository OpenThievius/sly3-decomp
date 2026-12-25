// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
s32 func_001F4F40(u8*,s32);
s32 func_001F5880(u8* self,s32 mode)
{
    switch (mode) {
    case 7: return 0x266;
    case 0: return 0x268;
    case 10: return 0x267;
    case 12: return 0x204;
    default: return func_001F4F40(self,mode);
    }
}
