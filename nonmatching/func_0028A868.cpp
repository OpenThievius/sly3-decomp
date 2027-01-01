// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern s32 func_0028A838(void*, void*);
extern void func_00292540(void*, s32, s32, s32 (*)(void*, void*));

struct Pair_28A868 { f32 key, value; };

s32 func_0028A868(s32 count, Pair_28A868* entries)
{
    if (!count)
        return 0;
    func_00292540(entries, count, 8, func_0028A838);
    Pair_28A868* out = entries;
    Pair_28A868* p = entries + 1;
    Pair_28A868* end = entries + count;
    while (p < end) {
        if (out->value < p->key) {
            ++out;
            *out = *p;
        } else {
            out->value = p->value;
        }
        ++p;
    }
    return out - entries + 1;
}
