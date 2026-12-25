#include "common.h"

typedef struct Obj_00325A60 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ f32 unk_18;
} Obj_00325A60;

void func_00328990(s32 *, s32 *, s32);

typedef struct Obj_003255A0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
    /* 0x0C */ f32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
} Obj_003255A0;

typedef struct Obj_00325250 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
    /* 0x0C */ f32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
} Obj_00325250;

float func_00325320(float angle);

typedef struct Obj_003254C0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
    /* 0x0C */ f32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
} Obj_003254C0;

typedef struct Obj_003253D0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
    /* 0x0C */ f32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
} Obj_003253D0;

typedef struct Obj_00325B60 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C[1];
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ f32 unk_18;
} Obj_00325B60;

typedef struct Obj_003258A0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C[1];
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ f32 unk_18;
} Obj_003258A0;

// Calls func_00328990 when unk_10 is below unk_14, then adds unk_8 * arg2 / 256
// to the angle at +0x4 and wraps the angle into (-180, 180].
void func_00325250(s32 arg0, Obj_00325250 *arg1, u32 arg2)
{
    f32 zero;
    f32 rate;

    if (arg1->unk_10 < arg1->unk_14) {
        func_00328990(&arg1->unk_18, &arg1->unk_10, arg2);
        zero = 0.0f;
        rate = arg1->unk_8;
        if (rate != zero) {
            arg1->unk_4 += rate * (f32)arg2 / 256.0f;
            arg1->unk_4 = func_00325320(arg1->unk_4);
        }
    }
}

// wrap an angle in degrees into (-180, 180]
float func_00325320(float angle)
{
    while (angle < -180.0f)
        angle += 360.0f;
    while (angle > 180.0f)
        angle -= 360.0f;
    return angle;
}

void func_003253B0(s32 arg0, s32 arg1, s32 arg2)
{
}

void func_003253C0(s32 arg0, s32 arg1, s32 arg2)
{
}

// Advances the counter at +0x10 toward its limit at +0x14, then sets unk_4 between unk_8 (at the start) and unk_C
// (at the limit) by the square of the fraction left, and wraps it into (-180, 180]; probably an angle that eases out
void func_003253D0(s32 arg0, Obj_003253D0 *arg1, s32 arg2)
{
    f32 remaining;
    f32 totalSq;
    f32 diffSq;

    if (arg1->unk_10 < arg1->unk_14) {
        func_00328990(&arg1->unk_18, &arg1->unk_10, arg2);
        if (arg1->unk_10 > arg1->unk_14)
            arg1->unk_10 = arg1->unk_14;

        remaining = (f32)(arg1->unk_14 - arg1->unk_10);
        totalSq = (f32)(arg1->unk_14 * arg1->unk_14);
        diffSq = remaining * remaining;

        // halve both squares until the total is at most 2^18; the ratio stays the same
        while (totalSq > 262144.0f) {
            diffSq /= 2.0f;
            totalSq /= 2.0f;
        }

        arg1->unk_4 = arg1->unk_C + diffSq * (arg1->unk_8 - arg1->unk_C) / totalSq;
        arg1->unk_4 = func_00325320(arg1->unk_4);
    }
}

// Does nothing once the step at +0x10 has reached the limit at +0x14.
// Otherwise advances the step, sets +0x4 between +0x8 and +0xC in proportion to step squared
// over limit squared (both halved until the divisor is at most 262144), and wraps it as an angle.
void func_003254C0(s32 arg0, Obj_003254C0 *arg1, s32 arg2)
{
    f32 num;
    f32 den;

    if (arg1->unk_10 < arg1->unk_14) {
        func_00328990(&arg1->unk_18, &arg1->unk_10, arg2);
        if (arg1->unk_10 > arg1->unk_14)
            arg1->unk_10 = arg1->unk_14;
        num = (f32)arg1->unk_10 * (f32)arg1->unk_10;
        den = (f32)arg1->unk_14 * (f32)arg1->unk_14;
        while (den > 262144.0f) {
            num /= 2.0f;
            den /= 2.0f;
        }
        arg1->unk_4 = arg1->unk_8 + num * (arg1->unk_C - arg1->unk_8) / den;
        arg1->unk_4 = func_00325320(arg1->unk_4);
    }
}

// Once the step at +0x10 reaches the limit at +0x14, clears bit 0x4 of the word at +0x0.
// Otherwise advances the step, sets +0x4 between +0x8 and +0xC in proportion to step / limit,
// and wraps that value as an angle in degrees.
void func_003255A0(s32 arg0, Obj_003255A0 *arg1, s32 arg2)
{
    if (arg1->unk_10 >= arg1->unk_14) {
        arg1->unk_0 &= ~4;
    } else {
        func_00328990(&arg1->unk_18, &arg1->unk_10, arg2);
        if (arg1->unk_10 > arg1->unk_14)
            arg1->unk_10 = arg1->unk_14;
        arg1->unk_4 = arg1->unk_8 + (f32)arg1->unk_10 * (arg1->unk_C - arg1->unk_8) / (f32)arg1->unk_14;
        arg1->unk_4 = func_00325320(arg1->unk_4);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00325250", func_00325650);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00325250", func_003256E0);

void func_003258A0(s32 arg0, Obj_003258A0 *arg1, s32 arg2)
{
    f32 f;

    if (arg1->unk_4 < arg1->unk_8) {
        func_00328990(arg1->unk_C, &arg1->unk_4, arg2);
        if (arg1->unk_8 < arg1->unk_4) {
            arg1->unk_4 = arg1->unk_8;
        }
    }
    arg1->unk_18 = arg1->unk_10 + 0.0f + (arg1->unk_14 - arg1->unk_10) * (arg1->unk_4 / (f32)arg1->unk_8);
    if (arg1->unk_4 >= arg1->unk_8) {
        arg1->unk_4 = 0;
        f = arg1->unk_14;
        arg1->unk_14 = arg1->unk_10;
        arg1->unk_10 = f;
    }
}

// clears bit 0x8 of unk_0 once unk_4 reaches unk_8; otherwise steps unk_4 with func_00328990, clamps it
// to unk_8, and sets unk_18 between unk_14 and unk_10 by the cube of (unk_8 - unk_4) / unk_8,
// both cubes halved together until the denominator is at most 262144
void func_00325960(s32 arg0, Obj_00325A60 *arg1, s32 arg2)
{
    f32 n;
    f32 d;

    if (arg1->unk_4 >= arg1->unk_8) {
        arg1->unk_0 &= ~8;
    } else {
        func_00328990(&arg1->unk_C, &arg1->unk_4, arg2);
        if (arg1->unk_4 > arg1->unk_8)
            arg1->unk_4 = arg1->unk_8;
        n = (f32)(arg1->unk_8 - arg1->unk_4);
        d = (f32)arg1->unk_8;
        n = n * (n * n);
        d = d * (d * d);
        while (d > 262144.0f) {
            n /= 2.0f;
            d /= 2.0f;
        }
        arg1->unk_18 = arg1->unk_14 + n * (arg1->unk_10 - arg1->unk_14) / d;
    }
}

// clears bit 0x4 of unk_0 once unk_4 reaches unk_8; otherwise steps unk_4 with func_00328990, clamps it
// to unk_8, and sets unk_18 between unk_10 and unk_14 by the fourth power of unk_4 / unk_8,
// both powers halved together until the denominator is at most 262144
void func_00325A60(s32 arg0, Obj_00325A60 *arg1, s32 arg2)
{
    f32 n;
    f32 d;

    if (arg1->unk_4 >= arg1->unk_8) {
        arg1->unk_0 &= ~4;
    } else {
        func_00328990(&arg1->unk_C, &arg1->unk_4, arg2);
        if (arg1->unk_4 > arg1->unk_8)
            arg1->unk_4 = arg1->unk_8;
        n = (f32)arg1->unk_4;
        d = (f32)arg1->unk_8;
        n = n * (n * (n * n));
        d = d * (d * (d * d));
        while (d > 262144.0f) {
            n /= 2.0f;
            d /= 2.0f;
        }
        arg1->unk_18 = arg1->unk_10 + n * (arg1->unk_14 - arg1->unk_10) / d;
    }
}

void func_00325B60(s32 arg0, Obj_00325B60 *arg1, s32 arg2)
{
    if (arg1->unk_4 < arg1->unk_8) {
        func_00328990(arg1->unk_C, &arg1->unk_4, arg2);
        if (arg1->unk_8 < arg1->unk_4) {
            arg1->unk_4 = arg1->unk_8;
        }
    }
    arg1->unk_18 = arg1->unk_10 + 0.0f + (arg1->unk_14 - arg1->unk_10) * (arg1->unk_4 / (f32)arg1->unk_8);
    if (arg1->unk_4 >= arg1->unk_8) {
        arg1->unk_0 &= ~2;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00325250", func_00325C10);
