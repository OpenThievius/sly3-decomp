// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern void func_0012D1C0(void*, void*);
extern s32 func_00118FF8(void*);
extern f32 func_00119260(s32);

void func_0012D908(u8* self, void* stream)
{
    f32* out = (f32*)(self + 0xC);
    func_0012D1C0(self, stream);
    s32 mask = func_00118FF8(stream);
    *(s32*)(self + 8) = mask;
    s32 missing = ~mask & 7;
    while (missing) {
        if (missing & 1) *out++ = func_00119260((s32)stream);
        missing >>= 1;
    }
    s32 i = 0;
    if (*(*(u8**)(self + 4) + 1)) {
        do {
            s32 bits = *(s32*)(self + 8);
            while (bits) {
                if (bits & 1) {
                    out[0] = func_00119260((s32)stream);
                    out[1] = func_00119260((s32)stream);
                    out += 2;
                }
                bits >>= 1;
            }
            ++i;
        } while (i < *(*(u8**)(self + 4) + 1));
    }
}
