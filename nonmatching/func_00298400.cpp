// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern void func_00293750(u32*);
extern void func_00293740(u32*);
s32 func_00298400(void)
{
    u32 config[2];
    func_00293750(&config[0]);
    config[1] = (config[0] & 0xFFFF1FFF) | 0x2000;
    func_00293740(&config[1]);
    func_00293750(&config[1]);
    func_00293740(&config[0]);
    return ((config[1] >> 13) & 7) == 0;
}
