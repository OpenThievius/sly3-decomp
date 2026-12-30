// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked: multiply and address register scheduling differ.
extern char D_004D0F50[];
extern unsigned char* func_002A1868(int);
int func_002A1AF8(int group, int slot)
{
    int base = group * 0x70;
    int offset = slot * 0x1C;
    char* item = D_004D0F50 + (base + offset);
    if (*(int*)(item + 0x10)) return func_002A1868(group)[0x71];
    return 0;
}
