// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
void* func_00122958(void* output, void*, char* input)
{
    s32 count = 0;
    if (*(s16*)input == 29) {
        char* node = *(char**)(input + 4);
        while (node) { ++count; node = *(char**)(node + 0xC); }
    }
    *(s32*)((char*)output + 4) = count;
    *(s16*)output = 19;
    return output;
}
