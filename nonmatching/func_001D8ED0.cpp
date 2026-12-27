// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked research; see docs/NONMATCHING_RESEARCH_INDEX.md.
#include "common.h"
void func_00238AE8(void *);
void func_001D8AA0(u8 *, s32);
u8 *func_00238690(u8 *, s32);
struct Quad_001D8ED0 { u32 words[4]; } __attribute__((aligned(16)));
void func_001D8ED0(u8 *self, s32 state)
{
    if (state == *(s32 *)(self + 0x3C)) return;
    {
        func_00238AE8(self + 0x18);
        func_001D8AA0(self, state);
        switch (*(s32 *)(self + 0x3C)) {
        case 0: {
            u8 *entry = func_00238690(*(u8 **)(self + 0x10) + 0x29C, 0xC9);
            *(s32 *)(entry + 0x3C) = *(s32 *)(self + 0xB0);
            if (*(s32 *)(self + 0xB0) == 0xD)
                *(s32 *)(entry + 0x38) = *(s32 *)(self + 0xB8);
            u8 *table = *(u8 **)(entry + 0xC);
            typedef void (*Call)(void *);
            (*(Call *)(table + 0x44))(entry + *(s16 *)(table + 0x40));
            u8 *object = *(u8 **)(self + 0x10);
            table = *(u8 **)(object + 0xC);
            (*(Call *)(table + 0x124))(object + *(s16 *)(table + 0x120));
            *(Quad_001D8ED0 *)(self + 0xC0) = *(Quad_001D8ED0 *)(object + 0x30);
            *(f32 *)(self + 0xD0) = 1.5f;
        } break;
        case 1: {
            u8 *entry = func_00238690(*(u8 **)(self + 0x10) + 0x29C, 0xCA);
            *(s32 *)(entry + 0x38) = *(s32 *)(self + 0xB8);
            u8 *table = *(u8 **)(entry + 0xC);
            typedef void (*Call)(void *);
            (*(Call *)(table + 0x44))(entry + *(s16 *)(table + 0x40));
        } break;
        }
    }
}
