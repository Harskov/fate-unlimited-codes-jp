#include "common.h"

#include "game_01/obj_00326DB0.h"

void func_00327850(Obj_00326DB0 *a0, s32 a1, s32 a2, s32 a3);

void func_00327350(Obj_00326DB0 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4)
{
    arg0->unk_D8[arg1].unk_10 = arg0->unk_D8[arg1].unk_18;
    arg0->unk_D8[arg1].unk_14 = arg4;
    arg0->unk_D8[arg1].unk_4 = 0;
    arg0->unk_D8[arg1].unk_8 = arg2 << 8;
    arg0->unk_D8[arg1].unk_0 = arg3;
    arg0->unk_D8[arg1].unk_C = 0;
    arg0->unk_0 |= 0x482;
}

void func_00327390(Obj_00326DB0 *arg0, s32 arg1, f32 arg2)
{
    arg0->unk_D8[arg1].unk_18 = arg2;
    arg0->unk_D8[arg1].unk_0 = 0;
    arg0->unk_D8[arg1].unk_C = 0;
    arg0->unk_0 |= 0x482;
}

void func_003273C0(Obj_00326DB0 *arg0, s32 arg1, s32 arg2)
{
    arg0->unk_54[arg1].unk_C = arg2 << 8;
    arg0->unk_0 |= 0x402;
}

void func_003273F0(Obj_00326DB0 *arg0, s32 arg1)
{
    arg0->unk_54[arg1].unk_0 = 0;
    arg0->unk_54[arg1].unk_C = 0;
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00327350", func_00327420);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00327350", func_00327510);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00327350", func_00327630);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00327350", func_003276B0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00327350", func_00327730);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00327350", func_003277A0);

void func_00327810(Obj_00326DB0 *a0, s32 a1, s32 a2)
{
    func_00327850(a0, a1, a2, 8);
}

void func_00327820(Obj_00326DB0 *a0, s32 a1, s32 a2)
{
    func_00327850(a0, a1, a2, 4);
}

void func_00327830(Obj_00326DB0 *a0, s32 a1, s32 a2)
{
    func_00327850(a0, a1, a2, 1024);
}

void func_00327840(Obj_00326DB0 *a0, s32 a1, s32 a2)
{
    func_00327850(a0, a1, a2, 2);
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00327350", func_00327850);
