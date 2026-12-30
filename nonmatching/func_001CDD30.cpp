// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the list walk uses a different register and branch schedule.
// The window now uses -Os (12/18 words differ); -O2 gives 7/17.
void func_001CDD30(void*, char* head, char** list)
{
    if (!head) return;
    char* node = *(char**)(head + 0xAC);
    if (!node) return;
    char* tail = head;
    do {
        tail = node;
        node = *(char**)(tail + 0xAC);
    } while (node);
    *(char**)(tail + 0xAC) = *list;
    *list = head;
}
