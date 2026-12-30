// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked candidate. The cursor updates and loads compile in a different
// order. With the source window flags, 16 of 26 words differ.
// Disabling instruction scheduling reduces this to four words but
// changes 25 linked functions in the source window.
#include "common.h"

struct Cursor_0027E2E8 { u8 pad[12]; u32* cursor; };

void func_0027E2E8(Cursor_0027E2E8* self, u32* data)
{
    u32* cursor = self->cursor;
    self->cursor = cursor + 1;
    *cursor = 0x30000000;
    cursor = self->cursor;
    self->cursor = cursor + 1;
    *cursor = data[0];
    cursor = self->cursor;
    self->cursor = cursor + 1;
    *cursor = data[1];
    cursor = self->cursor;
    self->cursor = cursor + 1;
    *cursor = data[2];
    cursor = self->cursor;
    self->cursor = cursor + 1;
    *cursor = data[3];
}
