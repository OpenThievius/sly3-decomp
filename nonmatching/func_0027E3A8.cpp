// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked candidate. The header construction and return calculation
// differ in register allocation and scheduling. With the source window
// flags, 28 of 30 words differ. The reconstruction needs further review.
#include "common.h"

extern u32 D_0034A0F8[];

struct Packet_0027E3A8
{
    u8 pad0[0xC];
    u32* cursor;
    u8 pad10[0xC];
    u32 active;
};

u32 func_0027E3A8(void* self, u32 count, u32 size, u32 flags)
{
    Packet_0027E3A8* packet = (Packet_0027E3A8*)self;
    u32 header;
    if (count < 16)
        header = 0x6000C000;
    else
    {
        header = 0x60008000;
        count &= 15;
    }
    header |= (count << 24) | (size << 16) | flags;
    if (packet->active)
        header |= 0x10000000;
    u32* cursor = packet->cursor;
    packet->cursor = cursor + 1;
    *cursor = header;
    return D_0034A0F8[count] * size;
}
