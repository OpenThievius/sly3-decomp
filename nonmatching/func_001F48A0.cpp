// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct Dispatch_001F48A0 {
    s16 pad[12];
    s16 offset;
    s16 pad2;
    void (*call)(void*, s32, s32, s32, void*, s32);
};
struct Object_001F48A0 { u8 pad[12]; Dispatch_001F48A0* dispatch; };
void func_001F48A0(Object_001F48A0* self, s32 a, s32 b)
{
    struct Arguments {
        s32* pointers[2];
        s32 pad[2];
        s32 first, second;
    } args;
    args.pointers[0] = &args.first;
    args.pointers[1] = &args.second;
    Dispatch_001F48A0* d = self->dispatch;
    void* object = (u8*)self + d->offset;
    args.first = a;
    args.second = b;
    d->call(object, 15, 0, 2, &args, 0);
}
