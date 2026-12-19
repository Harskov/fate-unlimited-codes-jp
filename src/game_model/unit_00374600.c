#include "common.h"
#include "game_model/obj_0036EBE0.h"

extern s32 D_004DCB60[];

extern s32 D_004DF9C0[];

extern s32 D_004DFA20[];

extern s32 D_004DFA30[];

extern s32 D_00507BC8[];

void func_0036DC20();

extern s32 D_004DF970[];

extern s32 D_004DF9A0[];

extern s32 D_004DF9A8[];

extern s32 D_00507BD0[];

extern s32 D_004DF920[];

extern s32 D_004DF950[];

extern s32 D_004DF958[];

extern s32 D_00507BD8[];

void func_0036CE00();

extern s32 D_004DFB00[];

extern s32 D_004DFB60[];

extern s32 D_004DFB70[];

extern s32 D_00507BB8[];

extern s32 D_004DFA60[];

extern s32 D_004DFAC0[];

extern s32 D_004DFAD0[];

extern s32 D_00507BC0[];

s32 func_00374600(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00374600", func_00374610);

void func_00374720(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xE1, D_004DCB60, D_004DFB00, D_004DFB60, D_004DFB70, 0, D_00507BB8);
}

s32 func_00374780(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00374600", func_00374790);

void func_003748A0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xDE, D_004DCB60, D_004DFA60, D_004DFAC0, D_004DFAD0, 0, D_00507BC0);
}

s32 func_00374900(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00374600", func_00374910);

void func_00374A20(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xDB, D_004DCB60, D_004DF9C0, D_004DFA20, D_004DFA30, 0, D_00507BC8);
}

s32 func_00374A80(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00374A90(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}

void func_00374AD0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xD8, D_004DCB60, D_004DF970, D_004DF9A0, D_004DF9A8, 0, D_00507BD0);
}

s32 func_00374B30(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00374B40(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}

void func_00374B80(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xD7, D_004DCB60, D_004DF920, D_004DF950, D_004DF958, 0, D_00507BD8);
}

s32 func_00374BE0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}
