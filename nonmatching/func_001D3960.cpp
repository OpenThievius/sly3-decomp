// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: saved registers and callback loop scheduling differ.
#include "common.h"

extern s32 func_001D2ED0(void*, s32);
extern s32 func_001D4658(void*);

extern void func_00292034(void*, s32, s32);

struct SelectionFrame_1D3960
{
    s32 count;
    u8* table;
    s32 selector;
    s32 active;
    s32 unused[2];
    s32 extra;
};

void func_001D3960(u8* self, s32 count, u8* table, s32 selector, s32 extra)
{
    if (!selector && *(s32*)(self + 0x38) > 0)
        selector = *(s32*)(self + (*(s32*)(self + 0x38) - 1) * 0x1C + 0x44);
    s32 depth = *(s32*)(self + 0x38);
    *(s32*)(self + 0x38) = depth + 1;
    s32 i = 0;
    SelectionFrame_1D3960* frame = (SelectionFrame_1D3960*)(self + 0x3C) + depth;
    func_00292034(frame, 0, 0x1C);
    frame->selector = selector;
    frame->table = table;
    frame->count = count;
    frame->extra = extra;
    frame->active = 0;
    func_001D2ED0(self, 1);
    while (i < frame->count)
    {
        u8* entry = frame->table + i * 0x20;
        void (*callback)(void*) = *(void (**)(void*))(entry + 0x14);
        if (callback)
            callback(entry);
        ++i;
    }
    if (func_001D4658(self))
    {
        *(s32*)(self + 0x200) = *(s32*)(self + 0x38);
        --*(s32*)(self + 0x38);
    }
}

