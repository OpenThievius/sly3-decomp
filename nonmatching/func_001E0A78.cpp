// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: state branches and result selection differ from retail.
#include "common.h"
extern s32 func_001530F8(void*);
s32 func_001E0A78(u8* self)
{
    s32 result = func_001530F8(self);
    if (result != -1) return result;
    s32 state = *(s32*)(self + 0x1520);
    if (state == 5) return *(s32*)(self + 0x1594) == 2 ? 1 : result;
    if (state < 6) return *(s32*)(self + 0x1594) == 1 ? 1 : result;
    if (state == 10) return *(s32*)(self + 0x1874) ? 1 : result;
    if (state == 13) return 1;
    return result;
}
