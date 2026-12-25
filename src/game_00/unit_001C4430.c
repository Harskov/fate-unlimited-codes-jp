#include "common.h"
#include "libc.h"
#include "types.h"

f32 func_001A46A0(void *arg0);

typedef struct Obj {
    u8 unk_0[0x14C];
    s32 unk_14C;
} Obj;

typedef struct Obj_001C46F0 {
    u8 unk_0[0x2448];
    s32 unk_2448;
} Obj_001C46F0;

void func_001C3770(s32 arg0);

typedef struct Obj_001C4470 {
    s32 unk_0;
    s32 unk_4;
    s16 unk_8;
    u8 unk_A;
    u8 unk_B;
    u8 unk_C;
    u8 unk_D;
    s16 unk_E;
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    u8 pad_16[2];
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    /* 0x34 */ u8 unk_34[4];
    s32 unk_38;
    s32 unk_3C;
    s32 unk_40;
    s32 unk_44;
    s32 unk_48;
    s32 unk_4C;
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
    s32 unk_5C;
    s32 unk_60;
    s32 unk_64;
    s32 unk_68;
    s32 unk_6C;
    s32 unk_70;
    s32 unk_74;
    s32 unk_78;
    s32 unk_7C;
    s32 unk_80;
    s32 unk_84;
    s32 unk_88;
    u8 pad_8C[0x44];
    s32 unk_D0;
    s32 unk_D4;
    s32 unk_D8;
    u8 unk_DC[0x20];
} Obj_001C4470;

void func_001C4590();

typedef struct Obj_001C48A0 {
    u8 unk_0[0x23E8];
    s32 *unk_23E8;
} Obj_001C48A0;

typedef struct Obj_001C49A0 {
    u8 unk_0[0x244C];
    s32 *unk_244C;
} Obj_001C49A0;

s32 func_0015A520(s32 arg0);

typedef struct Obj_001C4770 {
    u8 unk_0[0x460];
    f32 unk_460[3];
    u8 pad_46C[0x18];
    s32 unk_484;
} Obj_001C4770;

/* a table of floats read through a pointer; the unknown size keeps the pointer out of small data */
extern f32 *D_00522D98[];

void func_0015D130(f32 *arg0, f32 *arg1);

s32 func_001AB5D0(void *arg0, f32 *arg1, s32 arg2, s32 arg3);

typedef struct Obj_001C48D0 {
    /* 0x000 */ u8 unk_0[0x460];
    /* 0x460 */ f32 unk_460[4];
} Obj_001C48D0;

typedef struct Sub_001C48D0 {
    /* 0x000 */ u8 unk_0[0x460];
    /* 0x460 */ f32 unk_460[4];
} Sub_001C48D0;

void func_00165EE0(float *, float *);

void func_00165EA0(f32 *, f32 *, f32 *);

void func_0016CFD0(void *, void *, f32);

void func_0016E9E0(void *, void *, void *);

typedef struct Obj_001C4660 {
    /* 0x00 */ u8 unk_0[0x98];
    /* 0x98 */ s32 unk_98;
} Obj_001C4660;

typedef struct Obj_001C4720 {
    /* 0x000 */ u8 unk_0[0x100];
    /* 0x100 */ s32 unk_100;
} Obj_001C4720;

s32 func_001C4430(Obj *arg0, s32 arg1)
{
    arg0->unk_14C &= arg1;
    return arg0->unk_14C;
}

s32 func_001C4450(Obj *arg0, s32 arg1)
{
    arg0->unk_14C |= arg1;
    return arg0->unk_14C;
}

void func_001C4470(Obj_001C4470 *arg0, s32 arg1, s32 arg2)
{
    if (arg0 != 0) {
        arg0->unk_0 = 0x10;
        arg0->unk_4 = 0;
        arg0->unk_8 = 0;
        arg0->unk_60 = 0;
        arg0->unk_64 = 0;
        arg0->unk_68 = 0;
        arg0->unk_A = 0;
        arg0->unk_C = 0;
        arg0->unk_D = 0;
        arg0->unk_E = 0;
        arg0->unk_10 = 0;
        arg0->unk_12 = 0;
        arg0->unk_14 = 0;
        arg0->unk_18 = 0;
        arg0->unk_1C = 0;
        arg0->unk_20 = 0;
        arg0->unk_28 = 0;
        arg0->unk_2C = 0;
        arg0->unk_30 = 0;
        arg0->unk_24 = 0;
        arg0->unk_B = 0;
        arg0->unk_38 = 0;
        arg0->unk_3C = 0;
        arg0->unk_40 = 0;
        arg0->unk_44 = 0;
        arg0->unk_84 = 0;
        arg0->unk_88 = 0;
        arg0->unk_48 = 0;
        arg0->unk_4C = 0;
        arg0->unk_50 = 0;
        arg0->unk_54 = 0;
        arg0->unk_58 = 0;
        arg0->unk_5C = 0;
        arg0->unk_6C = 0;
        arg0->unk_70 = 0;
        arg0->unk_74 = 0;
        arg0->unk_78 = 0;
        arg0->unk_7C = 0;
        arg0->unk_80 = 0;
        arg0->unk_D0 = 0;
        arg0->unk_D4 = 0;
        arg0->unk_D8 = 0;
        memset(arg0->unk_DC, 0, 0x20);
        if (arg2 == 0 && arg1 != 0) {
            func_001C4590(arg0->unk_34, arg1);
        }
    }
}

void func_001C4590(s32 *arg0, s32 arg1)
{
    if (arg0 == 0 || arg1 == 0) {
        return;
    }
    *arg0 = arg1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C4430", func_001C45B0);

s32 func_001C4660(Obj_001C4660 *arg0)
{
    if (arg0 != 0) {
        arg0->unk_98 = arg0->unk_98 * 1103515245LL + 12345;
        return (s32)((s64)arg0->unk_98 / 0x10000) & 0x7FFF;
    }
    return 0;
}

void func_001C46F0(Obj_001C46F0 *arg0)
{
    s32 v;

    if (arg0 != 0) {
        v = arg0->unk_2448;
        if (v != 0) {
            func_001C3770(v);
        }
    }
}

s32 func_001C4720(Obj_001C4720 *arg0)
{
    s32 v;

    if (arg0 == 0) {
        return 0;
    }
    v = arg0->unk_100;
    if (v < 0) {
        v = 0;
    } else if (v > 0xFF) {
        v = 0xFF;
    }
    return v;
}

// Copies the vector at +0x460, moves its first and third components by arg3 along a direction
// given in degrees (arg1) plus the angle at +0x484, then hands the result to func_001AB5D0.
// The table is probably a sine table of 0x4000 entries; adding 0x1000 reads a quarter turn on.
s32 func_001C4770(Obj_001C4770 *arg0, s32 arg1, s32 arg2, f32 arg3)
{
    f32 vec[3];
    f32 *table;
    s32 angle;

    if (arg0 != 0 && arg2 != 0) {
        func_0015D130(vec, arg0->unk_460);
        /* degrees to the 0x10000-per-turn angle unit */
        angle = (s32)((65536.0f / 360.0f) * arg1);
        table = D_00522D98[0];
        vec[0] += arg3 * table[((arg0->unk_484 + angle + 2) >> 2) & 0x3FFF];
        vec[2] += arg3 * table[(((arg0->unk_484 + angle + 2) >> 2) + 0x1000) & 0x3FFF];
        if (func_001AB5D0(arg0, vec, arg2, 0) != 0) {
            return 1;
        }
    }
    return 0;
}

f32 func_001C4890(void *arg0)
{
    return func_001A46A0(arg0);
}

s32 func_001C48A0(Obj_001C48A0 *arg0)
{
    if (arg0 != 0 && *arg0->unk_23E8 != 1) {
        return 1;
    }
    return 0;
}

s32 func_001C48D0(Obj_001C48D0 *arg0, Sub_001C48D0 *arg1, void *arg2, f32 fparg0)
{
    f32 vec[4];

    if (arg1 == 0) {
        return 0;
    }
    if (arg0 != 0 && arg1 != 0 && arg2 != 0) {
        func_00165EA0(vec, arg1->unk_460, arg0->unk_460);
        func_00165EE0(vec, vec);
        func_0016CFD0(vec, vec, fparg0);
        func_0016E9E0(arg2, vec, arg0->unk_460);
        return 1;
    }
    return 0;
}

int func_001C4980(s32 arg0, s32 arg1)
{
    return 0;
}

int func_001C4990(s32 arg0, s32 arg1)
{
    return 0;
}

s32 func_001C49A0(Obj_001C49A0 *arg0, s32 arg1)
{
    s32 *table;
    s32 entry;

    if (arg0 != 0) {
        table = arg0->unk_244C;
        if (table != 0) {
            entry = table[arg1];
            if (entry != 0) {
                return func_0015A520(entry);
            }
        }
    }
    return 0;
}
