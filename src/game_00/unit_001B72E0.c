#include "common.h"

extern s32 D_0051D7A8[];

extern s32 D_0051D77C[];

extern f32 D_003D6E30[];

typedef struct Blk0051D750 {
    /* 0x00 */ s32 unk_0;
    unsigned char pad_4[0x28];
    /* 0x2C */ void *unk_2C[4];
    unsigned char pad_3C[0x14];
    /* 0x50 */ s16 unk_50[4];
    /* 0x58 */ void *unk_58[4];
} Blk0051D750;

extern Blk0051D750 D_0051D750;

s32 func_001B7E70(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

extern s32 D_0051D754[];

extern s32 D_0051D7B8[];

extern s32 D_00522DB0[];

void *func_0020F180(s32 *arg0, s32 arg1);

s32 func_001B6220(void);

typedef struct Obj_001B7600 {
    /* 0x00 */ s32 flags;
    unsigned char pad_4[0x2C];
} Obj_001B7600;

s32 func_001B76B0(s32 arg0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B72E0", func_001B72E0);

s16 *func_001B7460(s32 arg0)
{
    if (arg0 >= 0 && arg0 < 4)
        return &D_0051D750.unk_50[arg0];
    return 0;
}

s32 func_001B74A0(s32 arg0)
{
    if (arg0 >= 0 && arg0 < 4)
        return D_0051D7A8[arg0];
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B72E0", func_001B74E0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B72E0", func_001B7560);

// Returns the first entry of the table for slot arg0 (0..3) whose bit 0x1 is clear, or 0 when the slot is out of range or every entry has that bit set.
Obj_001B7600 *func_001B7600(s32 arg0)
{
    Obj_001B7600 *base;
    s32 count;
    s32 i;

    base = (Obj_001B7600 *)func_001B76B0(arg0);
    count = func_001B6220();
    if (arg0 >= 0 && arg0 < 4) {
        for (i = 0; i < count; i++) {
            if (!(base[i].flags & 1))
                break;
        }
        if (i == count)
            return 0;
        return &base[i];
    }
    return 0;
}

s32 func_001B76B0(s32 arg0)
{
    if (arg0 >= 0 && arg0 < 4)
        return D_0051D77C[arg0];
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B72E0", func_001B76F0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B72E0", func_001B7760);

void func_001B7820(s32 arg0)
{
    s32 i;

    if (arg0 <= 0)
        arg0 = 8;
    D_0051D750.unk_0 = 0;
    D_0051D754[0] = arg0;
    for (i = 0; i < 4; i++) {
        D_0051D750.unk_2C[i] = func_0020F180(D_00522DB0, arg0 * 0x30);
        if (D_0051D750.unk_2C[i] != 0)
            memset(D_0051D750.unk_2C[i], 0, 0x30);
    }
    for (i = 0; i < 4; i++) {
        D_0051D750.unk_50[i] = 0;
        D_0051D750.unk_58[i] = func_0020F180(D_00522DB0, arg0 * 0x14);
        if (D_0051D750.unk_58[i] != 0)
            memset(D_0051D750.unk_58[i], 0, 0x14);
    }
    memset(D_0051D7B8, 0, 0x2C);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B72E0", func_001B7950);

void func_001B7BD0(f32 arg0)
{
    D_003D6E30[0] = arg0;
}

f32 func_001B7BE0(void)
{
    return D_003D6E30[0];
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B72E0", func_001B7BF0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B72E0", func_001B7C70);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B72E0", func_001B7CC0);

s32 func_001B7E60(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    return func_001B7E70(arg0, arg1, arg2, arg3, 9, arg4, 1);
}
