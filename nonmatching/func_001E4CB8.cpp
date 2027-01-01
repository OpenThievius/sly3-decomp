// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern void func_001D2770(void*);
extern void* func_001D25B0(void*);
extern void* func_001D2670(void*);
extern void* func_001D24D0(void*, void*);
extern void func_001D2798(void*, s32);
extern void func_0023C0B8(void*, void*);

void func_001E4CB8(u8* self, void* other)
{
    struct Request_001E4CB8 { u8 context[16]; u32 size, align; } request;
    func_001D2770(&request);
    u32* params = &request.size;
    params[0] = 0x40;
    params[1] = 0x10;
    *(void**)(self + 0x134) = func_001D25B0(params);
    params[0] = 0x200;
    params[1] = 0x10;
    *(u8**)(self + 0x144) = (u8*)func_001D2670(params) + 0x10;
    func_0023C0B8(self, other);
    *(s32*)(self + 0x13C) = 0;
    params[0] = *(u32*)(self + 0x130) << 3;
    params[1] = 0x10;
    *(void**)(self + 0x134) = func_001D24D0(params, *(void**)(self + 0x134));
    s32 count = *(s32*)(self + 0x140);
    if (!count) {
        *(void**)(self + 0x144) = 0;
    } else {
        params[0] = count * 0x10 + 0x10;
        params[1] = 0x10;
        *(u8**)(self + 0x144) = (u8*)func_001D24D0(params, *(u8**)(self + 0x144) - 0x10) + 0x10;
        if (*(s32*)(self + 0x140) >= 0) {
            s32 index = -1;
            do {
                s32* entry = (s32*)(*(u8**)(self + 0x144) + index * 0x10);
                params[0] = entry[2] << 3;
                params[1] = 0x10;
                entry[3] = (s32)func_001D24D0(params, (void*)entry[3]);
                for (s32 j = 0; j < entry[2]; ++j) {
                    s32* value = (s32*)entry[3] + j * 2;
                    if (value[0] == 0xC) {
                        params[0] = 8;
                        params[1] = 0x10;
                        value[1] = (s32)func_001D24D0(params, (void*)value[1]);
                    }
                }
                ++index;
            } while (index < *(s32*)(self + 0x140));
        }
    }
    func_001D2798(&request, 2);
}
