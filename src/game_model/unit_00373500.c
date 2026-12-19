#include "common.h"
#include "game_model/obj_0036EBE0.h"

extern s32 D_004DCB60[];

extern s32 D_004DF120[];

extern s32 D_004DF1B0[];

extern s32 D_004DF1C0[];

extern s32 D_00507B80[];

void func_0036DC20();

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00373500", func_00373500);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00373500", func_00373610);

s32 func_003736D0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00373500", func_003736E0);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00373500", func_003737F0);

s32 func_003738B0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00373500", func_003738C0);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00373500", func_003739D0);

s32 func_00373A90(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00373500", func_00373AA0);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00373500", func_00373BB0);

s32 func_00373C70(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00373500", func_00373C80);

void func_00373DA0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 3, 0xCF, D_004DCB60, D_004DF120, D_004DF1B0, D_004DF1C0, 0x10, D_00507B80);
}
