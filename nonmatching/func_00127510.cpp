// SPDX-License-Identifier: AGPL-3.0-or-later
// With -malign-loops=2, both regions differ in four of 19 words.
// Loop padding and the backedge still differ. The window flags are unchanged.
#include "common.h"

struct MaskNode {
    s32 unused;
    s32 mask;
    s32 unused8;
    MaskNode* next;
};

struct MaskList {
    s16 type;
    s16 pad;
    MaskNode* first;
};

MaskList* func_00127510(MaskList* out, s32 unused, MaskList* input)
{
    s32 mask = -1;
    MaskNode* node = input->type ? input->first : 0;
    while (node) {
        mask &= node->mask;
        node = node->next;
    }
    out->first = (MaskNode*)mask;
    out->type = 19;
    return out;
}
