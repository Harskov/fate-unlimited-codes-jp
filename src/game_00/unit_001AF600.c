#include "common.h"

f32 fabsf(f32);

f32 func_00333310(void *);

f32 func_001A47A0(void *);

typedef struct Obj_001AF7B0 {
    u8 pad_0[0x460];
    /* 0x460 */ s32 unk_460;
} Obj_001AF7B0;

f32 func_00167D10(s32 *, s32 *);

typedef struct Node_001AF760 {
    u8 unk_0[0xC];
    /* 0x0C */ s32 unk_C;
} Node_001AF760;

typedef struct Elem_001AF760 {
    u8 unk_0[0xC];
    /* 0x0C */ Node_001AF760 *unk_C;
    u8 unk_10[0xE0];
} Elem_001AF760;

typedef struct Obj_001AF760 {
    u8 unk_0[0x6C];
    /* 0x6C */ Elem_001AF760 *unk_6C;
} Obj_001AF760;

s32 func_001619C0();

s64 func_001E9250(int);

extern f32 *D_00522D98[];

typedef struct Obj_001B0140 {
    /* 0x000 */ u8 pad_0[0x3C];
    /* 0x03C */ s32 unk_3C;
    /* 0x040 */ u8 pad_40[0x1A0];
    /* 0x1E0 */ s32 unk_1E0;
    /* 0x1E4 */ u8 unk_1E4[0x280];
    /* 0x464 */ f32 unk_464;
    /* 0x468 */ u8 unk_468[0x28];
    /* 0x490 */ f32 unk_490;
    /* 0x494 */ f32 unk_494;
} Obj_001B0140;

typedef struct Obj_001B00B0 {
    u8 pad_0[0x498];
    /* 0x498 */ f32 unk_498;
    /* 0x49C */ f32 unk_49C;
} Obj_001B00B0;

int func_001AD1D0(void);

f32 func_001B0230(void *arg0);

typedef struct Obj_001AFF90 {
    u8 pad_0[0x3C];
    /* 0x3C */ s32 unk_3C;
    u8 pad_40[0x460];
    /* 0x4A0 */ f32 unk_4A0;
    /* 0x4A4 */ f32 unk_4A4;
} Obj_001AFF90;

typedef struct Obj_001AF6D0 {
    /* 0x000 */ u8 unk_0[0x3C];
    /* 0x03C */ void *unk_3C;
    /* 0x040 */ u8 unk_40[0x420];
    /* 0x460 */ f32 unk_460[4];
} Obj_001AF6D0;

void func_00165EE0(float *, float *);

void func_00165EA0(f32 *, void *, f32 *);

void *func_0020CE90(void *);

f32 func_0016E8F0(void *, void *);

s32 func_001AF760(Obj_001AF760 *arg0, s32 arg1);

typedef struct Obj_001AF600 {
    /* 0x000 */ u8 unk_0[0x3C];
    /* 0x03C */ s32 unk_3C;
    /* 0x040 */ u8 unk_40[0x1A4];
    /* 0x1E4 */ s32 unk_1E4;
    /* 0x1E8 */ u8 unk_1E8[0x278];
    /* 0x460 */ u8 unk_460[4];
    /* 0x464 */ f32 unk_464;
    /* 0x468 */ u8 unk_468[0xA8];
    /* 0x510 */ f32 unk_510;
} Obj_001AF600;

void func_001E8F00(s32);

void func_0015D130(void *, void *);

void func_00167D40(void *);

void func_001B30E0(void *);

void func_001E9370(s32, void *);

void func_0015F050(void *);

void func_0016CFD0(void *, void *, f32);

void func_001AC280(void *);

extern s32 D_0051D8A0[];

void func_001AF910(Obj_001B0140 *, f32 *);

void func_001AFA90(Obj_001B0140 *, f32 *);

void func_001AFC40(Obj_001B0140 *, f32 *);

void func_001AFC90(Obj_001B0140 *, f32 *);

void func_001AFE20(Obj_001B0140 *, f32 *);

void func_001E92E0(s32, f32 *);

void func_001AFF90(Obj_001AFF90 *arg0, f32 *arg1);

void func_001B00B0(Obj_001B00B0 *arg0, f32 *arg1);

void func_001B0140(Obj_001B0140 *arg0, f32 *arg1);

void func_001AF600(Obj_001AF600 *arg0)
{
    f32 vec[4];
    f32 f;

    f = arg0->unk_464 - arg0->unk_510;
    if (f < -0.29999998f) {
        arg0->unk_1E4 |= 4;
    }
    if (f < 0.005f) {
        if (arg0->unk_1E4 & 4) {
            func_0015D130(vec, arg0->unk_460);
            func_001E9370(arg0->unk_3C, vec);
            func_001E8F00(arg0->unk_3C);
            func_00167D40(arg0);
            func_001B30E0(arg0);
        }
    } else {
        arg0->unk_1E4 |= 4;
    }
}

f32 func_001AF6D0(Obj_001AF6D0 *arg0, s32 arg1)
{
    f32 vec[4];
    s32 result;

    if (arg0 != 0 && arg1 != 0) {
        result = func_001AF760(arg0->unk_3C, 0);
        func_00165EA0(vec, (void *)(arg1 + 0x460), arg0->unk_460);
        func_00165EE0(vec, vec);
        return func_0016E8F0(vec, func_0020CE90((void *)result));
    }
    return 0.0f;
}

s32 func_001AF760(Obj_001AF760 *arg0, s32 arg1)
{
    s32 i;

    i = func_001619C0(arg0, arg1);
    if (i < 0) {
        return 0;
    }
    return arg0->unk_6C[i].unk_C->unk_C + 0x10;
}

f32 func_001AF7B0(Obj_001AF7B0 *arg0, Obj_001AF7B0 *arg1)
{
    if (arg0 != 0 && arg1 != 0) {
        return func_00167D10(&arg0->unk_460, &arg1->unk_460);
    }
    return 0.0f;
}

void func_001AF7F0(Obj_001B0140 *arg0)
{
    f32 vec[4];

    func_0015F050(vec);
    func_001B0140(arg0, vec);
    func_001B00B0((Obj_001B00B0 *)arg0, vec);
    func_001AFF90((Obj_001AFF90 *)arg0, vec);
    func_001AFE20(arg0, vec);
    func_001AFC90(arg0, vec);
    func_001AFC40(arg0, vec);
    func_001AFA90(arg0, vec);
    func_001AF910(arg0, vec);
    func_0016CFD0(vec, vec, func_001B0230(arg0));
    if (!(D_0051D8A0[0] & 0x100000) && !(arg0->unk_1E0 & 0x03000000) && !(arg0->unk_464 + vec[1] <= 7.0f)) {
        vec[1] = 7.0f - arg0->unk_464;
    }
    func_001E92E0(arg0->unk_3C, vec);
    func_00167D40(arg0);
    func_001AC280(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AF600", func_001AF910);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AF600", func_001AFA90);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AF600", func_001AFC40);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AF600", func_001AFC90);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AF600", func_001AFE20);

// adds the value at +0x4A0 to arg1[2], scaled by the table entry a quarter turn past a 16-bit angle (probably a cosine table);
// then steps that value by +0x4A4 scaled by func_001B0230's result and clears both once it reaches or crosses zero
void func_001AFF90(Obj_001AFF90 *arg0, f32 *arg1)
{
    f32 zero = 0.0f;

    if (zero == arg0->unk_4A0 && zero == arg0->unk_4A4) {
        return;
    }

    arg1[2] += arg0->unk_4A0
        * D_00522D98[0][((((s16)func_001E9250(arg0->unk_3C) + 2) >> 2) + 0x1000) & 0x3FFF];

    if (arg0->unk_4A0 > zero) {
        arg0->unk_4A0 += arg0->unk_4A4 * func_001B0230(arg0);
        if (arg0->unk_4A0 <= zero) {
            arg0->unk_4A0 = zero;
            arg0->unk_4A4 = zero;
        }
    } else {
        arg0->unk_4A0 += arg0->unk_4A4 * func_001B0230(arg0);
        if (arg0->unk_4A0 >= zero) {
            arg0->unk_4A0 = zero;
            arg0->unk_4A4 = zero;
        }
    }
}

// adds the value at +0x498 to arg1[1], then steps that value by +0x49C scaled by func_001B0230's result;
// does nothing when both values are zero or when func_001AD1D0 returns nonzero
void func_001B00B0(Obj_001B00B0 *arg0, f32 *arg1)
{
    f32 zero = 0.0f;

    if (zero == arg0->unk_498 && zero == arg0->unk_49C) {
        return;
    }

    if (func_001AD1D0() != 0) {
        return;
    }

    arg1[1] += arg0->unk_498;
    arg0->unk_498 += arg0->unk_49C * func_001B0230(arg0);
}

// adds the value at +0x490, scaled by a table entry picked by a 16-bit angle (probably a sine table), to *arg1;
// then steps that value by +0x494 and clears both once it reaches or crosses zero
void func_001B0140(Obj_001B0140 *arg0, f32 *arg1)
{
    f32 zero = 0.0f;

    if (zero == arg0->unk_490 && zero == arg0->unk_494) {
        return;
    }

    *arg1 += arg0->unk_490
        * D_00522D98[0][(((s16)func_001E9250(arg0->unk_3C) + 2) >> 2) & 0x3FFF];

    if (arg0->unk_490 > zero) {
        arg0->unk_490 += arg0->unk_494;
        if (arg0->unk_490 <= zero) {
            arg0->unk_490 = zero;
            arg0->unk_494 = zero;
        }
    } else {
        arg0->unk_490 += arg0->unk_494;
        if (arg0->unk_490 >= zero) {
            arg0->unk_490 = zero;
            arg0->unk_494 = zero;
        }
    }
}

f32 func_001B0230(void *arg0)
{
    if (fabsf(func_00333310(arg0) - 1.0f) < 0.001f) {
        return 1.0f;
    }
    return func_001A47A0(arg0);
}
