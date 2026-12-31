// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_00133510(void*, s32);
extern f32 D_0036BB98;
void func_00133388(u8* self)
{
    s32 status = *(s32*)(self + 0xCC);
    if (status < 3) return;
    if (status >= 7) {
        if (status >= 10) return;
        if (status < 8) return;
    }
    {
        u8* child = *(u8**)(*(u8**)(self + 0x10) + 0x134);
        s32 old;
        do {
            old = *(s32*)(self + 0xD8);
            switch (old) {
            case 0:
                if (*(f32*)(child + 8) > 0.9f)
                    func_00133510(self, 1);
                else if (D_0036BB98 - *(f32*)(self + 0xDC) > 0.07f)
                    *(s32*)(self + 0xEC) = 1;
                break;
            case 1:
                if (*(f32*)(child + 8) < 0.9f) {
                    if (D_0036BB98 - *(f32*)(self + 0xDC) < 0.3f)
                        *(s32*)(self + 0xEC) = *(s32*)(self + 0xD8);
                    func_00133510(self, 2);
                }
                break;
            case 3:
                if (*(f32*)(child + 8) > 0.2f) *(s32*)(self + 0xEC) = 1;
                break;
            }
        } while (old != *(s32*)(self + 0xD8));
    }
}
