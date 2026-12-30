// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the loop and empty return have a different branch layout.
struct Link_0023E130 { int value; Link_0023E130* next; };
int func_0023E130(char* self)
{
    char* owner = *(char**)(self + 0xDC);
    if (owner) {
        Link_0023E130* node = *(Link_0023E130**)(owner + 0x64);
        if (node) {
            do {
                if (node->value) return node->value;
                node = node->next;
            } while (node);
        }
    }
    return 0;
}
