// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: State callback agrees; saved register allocation and call scheduling differ.
#include "common.h"
typedef unsigned int Quad_14C0B8 __attribute__((mode(TI)));
extern Quad_14C0B8 D_00317550;
extern void func_0013BEC0(u8*);
extern void func_0014C9B8(u8*, Quad_14C0B8, Quad_14C0B8, s32);
extern void func_0014CB98(u8*, float);
void func_0014C0B8(u8* self, s32 mode, u8* event)
{
    func_0013BEC0(self);
    if (mode != 6) return;
    u8* owner = *(u8**)(event + 4);
    if (owner != self || *(s32*)(owner + 0x130)) return;
    u8* table = *(u8**)(owner + 0xC);
    u8* data = (*(u8* (**)(u8*))(table + 0x124))(owner + *(s16*)(table + 0x120));
    func_0014C9B8(owner, *(Quad_14C0B8*)(data + 0x30), D_00317550, *(s32*)event);
    func_0014CB98(owner, 0.0f);
}
