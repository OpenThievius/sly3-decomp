// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the lookup loops and branch delays differ by one word.
struct Key_137EA0 { float time; char rest[16]; };
struct Keys_137EA0 { char pad[0x90]; int count; Key_137EA0* keys; };
struct Cursor_137EA0 {
    char pad[0x14]; Keys_137EA0* data; int pad18; float time;
    char rest[0x20]; float direction; int pad44[3]; int index;
};
void func_00137EA0(Cursor_137EA0* self) {
    if (!self->data->count) return;
    if (0.0f <= self->direction) {
        int i = 0;
        if (self->data->count > 0) do {
            if (self->time <= self->data->keys[i].time) break;
            ++i;
        } while (i < self->data->count);
        self->index = i;
    } else {
        int i = self->data->count - 1;
        while (i >= 0 && !(self->data->keys[i].time <= self->time)) --i;
        self->index = i + 1;
    }
}
