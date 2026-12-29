// SPDX-License-Identifier: AGPL-3.0-or-later
// The buffer setup and call delay store differ in both regions.
#include "common.h"

struct __attribute__((packed)) Packed_00213E90 { u64 value; };
struct Buffer_00213E90 { s32 bytes; s32 size; };
extern void func_0023F400(void*);
extern void* func_001D24D0(Buffer_00213E90*, void*);
void func_00213E90(u8* self)
{
    Packed_00213E90 saved = *(Packed_00213E90*)(self + 0x554);
    func_0023F400(self);
    *(Packed_00213E90*)(self + 0x554) = saved;
    Buffer_00213E90 buffer;
    buffer.bytes = *(s32*)(self + 0x1D8) * 0x2C;
    buffer.size = 0x10;
    *(void**)(self + 0x1D4) = func_001D24D0(&buffer, *(void**)(self + 0x1D4));
}
