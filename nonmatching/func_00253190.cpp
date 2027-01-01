// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern u8 D_00475440[];
struct Bits_00252AD0 { u8 bytes[16]; };
extern Bits_00252AD0* func_00252AD0(Bits_00252AD0*, s32);

struct Mask_00253190 {
    u8 bytes[16];
    Mask_00253190 operator&(const Mask_00253190& other) const {
        Mask_00253190 result;
        for (s32 i = 0; i < 16; ++i) result.bytes[i] = bytes[i] & other.bytes[i];
        return result;
    }
    bool operator!=(const Mask_00253190& other) const {
        for (s32 i = 0; i < 16; ++i)
            if (bytes[i] != other.bytes[i]) return true;
        return false;
    }
};

s32 func_00253190(Mask_00253190 value, s32 index)
{
    Bits_00252AD0 single;
    func_00252AD0(&single, index);
    Mask_00253190 masked = value & *(Mask_00253190*)&single;
    return masked != *(Mask_00253190*)D_00475440;
}
