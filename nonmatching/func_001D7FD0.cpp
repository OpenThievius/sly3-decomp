// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: global address and float load are scheduled before the record copies.
#include "common.h"
void func_001D7D10(void*);
struct __attribute__((aligned(16))) RecordQuad_D7FD0 { u32 words[4]; };
extern f32 D_0032432C;
void func_001D7FD0(void* dest, const void* src)
{
    u8* out = (u8*)dest;
    const RecordQuad_D7FD0* in = (const RecordQuad_D7FD0*)src;
    *(RecordQuad_D7FD0*)(out + 0x40) = in[0];
    *(f32*)(out + 0x80) = D_0032432C;
    *(RecordQuad_D7FD0*)(out + 0x50) = in[1];
    func_001D7D10(dest);
}

