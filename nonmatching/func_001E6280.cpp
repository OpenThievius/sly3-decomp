// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the final argument setup differs in four words in both regions.
// The second argument is a scheduling experiment. The linked callee reads
// only the request pointer; the one-argument form differs in eleven words.
#include "common.h"
struct __attribute__((packed)) Pair_1E6280 { u64 value; };
struct Frame_1E6280 {
    Pair_1E6280 first;
    u8 pad0[8];
    Pair_1E6280 second;
    u8 pad1[8];
    s32 args[4];
};
extern void func_0022D740(u8*, s32);
extern s32 func_001D2538(s32*, s32);
void func_001E6280(u8* self, s32 a)
{
    Frame_1E6280 frame;
    frame.first = *(Pair_1E6280*)(self + 0x1C0);
    frame.second = *(Pair_1E6280*)(self + 0x1D0);
    func_0022D740(self, a);
    *(Pair_1E6280*)(self + 0x1C0) = frame.first;
    *(Pair_1E6280*)(self + 0x1D0) = frame.second;
    s32* args = frame.args;
    s32 count = *(s32*)(self + 0xD8);
    args[1] = 0x10;
    args[0] = count * 16 - 16;
    s32 result = func_001D2538(args, args[1]);
    *(s32*)(self + 0x1DC) = result;
}
