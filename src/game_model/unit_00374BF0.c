#include "common.h"

extern s32 D_004DCB60[];

extern s32 D_004DF630[];

extern s32 D_004DF6C0[];

extern s32 D_004DF6D0[];

extern s32 D_00507BF0[];

void func_0036DC20();

#include "game_model/obj_0036EBE0.h"

extern s32 D_004DF490[];

extern s32 D_004DF520[];

extern s32 D_004DF530[];

extern s32 D_00507C00[];

extern s32 D_004DF810[];

extern s32 D_004DF820[];

extern s32 D_004DF8E0[];

extern s32 D_004DF8F0[];

extern s32 D_00507BE0[];

void func_0036D890();

extern s32 D_004DF700[];

extern s32 D_004DF710[];

extern s32 D_004DF7D0[];

extern s32 D_004DF7E0[];

extern s32 D_00507BE8[];

extern s32 D_004DF560[];

extern s32 D_004DF5F0[];

extern s32 D_004DF600[];

extern s32 D_00507BF8[];

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00374BF0", func_00374BF0);

void func_00374D20(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036D890(arg0, arg1, arg0->unk_4->unk_3C, 4, D_004DF810, D_004DCB60, D_004DF820, D_004DF8E0, D_004DF8F0, 0x50, D_00507BE0);
}

s32 func_00374D90(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00374BF0", func_00374DA0);

void func_00374ED0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036D890(arg0, arg1, arg0->unk_4->unk_3C, 4, D_004DF700, D_004DCB60, D_004DF710, D_004DF7D0, D_004DF7E0, 0x50, D_00507BE8);
}

s32 func_00374F40(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00374BF0", func_00374F50);

void func_00375080(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 3, 0xCE, D_004DCB60, D_004DF630, D_004DF6C0, D_004DF6D0, 0x10, D_00507BF0);
}

s32 func_003750E0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00374BF0", func_003750F0);

void func_00375220(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 3, 0xCB, D_004DCB60, D_004DF560, D_004DF5F0, D_004DF600, 0x10, D_00507BF8);
}

s32 func_00375280(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00374BF0", func_00375290);

void func_003753C0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 3, 0xC8, D_004DCB60, D_004DF490, D_004DF520, D_004DF530, 0x10, D_00507C00);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00374BF0", func_00375420);

s32 func_003756E0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}
