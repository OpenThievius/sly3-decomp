// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

struct Rec_00193638 { s16 first; s16 second; };
struct Src_00193638 { s32 pad; s32 start; s32 pad2; s32 end; };

void func_00193638(s32 value, Src_00193638* src, Rec_00193638** cursor)
{
    Rec_00193638* record = (*cursor)++;
    record->first = value;
    #ifdef SLY3_PAL
    record->second = ((src->end - src->start) >> 4) + 0x28;
#else
    record->second = ((src->end - src->start) >> 4) + 0x24;
#endif
}
