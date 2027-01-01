// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern f32 D_0036BBD8;
extern void func_002200B8(void*,s32);
extern void* func_002459F8(s32);
extern void func_00244F08(void*,s32);
struct State_220730 { u8 pad[0x38]; s32 value; f32 time; u8 rest[0x18]; s32 limit; u8 more[0x218]; s32 index; };
void func_00220730(State_220730* self,s32 value) {
if (value==self->value) return;
self->value=value; self->time=D_0036BBD8;
switch(value) { case 1: case 2: case 3: goto previous; case 5: case 6: case 7: goto next; default: return; }
previous: { s32 index=self->index; if (index<=0) goto fail; func_002200B8(self,index-1); goto success; }
next: { s32 index=self->index; if (index>=self->limit-1) goto fail; func_002200B8(self,index+1); goto success; }
success: func_00244F08(func_002459F8(0x35),0); return; fail: func_00244F08(func_002459F8(0x36),0);
}
