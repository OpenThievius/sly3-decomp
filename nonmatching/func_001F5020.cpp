// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

#ifdef SLY3_PAL
enum { region_offset_001F5020 = 5 };
#else
enum { region_offset_001F5020 = 0 };
#endif

extern s32 D_0036DBE0;
s32 func_001F5020(char* object, s32 type)
{
    switch ((u32)type) {
    case 12: return 516 - region_offset_001F5020;
    case 0: return 599 - region_offset_001F5020;
    case 2: return 512 - region_offset_001F5020;
    case 3: return 594 - region_offset_001F5020;
    case 4: return 595 - region_offset_001F5020;
    case 8: return 517 - region_offset_001F5020;
    default: break;
    }
    if (!*(s32*)(object + 5216))
        goto dispatch;
    if (type == 6)
        goto special6;
    if (type < 7) {
        if (type == 5)
            goto invalid;
    } else {
        if (type == 9)
            goto special9;
        if (type == 11)
            goto invalid;
    }
    goto dispatch;
special6:
    return 586 - region_offset_001F5020;
special9:
    return 587 - region_offset_001F5020;
invalid:
    return -1;
dispatch:
    if ((D_0036DBE0 ^ 2) == 0) {
        switch (type - 1) {
        case 0: return 601 - region_offset_001F5020;
        case 4: shared: return 518 - region_offset_001F5020;
        case 6: return 597 - region_offset_001F5020;
        case 9: return 515 - region_offset_001F5020;
        case 5: case 8: goto invalid;
        case 1: case 2: case 3: case 7:
        default: goto final_invalid;
        }
    }
    switch (type - 1) {
    case 0: return 600 - region_offset_001F5020;
    case 4: case 5: case 7: goto shared;
    case 6: return 596 - region_offset_001F5020;
    case 9: return 514 - region_offset_001F5020;
    case 10: return 513 - region_offset_001F5020;
    case 1: case 2: case 3:
    default: goto final_invalid;
    }
final_invalid:
    return -1;
}
