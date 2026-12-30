// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 func_0021A710(void*);
extern s32 func_0021A720(void*);
struct Search_0021A4E8 {
    u8 pad[0x44];
    s32 entries[5];
    s32 count;
};
s32 func_0021A4E8(Search_0021A4E8* self, s32 value)
{
    s32 result = 0;
    if (func_0021A710(self) && func_0021A720(self) == 1) {
        for (s32 i = 0; i < self->count; ++i) {
            if (self->entries[i] == value) {
                result = 1;
                break;
            }
        }
    }
    return result;
}
