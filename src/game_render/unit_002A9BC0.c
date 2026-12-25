#include "common.h"

extern f32 D_00508CB8 SDATA;

INCLUDE_ASM("asm/nonmatchings/game_render/unit_002A9BC0", func_002A9BC0);

INCLUDE_ASM("asm/nonmatchings/game_render/unit_002A9BC0", func_002A9C20);

void func_002A9D00(f32 arg0)
{
    D_00508CB8 = arg0;
}
