// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct CallbackTable_00239688
{
    u8 pad[0x80];
    s16 offset;
    u8 padding[2];
    void (*call)(u8*, s32);
};
struct Entry_00239688 { u8* object; u8 pad[0x14]; };
struct List_00239688 { u8 pad[0x48]; s32 count; Entry_00239688* entries; };
void func_00239688(List_00239688* self)
{
    for (s32 i = 0; i < self->count; ++i)
    {
        u8* p = self->entries[i].object;
        if (p != 0)
        {
            CallbackTable_00239688* t = *(CallbackTable_00239688**)(p + 0xC);
            t->call(p + t->offset, -1);
        }
    }
}
