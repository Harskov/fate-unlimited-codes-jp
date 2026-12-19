#include "common.h"
#include "game_model/obj_0036EBE0.h"

extern s32 D_004DCB60[];

extern s32 D_004DCCD0[];

extern s32 D_004DCD00[];

extern s32 D_004DCD08[];

extern s32 D_00507990[];

void func_0036DC20();

extern s32 D_004DCC80[];

extern s32 D_004DCCB0[];

extern s32 D_004DCCB8[];

extern s32 D_00507998[];

extern s32 D_004DCC30[];

extern s32 D_004DCC60[];

extern s32 D_004DCC68[];

extern s32 D_005079A0[];

void func_0036CE00();

void func_0036A830();

extern s32 D_004DCD20[];

extern s32 D_004DCD50[];

extern s32 D_004DCD58[];

extern s32 D_00507988[];

extern s32 D_004DCB80[];

extern s32 D_004DCBE0[];

extern s32 D_004DCBF0[];

extern s32 D_005079A8[];

void func_0036EB30(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xCF, D_004DCB60, D_004DCD20, D_004DCD50, D_004DCD58, 0, D_00507988);
}

s32 func_0036EB90(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0036EBA0(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}

void func_0036EBE0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xCB, D_004DCB60, D_004DCCD0, D_004DCD00, D_004DCD08, 0, D_00507990);
}

s32 func_0036EC40(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0036EC50(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}

void func_0036EC90(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xCD, D_004DCB60, D_004DCC80, D_004DCCB0, D_004DCCB8, 0, D_00507998);
}

s32 func_0036ECF0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0036ED00(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}

void func_0036ED40(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xC9, D_004DCB60, D_004DCC30, D_004DCC60, D_004DCC68, 0, D_005079A0);
}

s32 func_0036EDA0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0036EDB0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    s32 sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4->unk_3C;
        func_0036CE00(arg0, arg1, sub, 2);
        func_0036A830(arg0, arg1, sub, arg1->unk_8 + 0xB0, arg1->unk_C);
    }
}

void func_0036EE30(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xD0, D_004DCB60, D_004DCB80, D_004DCBE0, D_004DCBF0, 0x10, D_005079A8);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0036EB30", func_0036EE90);
