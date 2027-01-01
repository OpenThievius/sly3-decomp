// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct Node_202C90 { u8 pad[4]; u8* item; u8 rest[0x1C]; Node_202C90* next; };
struct Table_202C90 { u8 pad[0xD0]; s32 count; u8** items; };
struct State_202C90 { u8 pad[0x10]; Table_202C90* table; u8 rest[0x58]; Node_202C90* head; };
typedef void* (*Callback_202C90)(u8*, State_202C90*, s32, Table_202C90*);
void* func_00202C90(State_202C90* self,s32 id) {
Node_202C90* node=self->head; while (node) { if (*(s32*)(node->item+4)==id) return node; node=node->next; }
Table_202C90* table=self->table;
s32 i=0; for (;i<table->count;++i) { if (*(s32*)(table->items[i]+4)==id) { u8* item=table->items[i]; u8* desc=*(u8**)(item+0x18); Callback_202C90 fn=*(Callback_202C90*)(desc+0x1C); return fn(item+*(s32*)(desc+0x18),self,i,table); } } return 0;
}
