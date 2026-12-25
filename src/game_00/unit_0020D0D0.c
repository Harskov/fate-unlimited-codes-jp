#include "common.h"

void func_00165EA0();

void func_00165EE0();

void func_0016CFD0(void *dst, void *src, f32 scale);

f32 func_0016E8F0();

extern u16 *D_00522D88[];

s32 func_0020DDA0(f32 x);

f32 func_0020E410(f32 a, f32 b, f32 t);

void func_0020DFE0(u8 *bits, s32 size, s32 index);

void func_0020E040(u8 *bits, s32 size, s32 index);

f32 func_00166F20(f32 *);

void func_0016E920(void *, void *, void *);

typedef struct Obj_0020D0D0 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
} Obj_0020D0D0;

void func_0015D130(void *, void *);

typedef struct Obj_0020D610 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
} Obj_0020D610;

typedef struct Sub_0020D610 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
} Sub_0020D610;

typedef struct Elem_0020D610 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
} Elem_0020D610;

typedef struct Node_0020D610 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
} Node_0020D610;

s32 func_0020DF80(void *, s32, s32);

s32 func_0020D0D0(Obj_0020D0D0 *arg0, f32 *arg1, s32 arg2, s32 arg3)
{
    f32 vec[4];
    f32 vec2[4];
    f32 vec3[4];
    f32 f;

    func_0015D130(vec, arg1);
    func_00165EA0(vec2, arg2, arg1);
    if (func_00166F20(vec2) != 0.0f) {
        func_00165EE0(vec2, vec2);
        func_00165EA0(vec3, arg3, vec);
        f = func_0016E8F0(vec3, vec2);
        arg0->unk_0 = vec[0] + 0.0f + f * vec2[0];
        arg0->unk_4 = vec[1] + 0.0f + f * vec2[1];
        arg0->unk_8 = vec[2] + 0.0f + f * vec2[2];
        return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0020D0D0", func_0020D1C0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0020D0D0", func_0020D420);

void func_0020D610(Obj_0020D610 *arg0, Sub_0020D610 *arg1, Elem_0020D610 *arg2, Node_0020D610 *arg3, f32 fparg0)
{
    f32 f;
    f32 g;
    f32 h;

    h = (1.0f - fparg0) * 0.5f * (1.0f - fparg0);
    g = 0.0f + 0.5f + (1.0f - fparg0) * fparg0;
    f = fparg0 * 0.5f * fparg0;
    arg0->unk_0 = arg1->unk_0 * h + arg2->unk_0 * g + arg3->unk_0 * f;
    arg0->unk_4 = arg1->unk_4 * h + arg2->unk_4 * g + arg3->unk_4 * f;
    arg0->unk_8 = arg1->unk_8 * h + arg2->unk_8 * g + arg3->unk_8 * f;
}

s32 func_0020D6A0(void *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    f32 vec[4];
    f32 vec2[4];

    func_00165EA0(vec, arg2, arg1);
    func_00165EA0(vec2, arg3, arg1);
    func_0016E920(vec2, vec, vec2);
    if (func_00166F20(vec2) < 0.001f) {
        return 0;
    }
    func_0016E920(arg0, vec, vec2);
    return 1;
}

void func_0020D750(s32 arg0, f32 *arg1, f32 *arg2)
{
    f32 v[4];

    func_0016CFD0(v, arg1, -1.0f);
    func_0016CFD0(v, arg2, 2.0f * func_0016E8F0(arg2, v));
    func_00165EA0(v, v, arg2);
    func_00165EE0(arg0, v);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0020D0D0", func_0020D7D0);

/* the arctangent of arg0 / arg1 over the full circle: both folded into the first octant,
   an odd polynomial in (p - q) / (p + q) around pi/4, then unfolded by the flag bits */
f32 func_0020D9E0(f32 arg0, f32 arg1)
{
    u8 flags;
    f32 t;
    f32 t2;
    f32 r;

    if (arg1 == 0.0f && arg0 == 0.0f)
        return 0.0f;

    flags = 0;
    if (arg0 < 0.0f) {
        arg0 = -arg0;
        flags |= 4;
    }
    if (arg1 < 0.0f) {
        arg1 = -arg1;
        flags |= 2;
    }
    if (!(arg1 <= arg0)) {
        t = (arg0 - arg1) / (arg0 + arg1);
    } else {
        flags |= 1;
        t = (arg1 - arg0) / (arg1 + arg0);
    }

    /* odd powers of t accumulated term by term */
    t2 = t * t;
    r = 0.9999993443f * t;
    t = t * t2;
    r += -0.333298564f * t;
    t = t * t2;
    r += 0.199465364f * t;
    t = t * t2;
    r += -0.139085337f * t;
    t = t * t2;
    r += 0.0964200422f * t;
    t = t * t2;
    r += -0.055909887f * t;
    t = t * t2;
    r += 0.0218612291f * t;
    t = t * t2;
    r += -0.00405405788f * t;
    r = r + 0.785398163f;

    if (flags & 1)
        r = 1.57079633f - r;
    if (flags & 2)
        r = 3.14159265f - r;
    if (flags & 4)
        r = -r;
    return r;
}

/* Probably an atan2 in a 16-bit angle (0x4000 a quarter turn): each octant
   divides the smaller magnitude by the larger and looks the ratio up in
   func_0020DDA0's table. */
s32 func_0020DBB0(f32 x, f32 y)
{
    f32 zero = 0.0f;
    f32 n;

    if (x >= zero) {
        if (y >= zero) {
            if (x >= y) {
                if (zero == x)
                    return 0;
                return 0x4000 - func_0020DDA0(y / x);
            }
            if (zero == y)
                return 0x4000;
            return func_0020DDA0(x / y);
        }
        n = -y;
        if (x >= n) {
            if (zero == x)
                return 0;
            return func_0020DDA0(n / x) + 0x4000;
        }
        return 0x8000 - func_0020DDA0(x / n);
    }
    if (y >= zero) {
        if (zero == y)
            return -0x4000;
        n = -x;
        if (n >= y)
            return func_0020DDA0(y / n) - 0x4000;
        return -func_0020DDA0(n / y);
    }
    if (x <= y)
        return -0x4000 - func_0020DDA0(y / x);
    return func_0020DDA0(x / y) - 0x8000;
}

s32 func_0020DDA0(f32 x)
{
    f32 v = 2048.0f * x;
    s32 i;

    if (v > 0.0f) {
        i = (s32)(0.5f + v);
    } else {
        i = (s32)(v - 0.5f);
    }
    return D_00522D88[0][i];
}

s32 func_0020DE10(void *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 i;
    s32 result;

    result = 0;
    for (i = 0; i < arg3; i++) {
        if (func_0020DF80(arg0, arg1, arg2 + i) != 0) {
            result |= 1 << i;
        }
    }
    return result;
}

// Calls func_0020E040 for each of the arg3 indices from arg2 whose bit is set in arg4,
// and func_0020DFE0 for each index whose bit is clear.
void func_0020DEC0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; i < arg3; i++) {
        if (arg4 & (1 << i)) {
            func_0020E040(arg0, arg1, arg2 + i);
        } else {
            func_0020DFE0(arg0, arg1, arg2 + i);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0020D0D0", func_0020DF80);

void func_0020DFE0(u8 *bits, s32 size, s32 index)
{
    u8 *p;

    if (index >= size * 8) {
        return;
    }
    p = bits + index / 8;
    *p = (*p) & ((~(1 << index % 8)) & 0xFF);
}

void func_0020E040(u8 *bits, s32 size, s32 index)
{
    u8 *p;

    if (index >= size * 8) {
        return;
    }
    p = bits + index / 8;
    *p = *p | (u8)(1 << (index % 8));
}

// Interpolates from a at step 0 to b at step n: quadratic over the first k steps,
// linear in the middle, quadratic again over the last k steps.
// With k 0 it calls func_0020E410 for a straight line.
f32 func_0020E0A0(s32 i, s32 n, s32 k, f32 a, f32 b)
{
    f32 r = 0.0f;
    s32 half;
    f32 mid;
    f32 scale;
    f32 fi;
    s32 d;

    if (i < 0)
        return a;
    if (i >= n)
        return b;
    if (k == 0) {
        r = func_0020E410(b, a, (f32)(n - i) / (f32)n);
    } else {
        half = n >> 1;
        mid = 0.5f * (b + a);
        scale = 0.5f * (b - a) * (1.0f / ((f32)k * (2.0f * (f32)half - (f32)k)));
        if (i < k) {
            fi = (f32)i;
            r = fi * (scale * fi);
            r += a;
        } else if (i < n - k) {
            r = scale * (2.0f * (f32)k) * (f32)(i - half);
            r += mid;
        } else if (i < n) {
            d = i - n;
            r = scale * (f32)(-(d * d));
            r += b;
        }
    }
    return r;
}

// Interpolates from a at step 0 to b at step n along the curve that k selects.
// k 0 is linear, k 1 to 3 ease in with the 2nd, 4th or 8th power of i / n,
// and k 4 to 6 ease out with the same powers of (n - i) / n.
f32 func_0020E200(s32 i, s32 n, s32 k, f32 a, f32 b)
{
    f32 r = 0.0f;
    f32 f;

    if (i < 0)
        return a;
    if (i >= n)
        return b;
    switch (k) {
    case 0:
        r = func_0020E410(b, a, (f32)(n - i) / (f32)n);
        break;
    case 1:
        f = (f32)i / (f32)n;
        f = f * f;
        r = func_0020E410(b, a, 1.0f - f);
        break;
    case 2:
        f = (f32)i / (f32)n;
        f = f * f;
        f = f * f;
        r = func_0020E410(b, a, 1.0f - f);
        break;
    case 3:
        f = (f32)i / (f32)n;
        f = f * f;
        f = f * f;
        f = f * f;
        r = func_0020E410(b, a, 1.0f - f);
        break;
    case 4:
        f = (f32)(n - i) / (f32)n;
        r = func_0020E410(b, a, f * f);
        break;
    case 5:
        f = (f32)(n - i) / (f32)n;
        f = f * f;
        r = func_0020E410(b, a, f * f);
        break;
    case 6:
        f = (f32)(n - i) / (f32)n;
        f = f * f;
        f = f * f;
        r = func_0020E410(b, a, f * f);
        break;
    }
    return r;
}

f32 func_0020E410(f32 a, f32 b, f32 t)
{
    return a - t * (a - b);
}
