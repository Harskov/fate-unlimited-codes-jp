#include "common.h"
#include "game_model/obj_0036EBE0.h"

extern s32 D_004DCB60[];

extern s32 D_004DDDA0[];

extern s32 D_004DDDD0[];

extern s32 D_004DDDD8[];

extern s32 D_00507A48[];

void func_0036DC20();

extern s32 D_004DDD50[];

extern s32 D_004DDD80[];

extern s32 D_004DDD88[];

extern s32 D_00507A50[];

extern s32 D_004DDD00[];

extern s32 D_004DDD30[];

extern s32 D_004DDD38[];

extern s32 D_00507A58[];

extern s32 D_004DDCB0[];

extern s32 D_004DDCE0[];

extern s32 D_004DDCE8[];

extern s32 D_00507A60[];

void func_0036CE00();

s32 func_00370D70(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00370D80(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}

void func_00370DC0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xD1, D_004DCB60, D_004DDDA0, D_004DDDD0, D_004DDDD8, 0, D_00507A48);
}

s32 func_00370E20(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00370E30(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}

void func_00370E70(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xD4, D_004DCB60, D_004DDD50, D_004DDD80, D_004DDD88, 0, D_00507A50);
}

s32 func_00370ED0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00370EE0(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}

void func_00370F20(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xD1, D_004DCB60, D_004DDD00, D_004DDD30, D_004DDD38, 0, D_00507A58);
}

s32 func_00370F80(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00370F90(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}

void func_00370FD0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xD0, D_004DCB60, D_004DDCB0, D_004DDCE0, D_004DDCE8, 0, D_00507A60);
}
