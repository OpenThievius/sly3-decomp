// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked. The compiler saves floating argument registers that retail
// leaves untouched, changing the call delay slot.
#include "common.h"
typedef char* FormatArgs;
extern s32 func_002954A0(void*, void*, s32, void*);
extern s32 func_00294788(void*, void*, void*, const char*, FormatArgs);
s32 func_00295598(s32 value, void* context, const char* format, ...)
{
    FormatArgs args = (FormatArgs)__builtin_next_arg(format);
    return func_00294788((void*)func_002954A0, &value, context, format, args);
}
