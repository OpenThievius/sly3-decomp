// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern s32 func_001A91D8(void*);
extern s32 func_001662A8(void*);
s32 func_001A9260(void* input)
{
    char* owner = (char*)func_001A91D8(input);
    char* item = 0;
    if (owner)
        item = *(char**)(owner + 768);
    if (item) {
        switch (*(s32*)(item + 8)) {
        case 3: case 6: return 1;
        case 13: {
            char* state = *(char**)(item + 32);
            s32 result = 5;
            if (state) {
                result = 6;
                if (!*(s32*)(state + 408))
                    result = 5;
            }
            return result;
        }
        case 12: return 2;
        case 8: return 3;
        case 2: {
            char* state = (char*)func_001662A8(owner);
            if (!state)
                return 0;
            return *(s32*)(state + 412);
        }
        default: break;
        }
    }
    return 0;
}
