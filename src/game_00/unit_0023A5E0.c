#include "common.h"
#include "types.h"

u32 *func_0023D4A0(s32 arg0, s32 arg1, u32 *arg2, s32 arg3);

extern u32 *(*D_00502610[])(s32, s32, u32 *, s32, s32);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0023A5E0", func_0023A5E0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0023A5E0", func_0023A900);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0023A5E0", func_0023AA60);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0023A5E0", func_0023ABE0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0023A5E0", func_0023B240);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0023A5E0", func_0023B500);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0023A5E0", func_0023C070);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0023A5E0", func_0023CD20);

u32 *func_0023D4A0(s32 arg0, s32 arg1, u32 *arg2, s32 arg3)
{
    s32 idx;
    u32 *(*handler)(s32, s32, u32 *, s32, s32);

    idx = (*arg2 >> 8) & 0xFF;
    if (idx < 0 || idx >= 0x22)
    {
        *(long long *)1 = 0;
    }
    handler = D_00502610[idx];
    if (handler == 0)
    {
        *(long long *)1 = 0;
    }
    else
    {
        arg2 = handler(arg0, arg1, arg2, (*arg2 >> 16) & 0xFF, arg3);
    }
    return arg2;
}

u32 *func_0023D520(s32 arg0, s32 arg1, u32 *arg2)
{
    return func_0023D4A0(arg0, arg1, arg2, 0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0023A5E0", func_0023D530);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0023A5E0", func_0023E1E0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0023A5E0", func_0023E280);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0023A5E0", func_0023E8D0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0023A5E0", func_0023F1E0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0023A5E0", func_00240640);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0023A5E0", func_00241C10);
