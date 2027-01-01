// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"


struct Quad_0011D830 { u32 words[4]; } __attribute__((aligned(16)));
struct Block_0011D830 { Quad_0011D830 quad[4]; } __attribute__((aligned(16)));
extern void func_0011D768(void*, void*);
extern void func_0011D558(void*, void*, void*);
s32 func_0011BFB8(s32, s32);
void func_0011C110(s32, s32);
extern s32 D_0036B124;
struct Pair_0011C2E0 { s32 first; s32 second; };
extern Pair_0011C2E0 D_00341EE0[];
void func_0011C2E0(s32*, s32*);
void func_0011C560(s32, s32);
s32 func_0011D968(s32, s32, s32, s32);
void func_0011DD48(s32, s32, f32*, f32*);
void func_0011DFA8(s32, s32);
void func_0011E260(s32, s32);
s32 func_00292F20();
void func_0011FC10(s32, s32);

void func_0011C0F0(void) {
    func_0011BFB8(1, 0xFFFF);
}

void func_0011C248(void) {
    func_0011C110(1, 0xFFFF);
}

void func_0011C2B8(s32 arg0) {
    if (arg0 == -1) {
        D_0036B124 = 0;
        return;
    }
    D_0036B124 = arg0;
}

void func_0011C2E0(s32* first, s32* second)
{
    if ((u32)D_0036B124 >= 8)
        D_0036B124 = 0;
    Pair_0011C2E0* pair = &D_00341EE0[D_0036B124];
    if (first)
        *first = pair->first;
    if (second)
        *second = pair->second;
}

s32 func_0011C330(void)
{
    void *args[1];
    func_0011C2E0((s32*)args, 0);
    return *(s32 *)args;
}

void func_0011C698(void) {
    func_0011C560(1, 0xFFFF);
}

void func_0011C6D0(s32 arg0, s32 arg1) {
    func_0011D968(4, 3, arg0, arg1);
}

s32 func_0011D628(s32 arg0, s32 arg1) {
    func_0011DD48(4, 4, (f32*)arg1, (f32*)arg0);
    return arg0;
}

void func_0011D740(s32 arg0, s32 arg1) {
    func_0011D968(4, 4, arg0, arg1);
}

void func_0011D830(void* source, void* key, Block_0011D830* output)
{
    Block_0011D830 result;
    Block_0011D830 workspace;
    func_0011D768(&workspace, source);
    func_0011D558(&result, key, &workspace);
    output->quad[0] = result.quad[0];
    output->quad[1] = result.quad[1];
    output->quad[2] = result.quad[2];
    output->quad[3] = result.quad[3];
}

void func_0011E0E0(void) {
    func_0011DFA8(1, 0xFFFF);
}

s32* func_0011E100(s32* out, s32 a, s32 b, s32 c)
{
    out[0] = a;
    out[1] = b;
    out[2] = c;
    out[3] = 0;
    return out;
}

void func_0011E1F0(void* self, s32* out)
{
    s32 v = *(s32*)((char*)self + 0x10) - 1;
    *(s32*)((char*)self + 0x10) = v;
    *out = *(s32*)((char*)self + 0xC);
    *(s32*)((char*)self + 0xC) = (s32)out;
}

void func_0011E210(void* p)
{
    *(int*)((char*)p + 0x14) = 0;
    *(int*)((char*)p + 0x10) = 0;
    *(int*)((char*)p + 0xC) = 0;
}

void func_0011E398(void) {
    func_0011E260(1, 0xFFFF);
}

s32 func_0011E8B8(void) {
    return func_00292F20() % 905010707;
}

s32 func_0011E9C8(f32 fparg0, f32 fparg1, f32 fparg2) {
    s32 var_v0;

    var_v0 = 1;
    if (!(fabsf(fparg0 - fparg1) < fparg2)) {
        var_v0 = 0;
    }
    return var_v0;
}

void func_0011FD48(void) {
    func_0011FC10(1, 0xFFFF);
}

typedef long long v2l __attribute__((vector_size(16)));

extern v2l D_00317550;

extern void func_00291E8C(void*,void*,s32);

extern void func_0011CBF0(void*, s32, v2l);

extern f32 func_002A3EE8(f32,f32);

extern void func_0011E1F0(void*, void*);

extern void* func_0011E118(void*);

void* func_0011CBA0(u8* s, s32 p1) { v2l buf[3]; func_0011CBF0(buf, p1, D_00317550); func_00291E8C(s, buf, 0x30); return s; }

f32 func_0011D4F8(void* a) { return func_002A3EE8(*(f32*)((u8*)a+4), *(f32*)a); }

void func_0011E230(void* self) { void* p = func_0011E118(self); func_0011E1F0(self, p); }

s32 func_0011EE30(f32* values, f32 value)
{
    return values[0] < value && value < values[1];
}

extern f32 func_0011E3B8(f32 value);
extern f32 func_0011E560(f32 value, f32 scale);
f32 func_0011EE98(f32* bounds, f32 value)
{
    f32 low = bounds[0];
    f32 high = bounds[1];
    f32 midpoint = (high + low) * 0.5f;
    f32 half_range = (high - low) * 0.5f;
    f32 result = func_0011E3B8(value - midpoint);
    result = func_0011E560(result, half_range);
    return func_0011E3B8(midpoint + result);
}

void func_0011EDF8(f32* out, f32 x0, f32 x1, f32 x2, f32 x3)
{
    f32 x3Offset = x3 - x0;
    f32 x1Offset = x1 - x0;
    out[0] = x0;
    f32 denominator = x2 - 1.0f;
    f32 value = x3Offset / x2;
    value = value - x1Offset;
    value = value / denominator;
    x1Offset = x1Offset - value;
    out[2] = value;
    out[1] = x1Offset;
}


struct Quad_0011F6E8 { f32 x, y, z, w; } __attribute__((aligned(16)));
extern void func_0011F4E0(void*);
void func_0011F6E8(Quad_0011F6E8* input, f32* output)
{
    Quad_0011F6E8 value = *input;
    value.y *= 0.003921568859368563f;
    value.z *= 0.003921568859368563f;
    func_0011F4E0(&value);
    output[0] *= 255.0f;
    output[1] *= 255.0f;
    output[2] *= 255.0f;
}

f32 func_0011E560(f32 x,f32 y) { f32 r=x; if(y<x) { r=y; } else { y=-y; if(x<y) r=y; } return r; }

extern void func_0011C2E0(s32*, s32**);
extern s32 D_0036B120;
void func_0011C268(s32 value)
{
    if (value == -1) {
        s32 first;
        s32* second;
        func_0011C2E0(&first, &second);
        D_0036B120 = *second;
    } else {
        D_0036B120 = value;
    }
}


struct Vec3_0011EAD0 { f32 x, y, z; };

f32 func_0011EAD0(Vec3_0011EAD0* source, Vec3_0011EAD0* destination,
                  f32 first, f32 second)
{
    destination->z = source->z * first * first;
    destination->y = source->z * 2.0f * first * second + source->y * first;
    f32 z = source->z * second;
    z = z * second;
    f32 y = source->y * second;
    f32 x = source->x;
    destination->x = z + y + x;
    return z + y + x;
}

void func_0011F288(const f32* s,u8 a,u8* d) { d[0]=(u8)(s[0]*255.0f+0.5f); d[1]=(u8)(s[1]*255.0f+0.5f); d[2]=(u8)(s[2]*255.0f+0.5f); d[3]=a; }

void func_0011DD48(s32 stride, s32 n, f32* src, f32* dst)
{
    for (s32 row=0; row<n; ++row)
        for (s32 col=0; col<n; ++col)
            dst[row + col*stride] = src[row*stride + col];
}

extern s32 D_0036AE78;
extern s32 D_0036AE7C;
extern s32 D_0036AE80;
extern s32 D_0036AE84;
extern s32 D_0036AE88;
extern s32 D_0036AE8C;
extern s32 D_004D2AD8;
extern s32 D_004D2BB0;
extern s32 D_004D2C88;
extern s32 D_004D2D60;
extern s32 D_004D2E38;
extern s32 D_004D2F10;
void func_0011C110(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        temp_v0 = D_0036AE78 + 1;
        D_0036AE78 = temp_v0;
        if (temp_v0 == 1) {
            func_0011E100(&D_004D2AD8, 0x10, 0x800, 0x10);
        }
        temp_v0_2 = D_0036AE7C + 1;
        D_0036AE7C = temp_v0_2;
        if (temp_v0_2 == 1) {
            func_0011E100(&D_004D2BB0, 0x18, 0x400, 0x10);
        }
        temp_v0_3 = D_0036AE80 + 1;
        D_0036AE80 = temp_v0_3;
        if (temp_v0_3 == 1) {
            func_0011E100(&D_004D2C88, 0x18, 0x100, 0x10);
        }
        temp_v0_4 = D_0036AE84 + 1;
        D_0036AE84 = temp_v0_4;
        if (temp_v0_4 == 1) {
            func_0011E100(&D_004D2D60, 0x1C, 0x400, 0x10);
        }
        temp_v0_5 = D_0036AE88 + 1;
        D_0036AE88 = temp_v0_5;
        if (temp_v0_5 == 1) {
            func_0011E100(&D_004D2E38, 0xC, 0x100, 0x10);
        }
        temp_v0_6 = D_0036AE8C + 1;
        D_0036AE8C = temp_v0_6;
        if (temp_v0_6 == 1) {
            func_0011E100(&D_004D2F10, 0x18, 0x100, 0x10);
        }
    }
}

void func_0011C560(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        temp_v0 = D_0036AE78 + 1;
        D_0036AE78 = temp_v0;
        if (temp_v0 == 1) {
            func_0011E100(&D_004D2AD8, 0x10, 0x800, 0x10);
        }
        temp_v0_2 = D_0036AE7C + 1;
        D_0036AE7C = temp_v0_2;
        if (temp_v0_2 == 1) {
            func_0011E100(&D_004D2BB0, 0x18, 0x400, 0x10);
        }
        temp_v0_3 = D_0036AE80 + 1;
        D_0036AE80 = temp_v0_3;
        if (temp_v0_3 == 1) {
            func_0011E100(&D_004D2C88, 0x18, 0x100, 0x10);
        }
        temp_v0_4 = D_0036AE84 + 1;
        D_0036AE84 = temp_v0_4;
        if (temp_v0_4 == 1) {
            func_0011E100(&D_004D2D60, 0x1C, 0x400, 0x10);
        }
        temp_v0_5 = D_0036AE88 + 1;
        D_0036AE88 = temp_v0_5;
        if (temp_v0_5 == 1) {
            func_0011E100(&D_004D2E38, 0xC, 0x100, 0x10);
        }
        temp_v0_6 = D_0036AE8C + 1;
        D_0036AE8C = temp_v0_6;
        if (temp_v0_6 == 1) {
            func_0011E100(&D_004D2F10, 0x18, 0x100, 0x10);
        }
    }
}

void func_0011DFA8(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        temp_v0 = D_0036AE78 + 1;
        D_0036AE78 = temp_v0;
        if (temp_v0 == 1) {
            func_0011E100(&D_004D2AD8, 0x10, 0x800, 0x10);
        }
        temp_v0_2 = D_0036AE7C + 1;
        D_0036AE7C = temp_v0_2;
        if (temp_v0_2 == 1) {
            func_0011E100(&D_004D2BB0, 0x18, 0x400, 0x10);
        }
        temp_v0_3 = D_0036AE80 + 1;
        D_0036AE80 = temp_v0_3;
        if (temp_v0_3 == 1) {
            func_0011E100(&D_004D2C88, 0x18, 0x100, 0x10);
        }
        temp_v0_4 = D_0036AE84 + 1;
        D_0036AE84 = temp_v0_4;
        if (temp_v0_4 == 1) {
            func_0011E100(&D_004D2D60, 0x1C, 0x400, 0x10);
        }
        temp_v0_5 = D_0036AE88 + 1;
        D_0036AE88 = temp_v0_5;
        if (temp_v0_5 == 1) {
            func_0011E100(&D_004D2E38, 0xC, 0x100, 0x10);
        }
        temp_v0_6 = D_0036AE8C + 1;
        D_0036AE8C = temp_v0_6;
        if (temp_v0_6 == 1) {
            func_0011E100(&D_004D2F10, 0x18, 0x100, 0x10);
        }
    }
}

void func_0011E260(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        temp_v0 = D_0036AE78 + 1;
        D_0036AE78 = temp_v0;
        if (temp_v0 == 1) {
            func_0011E100(&D_004D2AD8, 0x10, 0x800, 0x10);
        }
        temp_v0_2 = D_0036AE7C + 1;
        D_0036AE7C = temp_v0_2;
        if (temp_v0_2 == 1) {
            func_0011E100(&D_004D2BB0, 0x18, 0x400, 0x10);
        }
        temp_v0_3 = D_0036AE80 + 1;
        D_0036AE80 = temp_v0_3;
        if (temp_v0_3 == 1) {
            func_0011E100(&D_004D2C88, 0x18, 0x100, 0x10);
        }
        temp_v0_4 = D_0036AE84 + 1;
        D_0036AE84 = temp_v0_4;
        if (temp_v0_4 == 1) {
            func_0011E100(&D_004D2D60, 0x1C, 0x400, 0x10);
        }
        temp_v0_5 = D_0036AE88 + 1;
        D_0036AE88 = temp_v0_5;
        if (temp_v0_5 == 1) {
            func_0011E100(&D_004D2E38, 0xC, 0x100, 0x10);
        }
        temp_v0_6 = D_0036AE8C + 1;
        D_0036AE8C = temp_v0_6;
        if (temp_v0_6 == 1) {
            func_0011E100(&D_004D2F10, 0x18, 0x100, 0x10);
        }
    }
}

void func_0011FC10(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        temp_v0 = D_0036AE78 + 1;
        D_0036AE78 = temp_v0;
        if (temp_v0 == 1) {
            func_0011E100(&D_004D2AD8, 0x10, 0x800, 0x10);
        }
        temp_v0_2 = D_0036AE7C + 1;
        D_0036AE7C = temp_v0_2;
        if (temp_v0_2 == 1) {
            func_0011E100(&D_004D2BB0, 0x18, 0x400, 0x10);
        }
        temp_v0_3 = D_0036AE80 + 1;
        D_0036AE80 = temp_v0_3;
        if (temp_v0_3 == 1) {
            func_0011E100(&D_004D2C88, 0x18, 0x100, 0x10);
        }
        temp_v0_4 = D_0036AE84 + 1;
        D_0036AE84 = temp_v0_4;
        if (temp_v0_4 == 1) {
            func_0011E100(&D_004D2D60, 0x1C, 0x400, 0x10);
        }
        temp_v0_5 = D_0036AE88 + 1;
        D_0036AE88 = temp_v0_5;
        if (temp_v0_5 == 1) {
            func_0011E100(&D_004D2E38, 0xC, 0x100, 0x10);
        }
        temp_v0_6 = D_0036AE8C + 1;
        D_0036AE8C = temp_v0_6;
        if (temp_v0_6 == 1) {
            func_0011E100(&D_004D2F10, 0x18, 0x100, 0x10);
        }
    }
}

void func_0011F230(const u8* in, f32* out)
{
    out[0] = (f32)in[0] * (1.0f / 255.0f);
    out[1] = (f32)in[1] * (1.0f / 255.0f);
    out[2] = (f32)in[2] * (1.0f / 255.0f);
}

f32 func_0011EE68(f32 value, f32* bounds)
{
    f32 low = *bounds;
    if (value < low) return low;
    if (bounds[1] < value) return bounds[1];
    return value;
}

extern f32 func_002A4188(f32, f32);
f32 func_0011EDB8(f32 value, f32 period)
{
    f32 result = func_002A4188(value, period);
    if (result < 0.0f) result += period;
    return result;
}

struct Pool_0011E118
{
    s32 stride;
    s32 capacity;
    s32 alignment;
    u8* head;
    s32 count;
    u8* base;
};
struct Request_0011E118 { s32 size; s32 alignment; };
extern void* func_001D2470(void*);
extern void func_00292034(void*, s32, s32);
void* func_0011E118(void* pointer)
{
    Pool_0011E118* self = (Pool_0011E118*)pointer;
    if (!self->head) {
        Request_0011E118 request;
        request.size = self->capacity * self->stride;
        request.alignment = self->alignment;
        u8* base = (u8*)func_001D2470(&request);
        s32 i = 1;
        for (; i < self->capacity; ++i)
            *(u8**)(base + (i - 1) * self->stride) = base + i * self->stride;
        *(u8**)(base + (i - 1) * self->stride) = 0;
        self->head = base;
        self->base = base;
    }
    u8* result = self->head;
    self->head = *(u8**)result;
    func_00292034(result, 0, self->stride);
    ++self->count;
    return result;
}

extern f32 func_0011E3B8(f32);
extern f32 func_0011E598(f32, f32, f32, f32*, f32*);
f32 func_0011E840(f32 first, f32 second, f32 rate, f32* settings, f32* output)
{
    f32 difference = func_0011E3B8(second - first);
    f32 step = func_0011E598(0.0f, difference, rate, settings, output);
    return func_0011E3B8(first + step);
}

f32 func_0011E3B8(f32 value)
{
    if (value < -3.1415927f || value > 3.1415927f)
        value = func_0011EDB8(value + 3.1415927f, 6.2831855f) - 3.1415927f;
    return value;
}

extern f32 func_0011F970(f32, f32, f32);
void func_0011FA88(f32* input, f32* output)
{
    f32 saturation = input[2];
    f32 light = input[1];
    if (saturation == 0.0f) {
        output[0] = light;
        output[1] = light;
        output[2] = light;
        return;
    }
    f32 hue = input[0];
    f32 high;
    if (light <= 0.5f) high = light + light * saturation;
    else high = light + saturation - light * saturation;
    f32 low = 2.0f * light - high;
    output[0] = func_0011F970(low, high, hue + 120.0f);
    output[1] = func_0011F970(low, high, hue);
    output[2] = func_0011F970(low, high, hue - 120.0f);
}

u32 func_0011C358(u32 index)
{
    switch (index) {
    case 0: return 0x65244B46;
    case 1: return 0x62244B46;
    case 2: return 0x66244B46;
    case 3: return 0x69244B46;
    case 4: return 0x67244B46;
    case 5: return 0x73244B46;
    case 6: return 0x70244B46;
    case 7: return 0x64244B46;
    case 8: return 0x61244B46;
    case 9: return 0x6E244B46;
    case 10: return 0x77244B46;
    case 11: return 0x68244B46;
    case 12: return 0x6A244B46;
    case 13: return 0x6B244B46;
    case 14: return 0x63244B46;
    default: return 0;
    }
}
