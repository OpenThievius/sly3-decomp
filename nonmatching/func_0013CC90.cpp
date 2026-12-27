// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: entry guard scheduling differs by three instructions.
#include "common.h"
struct Dispatch_13CC90 { u8 pad[0x1E8]; s16 offset; u16 pad2; void (*call)(void*); };
struct State_13CC90 { u8 pad[0x60]; u8* object; u8 pad64[0xC]; u64 flags; };
void func_0013CC90(void*, s32 count, State_13CC90** entries)
{
    if (count <= 0) return;
    do {
        State_13CC90* state = *entries++;
        state->flags &= ~(u64)8;
        Dispatch_13CC90* dispatch = *(Dispatch_13CC90**)(state->object + 12);
        dispatch->call(state->object + dispatch->offset);
    } while (--count != 0);
}
