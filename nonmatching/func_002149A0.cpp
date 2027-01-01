// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern s32 func_0013B500(u8*, s32);
extern s32 func_001C8768(s32, s32);
extern s32 func_0023E178(void*, s32);
struct State_002149A0 {
    u8 pad[0x51C];
    s32 firstCount, first[4], secondCount, second[4];
};
s32 func_002149A0(State_002149A0* self, s32 state)
{
    s32 result;
    if (!self->firstCount && !self->secondCount) goto one;
    {
        s32 i = 0;
        if (self->firstCount > 0) do {
            if (func_0013B500((u8*)state, self->first[i])) goto two;
            ++i;
        } while (i < self->firstCount);
    }
    {
        s32 i = 0;
        if (self->secondCount <= 0) goto one;
        do {
            if (func_001C8768(state, self->second[i])) goto two;
            ++i;
        } while (i < self->secondCount);
    }
    goto fallback;
one:
    result = 1;
    goto done;
two:
    result = 2;
    goto done;
fallback:
    result = func_0023E178(self, state);
done:
    return result;
}
