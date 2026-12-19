#include "common.h"

void func_00210D60(void *arg0);

typedef struct Obj12 {
    /* 0x00 */ float x;
    /* 0x04 */ float y;
    /* 0x08 */ float z;
} Obj12;

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_00259200);

int func_00259790(Obj12 *arg0, Obj12 *arg1)
{
    if (arg0->x == arg1->x && arg0->y == arg1->y && arg0->z == arg1->z) {
        return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_002597E0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_00259E60);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025A550);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025A7A0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025A860);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025AA40);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025AAF0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025AF20);

void func_0025B380(void *arg0)
{
    func_00210D60(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025B390);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025B430);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025B920);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025BC20);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025BFC0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025C070);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025C560);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025C5E0);
