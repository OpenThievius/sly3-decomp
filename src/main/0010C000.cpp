// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

struct Temp_0010C018 { u8 pad[0x10]; s32 value; s32 result; };
struct Temp_0010C258 { u8 pad[0x10]; s32 value; s32 result; };
struct Temp_0010C2E0 { u8 pad[0x10]; s32 value; s32 result; };
struct Temp_0010C3F8 { u8 pad[0x10]; s32 value; s32 result; };
struct Temp_0010C900 { u8 pad[0x10]; s32 value; s32 result; };
struct Temp_0010C988 { u8 pad[0x10]; s32 value; s32 result; };
struct Temp_0010CDE0 { u8 pad[0x10]; s32 value; u8 tail[0x0C]; };
struct Temp_0010CE70 { u8 pad[0x10]; s32 value; s32 result; };
struct Temp_0010CEF8 { u8 pad[0x10]; s32 value; s32 result; };
struct Temp_0010CF80 { u8 pad[0x10]; s32 value; s32 result; };
struct Temp_0010D138 { u8 pad[0x10]; s32 value; s32 result; };
struct Temp_0010D1C0 { u8 pad[0x10]; s32 value; s32 result; };
struct Temp_0010D398 { u8 pad[0x10]; s32 value; s32 result; };
struct Temp_0010D420 { u8 pad[0x10]; s32 value; s32 result; };
struct Temp_0010D4A8 { u8 pad[0x10]; s32 value; s32 result; };
struct Temp_0010DB10 { u8 pad[0x10]; s32 value; s32 result; };
struct Temp_0010E1E0 { u8 pad[0x10]; s32 value; s32 result; };
struct Temp_0010EAA0 { u8 pad[0x10]; s32 value; s32 result; };
struct Temp_0010EEE0 { u8 pad[0x10]; s32 value; s32 result; };
struct Temp_0010EF68 { u8 pad[0x10]; s32 value; s32 result; };
struct Temp_0010F580 { u8 pad[0x10]; s32 value; s32 result; };
struct Temp_0010F9F8 { u8 pad[0x10]; s32 value; s32 result; };
struct Temp_0010FA80 { u8 pad[0x10]; s32 value; s32 result; };
struct Stack_0010CDE0 { u8 output[0x30]; Temp_0010CDE0 local; };
extern void* func_0012AF00(void*, void*);
extern void* func_0012B2F0(void*, s32);
extern void* func_0012B768(void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00130BC0(void*, s32);
extern void func_00130C20(void*, s32);
extern void func_001399A0(void*);
extern void func_001399F0(void*);
extern void func_00146E68(void*);
extern void func_0014DB68(void*);
extern void func_0014DB70(void*, s32);
extern void func_0014ED90(void*, s32);
extern void func_0015F6A0(void*, s32);
extern void func_001716F8(void*, s32);
extern void func_001717A8(void*);
extern void func_00171808(void*);
extern void func_001739A8(void*);
extern void func_00186E80(void*, s32);
extern void func_00187040(void*);
extern void func_00188540(void*);
extern void func_00189710(void*);
extern void func_001897C8(void*);
extern void func_00189880(void*);
extern void func_00189938(void*);
extern void func_00189DA0(void*, s32);
extern void func_00198348(void*, s32);
extern void func_0019CD48(void*, s32);
extern void func_0019E1A0(void*);
extern void func_0019E1F8(void*);
extern s32 func_001A2198(void*, s32);
extern void func_001CAF30(void*, s32);
extern void func_001E0380(void*, s32);
extern void func_001E2358(void*);
extern void func_001E28E8(void*);
extern void func_001E8E40(void*, s32);
extern s32 func_001FBE30(void*, s32);
extern s32 func_001FBEA0(void*);
extern s32 func_001FBF08(void*);
extern void func_001FC060(void*, s32);
extern void func_001FC090(void*, s32);
extern void func_001FC0E0(void*, s32);
extern void func_0020ADE0(void*);
extern void func_0021E930(void*, s32);
extern void func_0022DB08(void*);
extern void* func_0024B2B8(void*, s32, void*, void*, ...);
extern void func_00260270(void*, s32);
extern void func_00260298(void*, s32);
extern void func_00262280(void*, s32);
extern void func_00262450(void*, s32);
extern void func_00262708(void*, void*);
extern s32 func_00260758(void*,s32);
extern void* func_0012B2F0(void*,s32);

void* func_0010C018(void* a0, void* a1, s32, void* a3)
{
    Temp_0010C018 local;
    local.value = 0x2002;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001E0380(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010C0A0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_001E2358(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010C1E0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_001E28E8(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010C258(void* a0, void* a1, s32, void* a3)
{
    Temp_0010C258 local;
    local.value = 0x2005;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00130BC0(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010C2E0(void* a0, void* a1, s32, void* a3)
{
    Temp_0010C2E0 local;
    local.value = 0x2005;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00130C20(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010C3F8(void* a0, void* a1, s32, void* a3)
{
    Temp_0010C3F8 local;
    local.value = 0x2002;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    s32 result = func_001A2198(a1, local.result);
    func_0012B2F0(&local, result != 0);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010C678(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_001739A8(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010C900(void* a0, void* a1, s32, void* a3)
{
    Temp_0010C900 local;
    local.value = 0x6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00262450(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010C988(void* a0, void* a1, s32, void* a3)
{
    Temp_0010C988 local;
    local.value = 0x6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00262280(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010CD60(void* out,void* object,s32 unused,void* arg)
{
 u8 temp[0x18]; *(s32*)(temp+0x10)=6;
 func_0024B2B8(temp,1,arg,temp+0x10,temp+0x14);
 s32 value=func_00260758(object,*(s32*)(temp+0x14));
 func_0012B2F0(temp,value!=0);
 func_0012AF00(out,temp); func_0012BC20(temp); return out;
}

void* func_0010CDE0(void* a0, void* a1, s32, void* a3)
{
    Stack_0010CDE0 stack;
    stack.local.value = 4;
    func_0024B2B8(&stack.local, 1, a3, &stack.local.value, stack.output);
    func_0012BC20(&stack.local);
    func_0012BDD8(&stack.local, 0x22);
    func_00262708(a1, stack.output);
    func_0012AF00(a0, &stack.local);
    func_0012BC20(&stack.local);
    return a0;
}

void* func_0010CE70(void* a0, void* a1, s32, void* a3)
{
    Temp_0010CE70 local;
    local.value = 0x6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00260270(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010CEF8(void* a0, void* a1, s32, void* a3)
{
    Temp_0010CEF8 local;
    local.value = 0x6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00260298(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010CF80(void* a0, void* a1, s32, void* a3)
{
    Temp_0010CF80 local;
    local.value = 0x2033;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001E8E40(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010D0C0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_0014DB68(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010D138(void* a0, void* a1, s32, void* a3)
{
    Temp_0010D138 local;
    local.value = 0x6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0014DB70(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010D1C0(void* a0, void* a1, s32, void* a3)
{
    Temp_0010D1C0 local;
    local.value = 0x6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0014ED90(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010D248(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    s32 result = func_001FBEA0(a1);
    func_0012B2F0(local, result != 0);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010D2B8(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    s32 result = func_001FBE30(a1, 0);
    func_0012B768(local, (void*)result);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010D328(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    s32 result = func_001FBF08(a1);
    func_0012B768(local, (void*)result);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010D398(void* a0, void* a1, s32, void* a3)
{
    Temp_0010D398 local;
    local.value = 0x2002;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001FC060(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010D420(void* a0, void* a1, s32, void* a3)
{
    Temp_0010D420 local;
    local.value = 0x2002;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001FC090(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010D4A8(void* a0, void* a1, s32, void* a3)
{
    Temp_0010D4A8 local;
    local.value = 0x2002;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001FC0E0(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010D760(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_0022DB08(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010DB10(void* a0, void* a1, s32, void* a3)
{
    Temp_0010DB10 local;
    local.value = 0x10;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00186E80(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010DDA0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00187040(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010E1E0(void* a0, void* a1, s32, void* a3)
{
    Temp_0010E1E0 local;
    local.value = 0;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00189DA0(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010E460(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00189710(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010E4D8(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_001897C8(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010E550(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00189880(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010E5C8(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00189938(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010E640(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00188540(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010EAA0(void* a0, void* a1, s32, void* a3)
{
    Temp_0010EAA0 local;
    local.value = 0x10;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0021E930(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010EE68(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_0020ADE0(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010EEE0(void* a0, void* a1, s32, void* a3)
{
    Temp_0010EEE0 local;
    local.value = 0x6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00198348(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010EF68(void* a0, void* a1, s32, void* a3)
{
    Temp_0010EF68 local;
    local.value = 0x2090;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0015F6A0(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010F580(void* a0, void* a1, s32, void* a3)
{
    Temp_0010F580 local;
    local.value = 0x202F;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0019CD48(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010F788(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_0019E1A0(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010F800(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_0019E1F8(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010F9F8(void* a0, void* a1, s32, void* a3)
{
    Temp_0010F9F8 local;
    local.value = 0x2033;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001CAF30(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010FA80(void* a0, void* a1, s32, void* a3)
{
    Temp_0010FA80 local;
    local.value = 0x2033;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001716F8(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_0010FB08(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_001717A8(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010FB80(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00171808(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010FCC0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_001399F0(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010FD38(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_001399A0(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_0010FF08(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00146E68(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}


void* func_0010C800(void* a0, void* a1, s32, void* a3) ;

void* func_0010C880(void* a0, void* a1, s32, void* a3) ;

void* func_0010C800(void* a0, void* a1, s32, void* a3) { u8 local[0x10]; func_0024B2B8(local, 0, a3, 0); func_0012BC20(local); func_0012BDD8(local, 0x22); void* object = *(void**)((u8*)a1 + 0x0C); s32 offset = *(s16*)((u8*)object + 0x1C0); object = *(void**)((u8*)object + 0x1C4); ((void (*)(void*))object)((u8*)a1 + offset); func_0012AF00(a0, local); func_0012BC20(local); return a0; }

void* func_0010C880(void* a0, void* a1, s32, void* a3) { u8 local[0x10]; func_0024B2B8(local, 0, a3, 0); func_0012BC20(local); func_0012BDD8(local, 0x22); void* object = *(void**)((u8*)a1 + 0x0C); s32 offset = *(s16*)((u8*)object + 0x1B0); object = *(void**)((u8*)object + 0x1B4); ((void (*)(void*))object)((u8*)a1 + offset); func_0012AF00(a0, local); func_0012BC20(local); return a0; }


struct Stack_0010D660 { u8 pad0[0x10]; s32 value; f32 output; };
extern void* func_0022F350(void*, f32);
void* func_0010D660(void* out, void* object, s32 unused, void* arg)
{
    Stack_0010D660 stack;
    stack.value = 1;
    func_0024B2B8(&stack, 1, arg, &stack.value, &stack.output);
    func_0012B768(&stack, (void*)func_0022F350(object, stack.output));
    func_0012AF00(out, &stack);
    func_0012BC20(&stack);
    return out;
}

struct Stack_0010D6E0 { u8 pad0[0x10]; s32 value; f32 output; };
extern void* func_0022F380(void*, f32);
void* func_0010D6E0(void* out, void* object, s32 unused, void* arg)
{
    Stack_0010D6E0 stack;
    stack.value = 1;
    func_0024B2B8(&stack, 1, arg, &stack.value, &stack.output);
    func_0012B768(&stack, (void*)func_0022F380(object, stack.output));
    func_0012AF00(out, &stack);
    func_0012BC20(&stack);
    return out;
}

struct Stack_0010C778 { u8 pad0[0x10]; s32 value; f32 output; };
extern void func_00277EB0(void*, f32);
void* func_0010C778(void* out, void* object, s32 unused, void* arg)
{
    Stack_0010C778 stack;
    stack.value = 1;
    func_0024B2B8(&stack, 1, arg, &stack.value, &stack.output);
    func_0012BC20(&stack);
    func_0012BDD8(&stack, 0x22);
    func_00277EB0(object, stack.output);
    func_0012AF00(out, &stack);
    func_0012BC20(&stack);
    return out;
}

typedef unsigned int Quad_10C5D8 __attribute__((mode(TI)));
struct Pair_10C5D8 { u32 first, second; };
extern Pair_10C5D8 D_0031EA18;
extern void* func_001738C0(void*, Quad_10C5D8, s32);
void* func_0010C5D8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x40];
    *(Pair_10C5D8*)stack = D_0031EA18;
    func_0024B2B8(stack + 0x20, 2, arg, stack, stack + 0x10, stack + 0x30);
    func_0012B768(stack + 0x20, func_001738C0(context, *(Quad_10C5D8*)(stack + 0x10), *(s32*)(stack + 0x30)));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

typedef unsigned int Quad_10EB28 __attribute__((mode(TI)));
struct Pair_10EB28 { u32 first, second; };
extern Pair_10EB28 D_0031EB80;
extern void* func_001ED290(void*, Quad_10EB28, s32);
void* func_0010EB28(void* self, void* context, s32, void* arg)
{
    u8 stack[0x40];
    *(Pair_10EB28*)stack = D_0031EB80;
    func_0024B2B8(stack + 0x20, 2, arg, stack, stack + 0x10, stack + 0x30);
    func_0012B768(stack + 0x20, func_001ED290(context, *(Quad_10EB28*)(stack + 0x10), *(s32*)(stack + 0x30)));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
struct Pair_Record_0C530 { u32 first, second; };
extern Pair_Record_0C530 D_0031E838, D_0031E870, D_0031EA48, D_0031EA98, D_0031EAA0, D_0031EAE8, D_0031EBA0;
extern void func_0015AB18(void*, s32, s32);
extern void func_0015E348(void*, s32, s32);
extern void func_00186EA0(void*, s32, s32);
extern void func_00186EC0(void*, s32, s32);
extern void func_00189078(void*, s32, s32);
extern void func_001890B0(void*, s32, s32);
extern void func_00189E60(void*, s32, s32);
extern void func_001A20C0(void*, s32, s32);

void* func_0012AF00(void*, void*);
void* func_0010C530(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_0C530*)stack = D_0031E838;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_001A20C0(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_0010D530(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_0C530*)stack = D_0031EA48;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_0015AB18(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_0010DB98(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_0C530*)stack = D_0031EA98;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00186EA0(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_0010DC40(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_0C530*)stack = D_0031EAA0;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00186EC0(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_0010DFE8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_0C530*)stack = D_0031E870;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00189E60(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_0010E090(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_0C530*)stack = D_0031EAE8;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00189078(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_0010E138(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_0C530*)stack = D_0031EAE8;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_001890B0(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_0010F090(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_0C530*)stack = D_0031EBA0;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_0015E348(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Pair_Record_0C530 D_0031E870;
extern void func_00146E70(void*, s32, s32);
extern void func_0019C998(void*, s32, s32);

void* func_0012AF00(void*, void*);
void* func_0010F1C8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_0C530*)stack = D_0031E870;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_0019C998(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_0010FF80(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_0C530*)stack = D_0031E870;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00146E70(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern s32 func_001ED320(void*, Quad_10EB28, s32);
void* func_0010EBC8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x40];
    *(Pair_10EB28*)stack = D_0031EB80;
    func_0024B2B8(stack + 0x20, 2, arg, stack, stack + 0x10, stack + 0x30);
    func_0012B2F0(stack + 0x20, func_001ED320(context, *(Quad_10EB28*)(stack + 0x10), *(s32*)(stack + 0x30)) != 0);
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

extern Pair_10EB28 D_0031E8D0;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00261580(void*, s32, float);
extern void* func_0012AF00(void*, void*);
void* func_0010CAC8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_10EB28*)stack = D_0031E8D0;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00261580(context, *(s32*)(stack + 0x24), *(float*)(stack + 0x20));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Pair_10EB28 D_0031E8D0;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_002616B8(void*, s32, float);
extern void* func_0012AF00(void*, void*);
void* func_0010CB70(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_10EB28*)stack = D_0031E8D0;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_002616B8(context, *(s32*)(stack + 0x24), *(float*)(stack + 0x20));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Pair_10EB28 D_0031EB78;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_0021E870(void*, s32, float);
extern void* func_0012AF00(void*, void*);
void* func_0010E9F8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_10EB28*)stack = D_0031EB78;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_0021E870(context, *(s32*)(stack + 0x20), *(float*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Pair_10EB28 D_0031EB88;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00282F68(void*, s32, float);
extern void* func_0012AF00(void*, void*);
void* func_0010EC68(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_10EB28*)stack = D_0031EB88;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00282F68(context, *(s32*)(stack + 0x20), *(float*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Pair_10EB28 D_0031EA30;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void* func_0012AF00(void*, void*);
void* func_0010CCB8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_10EB28*)stack = D_0031EA30;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    *(s32*)((u8*)context + 0xE4) = *(s32*)(stack + 0x20);
    *(s32*)((u8*)context + 0xE8) = *(s32*)(stack + 0x24);
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

struct Triple_Record_0010C000 { u32 first, second, third; };

extern Triple_Record_0010C000 D_0031E7D8;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_001A2080(void*, s32, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_0010C478(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_0010C000*)stack = D_0031E7D8;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_001A2080(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_0010C000 D_0031EA38;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_0014DAE0(void*, s32, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_0010D008(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_0010C000*)stack = D_0031EA38;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_0014DAE0(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_0010C000 D_0031EAA8;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00186EE0(void*, s32, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_0010DCE8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_0010C000*)stack = D_0031EAA8;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00186EE0(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_0010C000 D_0031EB68;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00284A90(void*, s32, float, s32);
extern void* func_0012AF00(void*, void*);
void* func_0010E940(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_0010C000*)stack = D_0031EB68;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00284A90(context, *(s32*)(stack + 0x20), *(float*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_0010C000 D_0031EB90;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_002136A0(void*, s32, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_0010ED10(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_0010C000*)stack = D_0031EB90;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_002136A0(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_0010C000 D_0031EBA8;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_0019C9D0(void*, s32, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_0010F270(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_0010C000*)stack = D_0031EBA8;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_0019C9D0(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_0010C000 D_0031EBB8;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_0019DD10(void*, s32, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_0010F328(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_0010C000*)stack = D_0031EBB8;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_0019DD10(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_0010C000 D_0031EBD8;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_0019E138(void*, s32, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_0010F608(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_0010C000*)stack = D_0031EBD8;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_0019E138(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_0010C000 D_0031EBF8;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_001CAF70(void*, s32, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_0010F940(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_0010C000*)stack = D_0031EBF8;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_001CAF70(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_0010C000 D_0031EA20;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00261528(void*, s32, float, float);
extern void* func_0012AF00(void*, void*);
void* func_0010CA10(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_0010C000*)stack = D_0031EA20;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00261528(context, *(s32*)(stack + 0x28), *(float*)(stack + 0x20), *(float*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_0010C000 D_0031EA50;
typedef unsigned int Quad_0010D7D8 __attribute__((mode(TI)));
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00242668(void*, s32, s32, Quad_0010D7D8);
extern void* func_0012AF00(void*, void*);
void* func_0010D7D8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x40];
    *(Triple_Record_0010C000*)stack = D_0031EA50;
    func_0024B2B8(stack + 0x20, 3, arg, stack, stack + 0x30, stack + 0x34, stack + 0x10);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_00242668(context, *(s32*)(stack + 0x30), *(s32*)(stack + 0x34), *(Quad_0010D7D8*)(stack + 0x10));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

extern Triple_Record_0010C000 D_0031EA60;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_002426C8(void*, s32, s32, void*);
extern void* func_0012AF00(void*, void*);
void* func_0010D890(void* self, void* context, s32, void* arg)
{
    u8 stack[0x60];
    *(Triple_Record_0010C000*)stack = D_0031EA60;
    func_0024B2B8(stack + 0x40, 3, arg, stack, stack + 0x50, stack + 0x54, stack + 0x10);
    func_0012BC20(stack + 0x40);
    func_0012BDD8(stack + 0x40, 0x22);
    func_002426C8(context, *(s32*)(stack + 0x50), *(s32*)(stack + 0x54), stack + 0x10);
    func_0012AF00(self, stack + 0x40);
    func_0012BC20(stack + 0x40);
    return self;
}

extern Triple_Record_0010C000 D_0031EC08;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_0027C830(void*, s32, void*, float);
extern void* func_0012AF00(void*, void*);
void* func_0010FBF8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x40];
    *(Triple_Record_0010C000*)stack = D_0031EC08;
    func_0024B2B8(stack + 0x20, 3, arg, stack, stack + 0x30, stack + 0x34, stack + 0x10);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_0027C830(context, *(s32*)(stack + 0x30), stack + 0x10, *(float*)(stack + 0x34));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

extern Triple_Record_0010C000 D_0031EBC8;
extern void func_0019DD38(void*, s32, void*, void*);

void* func_0010F3E0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x50];
    *(Triple_Record_0010C000*)stack = D_0031EBC8;
    func_0024B2B8(stack + 0x30, 3, arg, stack, stack + 0x40, stack + 0x10, stack + 0x20);
    func_0012BC20(stack + 0x30);
    func_0012BDD8(stack + 0x30, 0x22);
    func_0019DD38(context, *(s32*)(stack + 0x40), stack + 0x10, stack + 0x20);
    func_0012AF00(self, stack + 0x30);
    func_0012BC20(stack + 0x30);
    return self;
}

extern void func_0019DD80(void*, s32, void*, void*);

void* func_0010F4B0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x50];
    *(Triple_Record_0010C000*)stack = D_0031EBC8;
    func_0024B2B8(stack + 0x30, 3, arg, stack, stack + 0x40, stack + 0x10, stack + 0x20);
    func_0012BC20(stack + 0x30);
    func_0012BDD8(stack + 0x30, 0x22);
    func_0019DD80(context, *(s32*)(stack + 0x40), stack + 0x10, stack + 0x20);
    func_0012AF00(self, stack + 0x30);
    func_0012BC20(stack + 0x30);
    return self;
}

struct Record_5_0010C000 { u32 words[5]; };
extern Record_5_0010C000 D_0031EAB8;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*, void*, void*);
extern void func_00186000(void*, s32, s32, s32, s32, s32);

void* func_0010DE18(void* self, void* context, s32, void* arg)
{
    u8 stack[0x50];
    *(Record_5_0010C000*)stack = D_0031EAB8;
    func_0024B2B8(stack + 0x20, 5, arg, stack, stack + 0x30, stack + 0x34, stack + 0x38, stack + 0x3C, stack + 0x40);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_00186000(context, *(s32*)(stack + 0x30), *(s32*)(stack + 0x34), *(s32*)(stack + 0x38), *(s32*)(stack + 0x3C), *(s32*)(stack + 0x40));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

extern Record_5_0010C000 D_0031EB38;
extern void func_002832E8(void*, s32, s32, s32, float, s32);

void* func_0010E780(void* self, void* context, s32, void* arg)
{
    u8 stack[0x50];
    *(Record_5_0010C000*)stack = D_0031EB38;
    func_0024B2B8(stack + 0x20, 5, arg, stack, stack + 0x30, stack + 0x34, stack + 0x38, stack + 0x3C, stack + 0x40);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_002832E8(context, *(s32*)(stack + 0x30), *(s32*)(stack + 0x34), *(s32*)(stack + 0x38), *(float*)(stack + 0x3C), *(s32*)(stack + 0x40));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

extern Record_5_0010C000 D_0031EB50;
extern void func_00283310(void*, s32, s32, s32, float, s32);

void* func_0010E860(void* self, void* context, s32, void* arg)
{
    u8 stack[0x50];
    *(Record_5_0010C000*)stack = D_0031EB50;
    func_0024B2B8(stack + 0x20, 5, arg, stack, stack + 0x30, stack + 0x34, stack + 0x38, stack + 0x3C, stack + 0x40);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_00283310(context, *(s32*)(stack + 0x30), *(s32*)(stack + 0x34), *(s32*)(stack + 0x38), *(float*)(stack + 0x3C), *(s32*)(stack + 0x40));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

struct Record_6_0010C000 { u32 words[6]; };
extern Record_6_0010C000 D_0031EAD0;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*, void*, void*, void*);
extern void func_00186080(void*, s32, s32, s32, s32, s32, s32);

void* func_0010DEF8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x50];
    *(Record_6_0010C000*)stack = D_0031EAD0;
    func_0024B2B8(stack + 0x20, 6, arg, stack, stack + 0x30, stack + 0x34, stack + 0x38, stack + 0x3C, stack + 0x40, stack + 0x44);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_00186080(context, *(s32*)(stack + 0x30), *(s32*)(stack + 0x34), *(s32*)(stack + 0x38), *(s32*)(stack + 0x3C), *(s32*)(stack + 0x40), *(s32*)(stack + 0x44));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

typedef unsigned int Quad_DA20 __attribute__((mode(TI)));
extern Record_6_0010C000 D_0031EA80;
extern void func_002427E0(void*, s32, Quad_DA20, float, float, float, float);

void* func_0010DA20(void* self, void* context, s32, void* arg)
{
    u8 stack[0x60];
    *(Record_6_0010C000*)stack = D_0031EA80;
    func_0024B2B8(stack + 0x30, 6, arg, stack, stack + 0x40, stack + 0x44, stack + 0x48, stack + 0x4C, stack + 0x50, stack + 0x20);
    func_0012BC20(stack + 0x30);
    func_0012BDD8(stack + 0x30, 0x22);
    func_002427E0(context, *(s32*)(stack + 0x40), *(Quad_DA20*)(stack + 0x20), *(float*)(stack + 0x44), *(float*)(stack + 0x48), *(float*)(stack + 0x4C), *(float*)(stack + 0x50));
    func_0012AF00(self, stack + 0x30);
    func_0012BC20(stack + 0x30);
    return self;
}

struct Record_7_0010C000 { u32 words[7]; };
extern Record_7_0010C000 D_0031EB08;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*, void*, void*, void*, void*);
extern void func_00188198(void*, s32, s32, s32, s32, s32, s32, s32);

void* func_0010E358(void* self, void* context, s32, void* arg)
{
    u8 stack[0x50];
    *(Record_7_0010C000*)stack = D_0031EB08;
    func_0024B2B8(stack + 0x20, 7, arg, stack, stack + 0x30, stack + 0x34, stack + 0x38, stack + 0x3C, stack + 0x40, stack + 0x44, stack + 0x48);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_00188198(context, *(s32*)(stack + 0x30), *(s32*)(stack + 0x34), *(s32*)(stack + 0x38), *(s32*)(stack + 0x3C), *(s32*)(stack + 0x40), *(s32*)(stack + 0x44), *(s32*)(stack + 0x48));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

extern Record_5_0010C000 D_0031EAF0;
extern void func_00188118(void*, s32, void*, s32, s32, s32);

void* func_0010E260(void* self, void* context, s32, void* arg)
{
    u8 stack[0x50];
    *(Record_5_0010C000*)stack = D_0031EAF0;
    *(s16*)(stack + 0x20) = -1;
    func_0024B2B8(stack + 0x30, 5, arg, stack, stack + 0x40, stack + 0x20, stack + 0x44, stack + 0x48, stack + 0x4C);
    func_0012BC20(stack + 0x30);
    func_0012BDD8(stack + 0x30, 0x22);
    func_00188118(context, *(s32*)(stack + 0x40), stack + 0x20, *(s32*)(stack + 0x44), *(s32*)(stack + 0x48), *(s32*)(stack + 0x4C));
    func_0012AF00(self, stack + 0x30);
    func_0012BC20(stack + 0x30);
    func_0012BC20(stack + 0x20);
    return self;
}

struct Record_4_0010C000 { u32 words[4]; };
typedef unsigned int Quad_0010C118 __attribute__((mode(TI)));
extern Record_4_0010C000 D_0031EA08;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*, void*);
extern void func_001E2388(void*, s32, s32, float, Quad_0010C118);

void* func_0010C118(void* self, void* context, s32, void* arg)
{
    u8 stack[0x40];
    *(Record_4_0010C000*)stack = D_0031EA08;
    func_0024B2B8(stack + 0x20, 4, arg, stack, stack + 0x30, stack + 0x34, stack + 0x38, stack + 0x10);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_001E2388(context, *(s32*)(stack + 0x30), *(s32*)(stack + 0x34), *(float*)(stack + 0x38), *(Quad_0010C118*)(stack + 0x10));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

extern Record_4_0010C000 D_0031EA70;
extern void func_00242748(void*, s32, s32, float, float);

void* func_0010D958(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Record_4_0010C000*)stack = D_0031EA70;
    func_0024B2B8(stack + 0x10, 4, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28, stack + 0x2C);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00242748(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(float*)(stack + 0x28), *(float*)(stack + 0x2C));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Record_4_0010C000 D_0031EB28;
extern void func_002832C0(void*, s32, s32, float, s32);

void* func_0010E6B8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Record_4_0010C000*)stack = D_0031EB28;
    func_0024B2B8(stack + 0x10, 4, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28, stack + 0x2C);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_002832C0(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(float*)(stack + 0x28), *(s32*)(stack + 0x2C));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Record_4_0010C000 D_0031E828;
extern void func_0019E160(void*, s32, s32, s32, s32);

void* func_0010F6C0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Record_4_0010C000*)stack = D_0031E828;
    func_0024B2B8(stack + 0x10, 4, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28, stack + 0x2C);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_0019E160(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28), *(s32*)(stack + 0x2C));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Record_4_0010C000 D_0031EBE8;
extern void func_0019F588(void*, s32, s32, s32, float);

void* func_0010F878(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Record_4_0010C000*)stack = D_0031EBE8;
    func_0024B2B8(stack + 0x10, 4, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28, stack + 0x2C);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_0019F588(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28), *(float*)(stack + 0x2C));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

struct Record_3_0010C000 { u32 words[3]; };
typedef unsigned int Quad_0010FDB0 __attribute__((mode(TI)));
extern Record_3_0010C000 D_0031EC18;
extern void func_00139AC8(void*, Quad_0010FDB0, Quad_0010FDB0, float);

void* func_0010FDB0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x50];
    *(Record_3_0010C000*)stack = D_0031EC18;
    func_0024B2B8(stack + 0x30, 3, arg, stack, stack + 0x40, stack + 0x10, stack + 0x20);
    func_0012BC20(stack + 0x30);
    func_0012BDD8(stack + 0x30, 0x22);
    func_00139AC8(context, *(Quad_0010FDB0*)(stack + 0x10), *(Quad_0010FDB0*)(stack + 0x20), *(float*)(stack + 0x40));
    func_0012AF00(self, stack + 0x30);
    func_0012BC20(stack + 0x30);
    return self;
}

typedef long long Quad_0010D5D8 __attribute__((vector_size(16)));
struct Temp_0010D5D8 { u8 pad[0x10]; s32 value; s32 result; u8 tail[8]; };
struct Stack_0010D5D8 { Quad_0010D5D8 result; Temp_0010D5D8 local; };
extern s32 func_0022F2E0(void*, Quad_0010D5D8);
extern void* func_0012B768(void*, s32);
void* func_0010D5D8(void* self, void* context, s32, void* arg)
{
    Stack_0010D5D8 stack;
    stack.local.value = 2;
    func_0024B2B8(&stack.local, 1, arg, &stack.local.value, &stack.result);
    func_0012B768(&stack.local, func_0022F2E0(context, stack.result));
    func_0012AF00(self, &stack.local);
    func_0012BC20(&stack.local);
    return self;
}
