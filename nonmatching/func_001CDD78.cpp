// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: copy loop scheduling and saved registers differ.
#include "common.h"
typedef unsigned int Quad_CDD78 __attribute__((mode(TI)));
extern void* func_0011E118(void*);
struct Record_CDD78 { Quad_CDD78 words[12]; };
void* func_001CDD78(u8* self, u8* source) {
 void* head;
 if (!source) return 0;
 head = 0;
 void** link = &head;
 while (source) {
  u8* dest = (u8*)func_0011E118(self + 0x44DC);
  *(Record_CDD78*)dest = *(Record_CDD78*)source;
  *link = dest;
  link = (void**)(dest + 0xAC);
  source = *(u8**)(source + 0xAC);
 }
 return head;
}
