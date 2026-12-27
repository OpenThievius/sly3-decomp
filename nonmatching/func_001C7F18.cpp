// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: reverse traversal matches; the collection loop has an extra nop.
#include "common.h"
struct Node7F18 {
 void (*apply)(void*, void*);
 void* data;
 Node7F18* next;
};
void func_001C7F18(u8* self)
{
 Node7F18* nodes[48];
 Node7F18* node=*(Node7F18**)(self+0x30);
 s32 count=0;
 if (node) {
  do { nodes[count++]=node; node=node->next; } while(node);
  --count;
  if(count>=0) {
   Node7F18** p=nodes+count;
   do { Node7F18* n=*p--; n->apply(self,n->data); } while(--count>=0);
  }
 }
}
