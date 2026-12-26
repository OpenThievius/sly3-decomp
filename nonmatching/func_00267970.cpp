// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the final pointer load and call argument use a different
// register from retail. The indexed stores and branches agree.

struct Entry_267970 {
    unsigned char pad[0x10];
    int flag;
    void *item;
};
struct Owner_267970 { unsigned char pad[8]; Entry_267970 *entries; };
extern void func_00244C28(void *);
void func_00267970(Owner_267970 *self, int index) {
    self->entries[index].flag = 1;
    if (self->entries[index].item) func_00244C28(self->entries[index].item);
}
