// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked candidate: the list loop branch layout still differs.
// With the 00288000 source flags, 10 of 42 words differ.
#include "common.h"

extern s32 func_001D24D0(s32*, u8*);
extern void func_002896D0(u8*, u8*);

void func_0028A6E0(u8* self, s32 enabled)
{
    *(s32*)(self + 0x688) = enabled;
    if (enabled)
    {
        if (!*(s32*)(self + 0x670))
        {
            s32 request[2];
            request[0] = 0x100;
            request[1] = 0x10;
            *(s32*)(self + 0x670) = func_001D24D0(request, self + 0x470);
            request[0] = 0x100;
            request[1] = 0x10;
            *(s32*)(self + 0x674) = func_001D24D0(request, self + 0x570);
        }

    }
    u8* node = *(u8**)(self + 0x678);
    while (node)
    {
        func_002896D0(self, node);
        node = *(u8**)(node + 0xA4);
    }
}
