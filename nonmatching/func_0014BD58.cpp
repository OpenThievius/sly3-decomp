// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
typedef unsigned int Quad_14BD58 __attribute__((mode(TI)));
struct State_14BD58 {
 u8 pad[0xC]; u8* first; u8* second; u8 pad14[0x11C];
 s32 a, b; s32 option; u8 pad13C[4]; Quad_14BD58 firstValue, secondValue;
};
extern void func_001309D8(s32*);
extern void func_0028B230(Quad_14BD58*, u8*, Quad_14BD58);
struct Global_14BD58 { u8 pad[0x44F4]; s32 count; };
extern Global_14BD58 D_00475480;
void func_0014BD58(State_14BD58* self) {
func_001309D8(&self->b); func_001309D8(&self->a);
if (self->first) {
 u8* item = self->first; Quad_14BD58 out[4];
 func_0028B230(out, item, self->firstValue);
 ((Quad_14BD58*)item)[0] = out[0]; ((Quad_14BD58*)item)[1] = out[1];
 ((Quad_14BD58*)item)[2] = out[2]; ((Quad_14BD58*)item)[3] = out[3];
 s32 count = D_00475480.count + 1;
 D_00475480.count = count;
 *(s32*)(self->first + 0xA4) = count;
 }if (self->second) {
 u8* item = self->second; Quad_14BD58 out[4];
 func_0028B230(out, item, self->secondValue);
 ((Quad_14BD58*)item)[0] = out[0]; ((Quad_14BD58*)item)[1] = out[1];
 ((Quad_14BD58*)item)[2] = out[2]; ((Quad_14BD58*)item)[3] = out[3];
 s32 count = D_00475480.count + 1;
 D_00475480.count = count;
 *(s32*)(self->second + 0xA4) = count;
 }}
