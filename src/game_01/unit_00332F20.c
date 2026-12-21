#include "common.h"

#include "libc.h"

/* one of the six slots an Obj_00333310 holds; unk_4 is -1 in a free slot */
typedef struct Obj_00333770 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ u32 unk_14;
    u8 pad_18[0x8];
    /* 0x20 */ f32 unk_20;
    /* 0x24 */ f32 unk_24;
    /* 0x28 */ f32 unk_28;
    /* 0x2C */ f32 unk_2C;
    /* 0x30 */ f32 unk_30;
    u8 pad_34[0x20];
} Obj_00333770;

typedef struct Obj_00333310 {
    u8 pad_0[0x1E0];
    /* 0x1E0 */ u32 flags;
    u8 pad_1E4[0x70];
    /* 0x254 */ Obj_00333770 unk_254[6];
    u8 pad_44C[0xF0];
    /* 0x53C */ s32 unk_53C;
} Obj_00333310;

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00332F20", func_00332F20);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00332F20", func_00333240);

f32 func_00333310(Obj_00333310 *arg0)
{
    f32 r;
    s32 i;

    r = 1.0f;
    if (!(arg0->flags & 0x8000)) {
        for (i = 0; i < 6; i++) {
            if (arg0->unk_254[i].unk_4 != -1) {
                r *= arg0->unk_254[i].unk_30;
            }
        }
    }
    return r;
}

f32 func_00333360(Obj_00333310 *arg0)
{
    f32 r;
    s32 i;

    r = 1.0f;
    for (i = 0; i < 6; i++) {
        if (arg0->unk_254[i].unk_4 != -1) {
            r *= arg0->unk_254[i].unk_2C;
        }
    }
    return r;
}

f32 func_003333A0(Obj_00333310 *arg0)
{
    f32 r;
    s32 i;

    r = 1.0f;
    for (i = 0; i < 6; i++) {
        if (arg0->unk_254[i].unk_4 != -1) {
            r *= arg0->unk_254[i].unk_28;
        }
    }
    return r;
}

f32 func_003333E0(Obj_00333310 *arg0)
{
    f32 r;
    s32 i;

    r = 1.0f;
    for (i = 0; i < 6; i++) {
        if (arg0->unk_254[i].unk_4 != -1) {
            r *= arg0->unk_254[i].unk_24;
        }
    }
    return r;
}

f32 func_00333420(Obj_00333310 *arg0)
{
    f32 r;
    s32 i;

    r = 1.0f;
    for (i = 0; i < 6; i++) {
        if (arg0->unk_254[i].unk_4 != -1) {
            r *= arg0->unk_254[i].unk_20;
        }
    }
    return r;
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00332F20", func_00333460);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00332F20", func_00333560);

u32 func_00333630(Obj_00333310 *arg0, u32 arg1)
{
    u32 result;
    int i;

    result = 0;
    for (i = 0; i < 6; i++) {
        if (arg0->unk_254[i].unk_4 != -1) {
            result |= arg0->unk_254[i].unk_14 & arg1;
        }
    }
    return result;
}

s32 func_00333670(Obj_00333310 *arg0, s32 arg1)
{
    s32 result;
    s32 i;

    result = 0;
    for (i = 0; i < 6; i++) {
        if (arg0->unk_254[i].unk_4 != -1) {
            result |= arg0->unk_254[i].unk_10 & arg1;
        }
    }
    return result;
}

// stores the three values and arg0->unk_53C into the first free slot and returns it, or 0 when all six are taken
Obj_00333770 *func_003336B0(Obj_00333310 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 i;

    for (i = 0; i < 6; i++) {
        if (arg0->unk_254[i].unk_4 == -1) {
            arg0->unk_254[i].unk_4 = arg1;
            arg0->unk_254[i].unk_10 = arg2;
            arg0->unk_254[i].unk_14 = arg3;
            arg0->unk_254[i].unk_C = arg0->unk_53C;
            return &arg0->unk_254[i];
        }
    }
    return 0;
}

// the first slot whose unk_4 is arg1, or 0 when none holds it
Obj_00333770 *func_00333720(Obj_00333310 *arg0, s32 arg1)
{
    s32 i;

    for (i = 0; i < 6; i++) {
        if (arg0->unk_254[i].unk_4 == arg1) {
            return &arg0->unk_254[i];
        }
    }
    return 0;
}

void func_00333770(Obj_00333770 *arg0)
{
    if (arg0 != 0) {
        memset(arg0, 0, sizeof(Obj_00333770));
        arg0->unk_4 = -1;
        arg0->unk_20 = 1.0f;
        arg0->unk_24 = 1.0f;
        arg0->unk_28 = 1.0f;
        arg0->unk_2C = 1.0f;
        arg0->unk_30 = 1.0f;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00332F20", func_003337D0);

int func_00333900(int a0, int a1, int a2)
{
    return a2;
}

void func_00333910(void)
{
}
