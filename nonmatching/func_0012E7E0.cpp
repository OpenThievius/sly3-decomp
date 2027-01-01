// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern void func_0012D1C0(void*, void*);
extern s32 func_00118FF8(void*);
extern s32 func_00119128(void*);
extern s32 func_00119178(void*);
extern s32 func_00119048(void*);

void func_0012E7E0(u8* self, void* stream)
{
    s16* out = (s16*)(self + 0xA);
    func_0012D1C0(self, stream);
    self[8] = func_00118FF8(stream);
    self[9] = func_00119128(stream);
    s32 missing = ~*(s8*)(self + 8) & 7;
    while (missing) {
        if (missing & 1) *out++ = func_00119178(stream);
        missing >>= 1;
    }
    s32 i = 0;
    if (*(*(u8**)(self + 4) + 1)) {
        do {
            *out++ = func_00119048(stream);
            s8 bits = *(s8*)(self + 8);
            while (bits) {
                if (bits & 1) *out++ = func_00119178(stream);
                bits = (s8)(bits >> 1);
            }
            ++i;
        } while (i < *(*(u8**)(self + 4) + 1));
    }
}
