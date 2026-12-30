// SPDX-License-Identifier: AGPL-3.0-or-later
// The value operations are modeled, but the compiler saves an extra
// register and uses a 112-byte frame instead of retail’s 96 bytes.
#include "common.h"
extern s32 D_00468D30;

extern void* func_0012AF00(void*, void*);
extern void func_0012BC20(void*);
extern void func_002BC050(void*, void*, void*, void*);
struct StateValue_283550
{
    s16 type;
    s16 pad;
    u32 value;
    u32 rest[2];
};
struct StateValues_283550
{
    StateValue_283550 value, copy, result;
};
void func_00283550(u8* self)
{
    if (*(s32*)(self + 0xB0)) {
        StateValues_283550 local;
        local.value.type = 0x15;
        local.value.value = 1;
        func_0012AF00(&local.copy, &local.value);
        func_002BC050(&local.result, self + 0xB0, &local.copy, &D_00468D30);
        func_0012BC20(&local.result);
        func_0012BC20(&local.copy);
        func_0012BC20(&local.value);
    }
}
