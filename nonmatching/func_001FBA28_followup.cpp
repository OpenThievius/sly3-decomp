// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void* func_001FB600(void*, s32);
extern s32 func_001FB620(void*, void*);
s32 func_001FBA28(u8* self, s32 limit)
{
    if (*(s32*)(self + 0xD4) == 1 && *(void**)(self + 0xD8)) {
        void* item = *(void**)(self + 0xD8);
        if (func_001FB620(self, item) >= 3) return (s32)*(void**)(self + 0xD8);
        return 0;
    } else {
        void* selected = 0;
        u8* list = *(u8**)(self + 0xD0);
        s32 i = *(s32*)(list + 0xC);
        while (i < *(s32*)(*(u8**)(self + 0xD0) + 8)) {
            void* item = func_001FB600(self, i);
            s32 score = func_001FB620(self, item);
            if (score >= limit) {
                selected = item;
                limit = score;
            }
            ++i;
        }
        return (s32)selected;
    }
}
