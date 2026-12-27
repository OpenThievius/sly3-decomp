// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: list unlink and callback agree, but the loop uses a
// different link register and branch layout. US and PAL differ in 18/24 words.
#include "common.h"
void func_0023E228(char*);
void func_002811F0(char* self, char* item)
{
    char** link = (char**)(self + 0x110);
    while (*link != 0) {
        char* node = *link;
        if (node == item) {
            *link = *(char**)(item + 8);
            *(char**)(item + 8) = 0;
            break;
        }
        link = (char**)(node + 8);
    }
    func_0023E228(self);
}
