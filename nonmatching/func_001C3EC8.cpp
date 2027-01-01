// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

struct Table_1C3EC8 {
    u8 pad[0x288];
    s16 offset;
    s16 unused;
    s32 (*test)(void*);
};

bool func_001C3EC8(s32* self, s64 value)
{
    if (value != 0x2000 && value != 0x4000) goto virtual_test;
    {
        s32 item = self[0];
        switch (*(s32*)(item + 0xE44)) {
        case -1: goto inner;
        case 3:
        case 5:
        case 11:
        case 12: goto yes;
        case 0:
        case 1:
        case 2:
        case 4:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        default: goto no;
        }
inner:
        switch (*(s32*)(item + 0x508)) {
        case -1: goto state;
        case 1:
        case 2:
        case 5:
        case 6:
        case 9: goto no;
        case 0:
        case 3:
        case 4:
        case 7:
        case 8:
        default: goto yes;
        }
yes:
        return true;
state: {
        s32 state = *(s32*)(item + 0x33C);
        if (state == -1) goto no;
        if (state < -1) goto no;
        if (state >= 19) goto no;
        if (state < 10) goto no;
        if (value != 0x4000) goto no;
        goto yes;
    }
no:
        return false;
    }
virtual_test: {
    s32 item = self[0];
    Table_1C3EC8* table = *(Table_1C3EC8**)(item + 0xC);
    return table->test((void*)(item + table->offset)) != 0;
}
}
