// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked state switch. The dispatch register and default branches differ.
#include "common.h"
s32 func_001F5178(u8* self, s32 value)
{
    switch (value)
    {
    case 12: return 0x204;
    case 0: return 0x214;
    case 1: return 0x215;
    case 2: return 0x200;
    case 3: return 0x20f;
    case 4: return 0x210;
    case 7: return 0x211;
    case 8: return 0x213;
    case 10: return 0x212;
    }
        if (*(s32*)(self + 0x1460))
        {
            switch (value) {
            case 6: return 0x24a;
            case 9: return 0x24b;
            default: return -1;
            }
        }
        switch (value) {
        case 5: case 6: case 9: return 0x206;
        case 11: return 0x201;
        default: return -1;
        }
}
