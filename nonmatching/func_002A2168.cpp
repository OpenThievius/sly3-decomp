// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: multiplication and address scheduling differ from retail.
extern char D_004D0F50[];
extern int func_002A2000(int);
int func_002A2168(int group, int slot)
{
    char* item = D_004D0F50 + slot * 0x1C + group * 0x70;
    if (*(int*)(item + 0x10)) return func_002A2000(group) == 0x3FFFF;
    return 0;
}
