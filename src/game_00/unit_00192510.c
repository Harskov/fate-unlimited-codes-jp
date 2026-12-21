#include "common.h"

typedef struct Obj50 {
    u8 unk_0[0x4C];
    void *unk_4C;
} Obj50;

extern s32 D_00522DB0[];

Obj50 *func_0018A100(Obj50 *);

void func_0020F230(s32 *, void *);

void func_00210D60(Obj50 *);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00192510);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00192C60);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00193350);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00193F10);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_001941A0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00194330);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00194B10);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00194C80);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00195190);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00195480);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00195860);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00196920);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00197480);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00197780);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00197A90);

void func_00197F90(Obj50 *arg0)
{
    Obj50 *p;

    p = func_0018A100(arg0);
    if (p->unk_4C != 0) {
        func_0020F230(D_00522DB0, p->unk_4C);
        p->unk_4C = 0;
    }
    if (arg0 != 0) {
        func_00210D60(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00197FF0);
