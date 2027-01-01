// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

struct Mask_00253278 {
    u8 bytes[16];
    Mask_00253278 operator&(const Mask_00253278& other) const {
        Mask_00253278 result;
        for (s32 i = 0; i < 16; ++i) result.bytes[i] = bytes[i] & other.bytes[i];
        return result;
    }
    bool operator!=(const Mask_00253278& other) const {
        for (s32 i = 0; i < 16; ++i)
            if (bytes[i] != other.bytes[i]) return true;
        return false;
    }
};

s32 func_00253278(void* first, void* second)
{
    Mask_00253278 a = *(Mask_00253278*)first;
    Mask_00253278 b = *(Mask_00253278*)second;
    Mask_00253278 masked = b & a;
    if (masked != a) return 0;
    s32 count = 0;
    for (s32 i = 0; i < 128; ++i)
        if (masked.bytes[i / 8] & (1 << (i & 7))) ++count;
    return count;
}
