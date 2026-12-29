// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked. The compiler removes three retail nops, shortening the loop and changing branch offsets.
#include "common.h"
struct Node_001C8F20 { u8 pad[16]; Node_001C8F20* next; };
s32 func_001C8F20(Node_001C8F20* node, Node_001C8F20* target)
{
    while (node && node != target)
        node = node->next;
    return node != 0;
}
