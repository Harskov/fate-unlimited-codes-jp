#include "common.h"

extern s32 D_0051D8F8[];

extern s32 D_0051D938[];

typedef struct Obj_0051D890 {
    u8 pad_0[0x58];
    /* 0x58 */ u8 unk_58[2][0x40];
} Obj_0051D890;

extern Obj_0051D890 D_0051D890;

void func_00334590(s32 arg0, s32 arg1);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_00333920);

void func_003342F0(void)
{
    D_0051D8F8[0] |= 1;
    D_0051D938[0] |= 1;
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_00334320);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_00334390);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_00334590);

void func_003347F0(void)
{
    s32 i;

    for (i = 0; i < 2; i++) {
        memset(D_0051D890.unk_58[i], 0, sizeof(D_0051D890.unk_58[i]));
        func_00334590(i, 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_00334850);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_00334A60);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_00334FF0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_003355D0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_00335A30);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_00335E70);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_00337010);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_00337730);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_00338490);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_003388D0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00333920", func_00339F40);
