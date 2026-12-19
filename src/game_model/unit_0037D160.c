#include "common.h"
#include "game_model/obj_0036EBE0.h"

void func_0036CE00();

extern s32 D_004DCB60[];

extern s32 D_004E1730[];

extern s32 D_004E1790[];

extern s32 D_004E17A0[];

extern s32 D_00507E50[];

void func_0036DC20();

extern s32 D_004E16A0[];

extern s32 D_004E1700[];

extern s32 D_004E1710[];

extern s32 D_00507E60[];

extern s32 D_004E1640[];

extern s32 D_004E1670[];

extern s32 D_004E1680[];

extern s32 D_00507E70[];

extern s32 D_004E15F0[];

extern s32 D_004E1620[];

extern s32 D_004E1628[];

extern s32 D_00507E80[];

extern s32 D_004E15A0[];

extern s32 D_004E15D0[];

extern s32 D_004E15D8[];

extern s32 D_00507E88[];

extern s32 D_004E17C0[];

extern s32 D_004E1820[];

extern s32 D_004E1830[];

extern s32 D_00507E48[];

s32 func_0037D160(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037D160", func_0037D170);

void func_0037D280(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xCC, D_004DCB60, D_004E17C0, D_004E1820, D_004E1830, 0, D_00507E48);
}

s32 func_0037D2E0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037D160", func_0037D2F0);

void func_0037D3B0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xE3, D_004DCB60, D_004E1730, D_004E1790, D_004E17A0, 4, D_00507E50);
}

s32 func_0037D410(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037D160", func_0037D420);

void func_0037D4E0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xE1, D_004DCB60, D_004E16A0, D_004E1700, D_004E1710, 4, D_00507E60);
}

s32 func_0037D540(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0037D550(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}

void func_0037D590(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xE0, D_004DCB60, D_004E1640, D_004E1670, D_004E1680, 4, D_00507E70);
}

s32 func_0037D5F0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0037D600(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}

void func_0037D640(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xC9, D_004DCB60, D_004E15F0, D_004E1620, D_004E1628, 4, D_00507E80);
}

s32 func_0037D6A0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0037D6B0(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}

void func_0037D6F0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xC8, D_004DCB60, D_004E15A0, D_004E15D0, D_004E15D8, 4, D_00507E88);
}
