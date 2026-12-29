// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern void* func_0024B2B8(void*, s32, void*, void*, ...);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void* func_0012B768(void*, s32);
extern void* func_0012AF00(void*, void*);
extern void* func_0012B2F0(void*, s32);
extern s32 func_002542C8(void*, s32);
extern void func_002542E8(void*);
extern void func_00254320(void*, s32);
extern void func_00254348(void*, s32);
extern void func_002543F8(void*);
extern void func_00254400(void*, s32);
extern void func_00254428(void*, s32);
extern void func_002544D8(void*);
extern s32 func_002533C0(void*, s32);
extern s32 func_001F1738(void*, s32);
extern s32 func_001F1780(void*, s32);
extern s32 func_00198540(void*, s32);
extern s32 func_001985A8(void*, s32);
extern s32 func_001985F0(void*, s32);
extern s32 func_00170500(void*, s32);
extern void* func_0012B270(void*, s32);
extern void func_00257798(void*);
extern void func_0016FF08(void*, s32);
extern void func_001701B0(void*, s32);
extern void func_00170328(void*);
extern s32 func_00239DB8(void*, s32);
extern s32 func_00239FE0(void*, s32);
extern void func_00239C20(void*);
extern void func_0014CB98(void*, f32);
extern void func_0014CE20(void*);
extern void func_001D6ED8(void*, s32);
extern void func_001D6F00(void*, s32);
extern void func_0015C260(void*, s32);
extern void func_0015C2B8(void*, s32);
extern void func_0015C340(void*, s32);
extern void func_0015C4A8(void*, s32);
extern void func_0015C4F8(void*, s32);
extern void func_002237F8(void*, s32);
extern void func_00223820(void*, s32);
extern void func_00223858(void*);
extern void func_002248F0(void*);
extern void func_00139510(void*, s32);
extern void func_00139538(void*, s32);
extern void func_00139590(void*);
extern void func_001395C0(void*, s32);
extern void func_00212770(void*, s32);
extern void func_00172710(void*, s32);
extern void func_00172850(void*, s32);
extern void func_001728A0(void*, s32);
extern void func_00172D10(void*, s32);
extern void func_00172AE8(void*, s32);
extern s32 func_001FE728(void*, s32);
extern s32 func_001FE950(void*, s32);
extern void func_00203078(void*);
extern void func_00203030(void*);
extern void func_001FD400(void*);
extern void func_001FD4D0(void*, s32);
extern void func_00178138(void*, f32);
extern void func_00178150(void*);
extern void func_00178160(void*);
extern void func_00177838(void*);
extern void func_00179E10(void*);
extern f32 func_0023A850(void*, s32);
extern void func_0012B2B0(void*, f32);
extern void func_00197690(void*, s32);
extern void func_00197298(void*, s32);
extern void func_001FD460(void*, s32*);
extern void func_001FD2C0(void*, void*);
extern void func_001972B8(void*, void*);
extern void func_001972F8(void*, void*);
struct Temp_Quad128 { u64 low; u64 high; };
extern s32 func_0027F258(void*, Temp_Quad128);
extern void func_0015CB70(void*, s32);
extern void func_0015C260(void*, s32);
extern void func_0015C2B8(void*, s32);
extern void func_0015C340(void*, s32);
extern void func_0015C4A8(void*, s32);
extern void func_0015C4F8(void*, s32);
struct Temp_104000
{
    u8 pad0[0x10];
    s32 value;
    s32 result;
    u8 pad18[0x20 - 0x18];
};
struct Temp_104Float
{
    u8 pad0[0x10];
    s32 value;
    f32 result;
    u8 pad18[0x20 - 0x18];
};

void* func_00104008(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 0x2002;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_002542C8(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00104090(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_002542E8(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00104108(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 7;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00254320(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00104190(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 7;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00254348(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00104218(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_002543F8(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00104290(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 7;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00254400(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00104318(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 7;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00254428(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_001043A0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_002544D8(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00104418(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 0x100F;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012B2F0(&local, func_002533C0(a1, local.result) != 0);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00104578(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 5;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001F1738(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00104600(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001F1780(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00104688(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001F1780(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00104710(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 0x2086;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00198540(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00104798(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 0x2086;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001985A8(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00104820(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 0x2086;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012B2F0(&local, func_001985F0(a1, local.result) != 0);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_001049F0(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 0x2002;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012B270(&local, func_00170500(*(void**)((u8*)a1 + 0x10D0), local.result));
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00104C18(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00257798(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00104EB8(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 7;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0016FF08(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00104FE8(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 0x2002;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001701B0(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00105070(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00170328(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00105190(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 0x2002;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012B270(&local, func_00170500(a1, local.result));
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00105810(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00239DB8(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00105898(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012B2B0(&local, func_0023A850(a1, local.result));
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00105918(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00239FE0(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_001059A0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00239C20(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00105A18(void* a0, void* a1, s32, void* a3)
{
    Temp_104Float local;
    local.value = 1;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0014CB98(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00105AA0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_0014CE20(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00105B18(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001D6ED8(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00105BA0(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 7;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001D6F00(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00105CE0(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0015C260((u8*)a1 + 0x130, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00105D68(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 0x2002;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0015C2B8((u8*)a1 + 0x130, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00105DF0(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 0x2002;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0015C340((u8*)a1 + 0x130, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00105E78(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 7;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0015C4A8((u8*)a1 + 0x130, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00105F00(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 7;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0015C4F8((u8*)a1 + 0x130, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00105F88(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0015CB70(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00106238(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    void* table = *(void**)((u8*)a1 + 0x21C);
    u8* base = (u8*)a1 + 0x130;
    s32 offset = *(s16*)((u8*)table + 0x10);
    table = *(void**)((u8*)table + 0x14);
    ((void (*)(void*))table)(base + offset);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_001062C0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    void* table = *(void**)((u8*)a1 + 0x21C);
    u8* base = (u8*)a1 + 0x130;
    s32 offset = *(s16*)((u8*)table + 0x18);
    table = *(void**)((u8*)table + 0x1C);
    ((void (*)(void*))table)(base + offset);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00106348(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0015C260((u8*)a1 + 0x120, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_001063D0(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 0x2002;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0015C2B8((u8*)a1 + 0x120, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00106458(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 0x2002;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0015C340((u8*)a1 + 0x120, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_001064E0(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 7;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0015C4A8((u8*)a1 + 0x120, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00106568(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 7;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_0015C4F8((u8*)a1 + 0x120, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00106818(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    void* table = *(void**)((u8*)a1 + 0x20C);
    u8* base = (u8*)a1 + 0x120;
    s32 offset = *(s16*)((u8*)table + 0x10);
    table = *(void**)((u8*)table + 0x14);
    ((void (*)(void*))table)(base + offset);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_001068A0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    void* table = *(void**)((u8*)a1 + 0x20C);
    u8* base = (u8*)a1 + 0x120;
    s32 offset = *(s16*)((u8*)table + 0x18);
    table = *(void**)((u8*)table + 0x1C);
    ((void (*)(void*))table)(base + offset);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00106928(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 7;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_002237F8(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_001069B0(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 7;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00223820(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00106A38(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00223858(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00106BF0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_002248F0(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00106C68(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00139510(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00106CF0(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 0x2002;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00139538(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00106D78(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00139590(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00106DF0(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 7;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001395C0(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00106E78(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 0x202F;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00212770(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00106F00(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00172710(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00107030(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00172850(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00107160(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001728A0(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00107290(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00172D10(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00107318(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00172AE8(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_001073A0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012B768(local, func_001FE728(a1, 1));
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00107410(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012B768(&local, func_001FE950(a1, local.result));
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00107490(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00203078(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00107508(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00203030(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00107580(void* a0, void* a1, s32, void* a3)
{
    u8 result[0x10];
    Temp_104000 local;
    local.value = 10;
    func_0024B2B8(&local, 1, a3, &local.value, result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001FD2C0(a1, result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_001077A8(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_001FD400(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00107820(void* a0, void* a1, s32, void* a3)
{
    u8 result[0x10];
    Temp_104000 local;
    local.value = 10;
    func_0024B2B8(&local, 1, a3, &local.value, result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001FD460(a1, (s32*)result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_001078B0(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 5;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001FD4D0(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00107A58(void* a0, void* a1, s32, void* a3)
{
    Temp_104Float local;
    local.value = 1;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00178138(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00107AE0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00178150(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00107B58(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00178160(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00107BD0(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00177838(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00107C48(void* a0, void* a1, s32, void* a3)
{
    u8 local[0x10];
    func_0024B2B8(local, 0, a3, 0);
    func_0012BC20(local);
    func_0012BDD8(local, 0x22);
    func_00179E10(a1);
    func_0012AF00(a0, local);
    func_0012BC20(local);
    return a0;
}

void* func_00107DB0(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 0x203A;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00197690(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00107E38(void* a0, void* a1, s32, void* a3)
{
    Temp_104000 local;
    local.value = 6;
    func_0024B2B8(&local, 1, a3, &local.value, &local.result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_00197298(a1, local.result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00107EC0(void* a0, void* a1, s32, void* a3)
{
    u8 result[0x10];
    Temp_104000 local;
    local.value = 10;
    func_0024B2B8(&local, 1, a3, &local.value, result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001972B8(a1, result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

void* func_00107F50(void* a0, void* a1, s32, void* a3)
{
    u8 result[0x10];
    Temp_104000 local;
    local.value = 10;
    func_0024B2B8(&local, 1, a3, &local.value, result);
    func_0012BC20(&local);
    func_0012BDD8(&local, 0x22);
    func_001972F8(a1, result);
    func_0012AF00(a0, &local);
    func_0012BC20(&local);
    return a0;
}

extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
struct Pair_Record_04000 { u32 first, second; };
extern Pair_Record_04000 D_0031E740, D_0031E780, D_0031E788, D_0031E7A0, D_0031E7A8, D_0031E7D0, D_0031E7E8, D_0031E868, D_0031E870;
extern void func_00163D30(void*, s32, s32);
extern void func_0016FE30(void*, s32, s32);
extern void func_00170018(void*, s32, s32);
extern void func_001703C8(void*, s32, s32);
extern void func_001727C8(void*, s32, s32);
extern void func_00172878(void*, s32, s32);
extern void func_001728C8(void*, s32, s32);
extern void func_00197338(void*, s32, s32);
extern void func_00256BE0(void*, s32, s32);
extern void func_00256C30(void*, s32, s32);
extern void func_00257FC0(void*, s32, s32);

void* func_0012AF00(void*, void*);
void* func_00104A70(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_04000*)stack = D_0031E7A8;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00163D30(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_00104D68(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_04000*)stack = D_0031E7D0;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00257FC0(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_00104E10(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_04000*)stack = D_0031E780;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_0016FE30(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_00104F40(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_04000*)stack = D_0031E788;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00170018(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_001050E8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_04000*)stack = D_0031E7A0;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_001703C8(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_001052C8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_04000*)stack = D_0031E7E8;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00256BE0(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_00105370(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_04000*)stack = D_0031E7E8;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00256C30(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_00106F88(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_04000*)stack = D_0031E868;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_001727C8(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_001070B8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_04000*)stack = D_0031E870;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00172878(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_001071E8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_04000*)stack = D_0031E870;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_001728C8(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

void* func_0012AF00(void*, void*);
void* func_00107FE0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_04000*)stack = D_0031E740;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00197338(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

typedef unsigned int Quad_001048A0 __attribute__((mode(TI)));
extern Pair_Record_04000 D_0031E798;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00255BD0(void*, s32, Quad_001048A0);
extern void* func_0012AF00(void*, void*);
void* func_001048A0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x40];
    *(Pair_Record_04000*)stack = D_0031E798;
    func_0024B2B8(stack + 0x20, 2, arg, stack, stack + 0x30, stack + 0x10);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_00255BD0(context, *(s32*)(stack + 0x30), *(Quad_001048A0*)(stack + 0x10));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

extern Pair_Record_04000 D_0031E7A0;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_001703C8(void*, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_00104948(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_04000*)stack = D_0031E7A0;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_001703C8(*(void**)((u8*)context + 0x10D0), *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Pair_Record_04000 D_0031E838;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_0015C650(void*, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_001060D8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_04000*)stack = D_0031E838;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_0015C650((u8*)context + 0x130, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Pair_Record_04000 D_0031E838;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_0015C650(void*, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_001066B8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_04000*)stack = D_0031E838;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_0015C650((u8*)context + 0x120, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

struct Triple_Record_00104000 { u32 first, second, third; };

extern Triple_Record_00104000 D_0031E7F0;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern s32 func_002399C8(void*, s32, s32, s32);
extern void* func_0012AF00(void*, void*);
extern void func_0012BC20(void*);
void* func_001055E8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_00104000*)stack = D_0031E7F0;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012B768(stack + 0x10, func_002399C8(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28)));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Pair_Record_04000 D_0031E648;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00256C98(void*, float, float);
extern void* func_0012AF00(void*, void*);
void* func_00105418(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Pair_Record_04000*)stack = D_0031E648;
    func_0024B2B8(stack + 0x10, 2, arg, stack, stack + 0x20, stack + 0x24);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00256C98(context, *(float*)(stack + 0x20), *(float*)(stack + 0x24));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Pair_Record_04000 D_0031E720;
typedef unsigned int Quad_00105548 __attribute__((mode(TI)));
extern s32 func_0027F390(void*, Quad_00105548, float);
extern void* func_0012B2F0(void*, s32);
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void* func_0012AF00(void*, void*);
void* func_00105548(void* self, void* context, s32, void* arg)
{
    u8 stack[0x40];
    *(Pair_Record_04000*)stack = D_0031E720;
    func_0024B2B8(stack + 0x20, 2, arg, stack, stack + 0x10, stack + 0x30);
    func_0012B2F0(stack + 0x20, func_0027F390(context, *(Quad_00105548*)(stack + 0x10), *(float*)(stack + 0x30)) != 0);
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

extern Pair_Record_04000 D_0031E878;
extern void func_001FD320(void*, void*, float);
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void* func_0012AF00(void*, void*);
void* func_00107610(void* self, void* context, s32, void* arg)
{
    u8 stack[0x40];
    *(Pair_Record_04000*)stack = D_0031E878;
    func_0024B2B8(stack + 0x20, 2, arg, stack, stack + 0x10, stack + 0x30);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_001FD320(context, stack + 0x10, *(float*)(stack + 0x30));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

extern Triple_Record_00104000 D_0031E7D8;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00256BD0(void*, s32, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_00105210(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_00104000*)stack = D_0031E7D8;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00256BD0(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_00104000 D_0031E810;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_00239778(void*, s32, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_00105758(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_00104000*)stack = D_0031E810;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_00239778(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_00104000 D_0031E7D8;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_0015C688(void*, s32, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_00106180(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_00104000*)stack = D_0031E7D8;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_0015C688((u8*)context + 0x130, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Triple_Record_00104000 D_0031E7D8;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*);
extern void func_0012BC20(void*);
extern void func_0012BDD8(void*, s32);
extern void func_0015C688(void*, s32, s32, s32);
extern void* func_0012AF00(void*, void*);
void* func_00106760(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Triple_Record_00104000*)stack = D_0031E7D8;
    func_0024B2B8(stack + 0x10, 3, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_0015C688((u8*)context + 0x120, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

struct Record_5_00104000 { u32 words[5]; };
extern Record_5_00104000 D_0031E880;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*, void*, void*);
extern void func_001FD390(void*, s32, float, float, float, float);

void* func_001076C8(void* self, void* context, s32, void* arg)
{
    u8 stack[0x50];
    *(Record_5_00104000*)stack = D_0031E880;
    func_0024B2B8(stack + 0x20, 5, arg, stack, stack + 0x30, stack + 0x34, stack + 0x38, stack + 0x3C, stack + 0x40);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_001FD390(context, *(s32*)(stack + 0x30), *(float*)(stack + 0x34), *(float*)(stack + 0x38), *(float*)(stack + 0x3C), *(float*)(stack + 0x40));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

struct Record_8_00104000 { u32 words[8]; };
extern Record_8_00104000 D_0031E898;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
extern void func_001FDD40(void*, s32, s32, s32, s32, s32, s32, s32, s32);

void* func_00107938(void* self, void* context, s32, void* arg)
{
    u8 stack[0x50];
    *(Record_8_00104000*)stack = D_0031E898;
    func_0024B2B8(stack + 0x20, 8, arg, stack, stack + 0x30, stack + 0x34, stack + 0x38, stack + 0x3C, stack + 0x40, stack + 0x44, stack + 0x48, stack + 0x4C);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    func_001FDD40(context, *(s32*)(stack + 0x30), *(s32*)(stack + 0x34), *(s32*)(stack + 0x38), *(s32*)(stack + 0x3C), *(s32*)(stack + 0x40), *(s32*)(stack + 0x44), *(s32*)(stack + 0x48), *(s32*)(stack + 0x4C));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}

struct Record_10_00104000 { u32 words[10]; };
extern Record_10_00104000 D_0031E840;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
extern void func_00224ED0(void*, s32, float, float, float, s32, s32, float, float, float, s32);

void* func_00106AB0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x70];
    *(Record_10_00104000*)stack = D_0031E840;
    func_0024B2B8(stack + 0x30, 10, arg, stack, stack + 0x40, stack + 0x44, stack + 0x48, stack + 0x4C, stack + 0x50, stack + 0x54, stack + 0x58, stack + 0x5C, stack + 0x60, stack + 0x64);
    func_0012BC20(stack + 0x30);
    func_0012BDD8(stack + 0x30, 0x22);
    func_00224ED0(context, *(s32*)(stack + 0x40), *(float*)(stack + 0x44), *(float*)(stack + 0x48), *(float*)(stack + 0x4C), *(s32*)(stack + 0x50), *(s32*)(stack + 0x54), *(float*)(stack + 0x58), *(float*)(stack + 0x5C), *(float*)(stack + 0x60), *(s32*)(stack + 0x64));
    func_0012AF00(self, stack + 0x30);
    func_0012BC20(stack + 0x30);
    return self;
}

struct Record_6_00104000 { u32 words[6]; };
typedef unsigned int Quad_00107CC0 __attribute__((mode(TI)));
extern Record_6_00104000 D_0031E8B8;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*, void*, void*, void*);
extern void func_00179E58(void*, s32, s32, Quad_00107CC0, Quad_00107CC0, float, float);

void* func_00107CC0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x60];
    *(Record_6_00104000*)stack = D_0031E8B8;
    func_0024B2B8(stack + 0x40, 6, arg, stack, stack + 0x50, stack + 0x54, stack + 0x20, stack + 0x30, stack + 0x58, stack + 0x5C);
    func_0012BC20(stack + 0x40);
    func_0012BDD8(stack + 0x40, 0x22);
    func_00179E58(context, *(s32*)(stack + 0x50), *(s32*)(stack + 0x54), *(Quad_00107CC0*)(stack + 0x20), *(Quad_00107CC0*)(stack + 0x30), *(float*)(stack + 0x58), *(float*)(stack + 0x5C));
    func_0012AF00(self, stack + 0x40);
    func_0012BC20(stack + 0x40);
    return self;
}

struct Record_4_00104000 { u32 words[4]; };
typedef unsigned int Quad_00104C90 __attribute__((mode(TI)));
extern Record_4_00104000 D_0031E7C0;
extern void func_0024B2B8(void*, s32, void*, void*, void*, void*, void*, void*);
extern void func_00257E98(void*, Quad_00104C90, Quad_00104C90, Quad_00104C90, void*);

void* func_00104C90(void* self, void* context, s32, void* arg)
{
    u8 stack[0x60];
    *(Record_4_00104000*)stack = D_0031E7C0;
    func_0024B2B8(stack + 0x50, 4, arg, stack, stack + 0x10, stack + 0x20, stack + 0x30, stack + 0x40);
    func_0012BC20(stack + 0x50);
    func_0012BDD8(stack + 0x50, 0x22);
    func_00257E98(context, *(Quad_00104C90*)(stack + 0x10), *(Quad_00104C90*)(stack + 0x20), *(Quad_00104C90*)(stack + 0x30), stack + 0x40);
    func_0012AF00(self, stack + 0x50);
    func_0012BC20(stack + 0x50);
    return self;
}

extern Record_4_00104000 D_0031E828;
extern void func_0015C610(void*, s32, s32, s32, s32);

void* func_00106010(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Record_4_00104000*)stack = D_0031E828;
    func_0024B2B8(stack + 0x10, 4, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28, stack + 0x2C);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_0015C610((u8*)context + 0x130, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28), *(s32*)(stack + 0x2C));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}


void* func_001065F0(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Record_4_00104000*)stack = D_0031E828;
    func_0024B2B8(stack + 0x10, 4, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28, stack + 0x2C);
    func_0012BC20(stack + 0x10);
    func_0012BDD8(stack + 0x10, 0x22);
    func_0015C610((u8*)context + 0x120, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28), *(s32*)(stack + 0x2C));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

struct Record_2_00104000 { u32 words[2]; };
extern Record_2_00104000 D_0031E790;
extern void func_00255B28(void*, void*, void*);

void* func_00104498(void* self, void* context, s32, void* arg)
{
    u8 stack[0x40];
    *(Record_2_00104000*)stack = D_0031E790;
    *(s16*)(stack + 0x10) = -1;
    *(s16*)(stack + 0x20) = -1;
    func_0024B2B8(stack + 0x30, 2, arg, stack, stack + 0x10, stack + 0x20);
    func_0012BC20(stack + 0x30);
    func_0012BDD8(stack + 0x30, 0x22);
    func_00255B28(context, stack + 0x10, stack + 0x20);
    func_0012AF00(self, stack + 0x30);
    func_0012BC20(stack + 0x30);
    func_0012BC20(stack + 0x20);
    func_0012BC20(stack + 0x10);
    return self;
}

extern Record_4_00104000 D_0031E7B0;
extern void func_002578D8(void*, s32, void*, void*, s32);

void* func_00104B18(void* self, void* context, s32, void* arg)
{
    u8 stack[0x50];
    *(Record_4_00104000*)stack = D_0031E7B0;
    *(s16*)(stack + 0x10) = -1;
    *(s16*)(stack + 0x20) = -1;
    func_0024B2B8(stack + 0x30, 4, arg, stack, stack + 0x40, stack + 0x10, stack + 0x20, stack + 0x44);
    func_0012BC20(stack + 0x30);
    func_0012BDD8(stack + 0x30, 0x22);
    func_002578D8(context, *(s32*)(stack + 0x40), stack + 0x10, stack + 0x20, *(s32*)(stack + 0x44));
    func_0012AF00(self, stack + 0x30);
    func_0012BC20(stack + 0x30);
    func_0012BC20(stack + 0x20);
    func_0012BC20(stack + 0x10);
    return self;
}

typedef long long Quad_001054C0 __attribute__((vector_size(16)));
struct Temp_001054C0 { u8 pad[0x10]; s32 value; s32 result; u8 tail[8]; };
struct Stack_001054C0 { Quad_001054C0 result; Temp_001054C0 local; };
extern s32 func_0027F258(void*, Quad_001054C0);
void* func_001054C0(void* self, void* context, s32, void* arg)
{
    Stack_001054C0 stack;
    stack.local.value = 2;
    func_0024B2B8(&stack.local, 1, arg, &stack.local.value, &stack.result);
    func_0012B2F0(&stack.local, func_0027F258(context, stack.result) != 0);
    func_0012AF00(self, &stack.local);
    func_0012BC20(&stack.local);
    return self;
}

struct Record_00105698 { u32 words[4]; };
extern Record_00105698 D_0031E800;
extern s32 func_002399F0(void*, s32, s32, s32, s32);
void* func_00105698(void* self, void* context, s32, void* arg)
{
    u8 stack[0x30];
    *(Record_00105698*)stack = D_0031E800;
    func_0024B2B8(stack + 0x10, 4, arg, stack, stack + 0x20, stack + 0x24, stack + 0x28, stack + 0x2C);


    func_0012B768(stack + 0x10, func_002399F0(context, *(s32*)(stack + 0x20), *(s32*)(stack + 0x24), *(s32*)(stack + 0x28), *(s32*)(stack + 0x2C)));
    func_0012AF00(self, stack + 0x10);
    func_0012BC20(stack + 0x10);
    return self;
}

struct __attribute__((packed)) Pair_00105C28 { u32 a, b; };
typedef long long Quad_00105C28 __attribute__((vector_size(16)));
extern Pair_00105C28 D_0031E820;
typedef void (*Call_00105C28)(void*, s32, Quad_00105C28);
void* func_00105C28(void* self, u8* context, s32 unused, void* arg) {
    u8 stack[0x40];
    *(Pair_00105C28*)stack = D_0031E820;
    func_0024B2B8(stack + 0x20, 2, arg, stack, stack + 0x30, stack + 0x10);
    func_0012BC20(stack + 0x20);
    func_0012BDD8(stack + 0x20, 0x22);
    u8* table = *(u8**)(context + 0xC);
    (*(Call_00105C28*)(table + 0x294))(context + *(s16*)(table + 0x290),
                            *(s32*)(stack + 0x30), *(Quad_00105C28*)(stack + 0x10));
    func_0012AF00(self, stack + 0x20);
    func_0012BC20(stack + 0x20);
    return self;
}
