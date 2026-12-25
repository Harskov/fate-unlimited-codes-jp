#include "common.h"
#include "libc.h"

extern s32 D_0051EC78[];

void func_00254520(s32 arg0);

void func_002544C0(s32 arg0, s32 arg1, f32 arg2);

s32 func_0015B240(s32 arg0);

void func_00254560(s32 arg0);

extern s32 D_00523EB4[];

extern s32 D_00523EB8[];

s32 func_001C8750(void);

void func_00211130(s32);

typedef struct Elem_001CE060 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
} Elem_001CE060;

typedef struct Obj_001CE060 {
    /* 0x000 */ Elem_001CE060 unk_0[20][3];
    /* 0x2D0 */ Elem_001CE060 unk_2D0[10];
} Obj_001CE060;

extern Obj_001CE060 D_0051E930;

s32 func_001CDE30(void)
{
    D_00523EB4[0] = 5;
    D_00523EB8[0] = func_001C8750();
    func_00211130(0x20000);
    return 0;
}

void func_001CDE70(void)
{
    func_00254520(1);
    func_00254520(2);
    func_002544C0(3, 0x1E, 1.0f);
    if (func_0015B240(0) == 0)
        func_002544C0(0, 0x1E, 1.0f);
}

void func_001CDEE0(void)
{
    func_00254560(1);
    func_00254560(2);
    func_002544C0(3, 0x1E, 0.33f);
    if (func_0015B240(0) == 0)
        func_002544C0(0, 0x1E, 0.33f);
}

s32 func_001CDF50(s32 arg0)
{
    return D_0051EC78[arg0];
}

s32 func_001CDF70(s32 arg0, s32 arg1)
{
    s32 *p = &D_0051EC78[arg0];

    if (arg1 < *p)
        return 0;
    *p = arg1;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001CDE30", func_001CDFB0);

Elem_001CE060 *func_001CE060(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    switch (arg0) {
    case 2:
        return arg2 >= 3 ? 0 : &D_0051E930.unk_0[arg1][arg2];
    case 7:
        if (arg2 >= 10) {
            return 0;
        }
        return &D_0051E930.unk_2D0[arg2];
    default:
        return 0;
    }
}

// Puts *arg3 at place arg2 of a ranked list and moves the records behind it down one place: the
// three records of row arg1 for list 2, the ten at 0x2D0 for list 7.
void func_001CE0F0(s32 arg0, s32 arg1, s32 arg2, Elem_001CE060 *arg3, s32 arg4)
{
    s32 i;

    if (arg3 == 0) {
        return;
    }
    switch (arg0) {
    case 2:
        if (arg2 < 3) {
            for (i = 2; i > arg2; i--) {
                memcpy(&D_0051E930.unk_0[arg1][i], &D_0051E930.unk_0[arg1][i - 1], sizeof(Elem_001CE060));
            }
            memcpy(&D_0051E930.unk_0[arg1][arg2], arg3, sizeof(Elem_001CE060));
        }
        break;
    case 7:
        if (arg2 < 10) {
            for (i = 9; i > arg2; i--) {
                memcpy(&D_0051E930.unk_2D0[i], &D_0051E930.unk_2D0[i - 1], sizeof(Elem_001CE060));
            }
            memcpy(&D_0051E930.unk_2D0[arg2], arg3, sizeof(Elem_001CE060));
        }
        break;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001CDE30", func_001CE2B0);

void func_001CE510(void)
{
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001CDE30", func_001CE520);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001CDE30", func_001CE770);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001CDE30", func_001CE8E0);
