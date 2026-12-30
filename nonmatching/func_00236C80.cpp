// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the initial index calculation matches, but the loop has a
// different branch layout and is eight bytes longer than retail.
extern int** D_00474FC0;
void func_00236C80(int* entry)
{
    int index = *entry % 0x3FFD;
    int** slot = D_00474FC0 + index;
    while (*slot) {
        index = (index + 1) % 0x3FFD;
        slot = D_00474FC0 + index;
    }
    *slot = entry;
}
