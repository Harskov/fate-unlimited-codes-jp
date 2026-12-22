#include "common.h"
#include "game_00/func_003844F0.h"
#include "game_model/obj_0036EBE0.h"

extern s32 D_005361E0[];

void func_0036CE00();

extern s32 D_004DCB60[];

extern s32 D_004E1A00[];

extern s32 D_004E1A30[];

extern s32 D_004E1A38[];

extern s32 D_005083B0[];

void func_0036DC20();

extern s32 D_004E1960[];

extern s32 D_004E19C0[];

extern s32 D_004E19D0[];

extern s32 D_005083B8[];

extern s32 D_004E18E0[];

extern s32 D_004E1940[];

extern s32 D_004E1948[];

extern s32 D_005083C0[];

extern s32 D_004E1860[];

extern s32 D_004E18C0[];

extern s32 D_004E18C8[];

extern s32 D_005083C8[];

extern s8 D_004E1E10[];

s32 func_00384430(s8 *, s32 *);

s32 func_00383E10(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00383E20(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}

void func_00383E60(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 1, 0xCE, D_004DCB60, D_004E1A00, D_004E1A30, D_004E1A38, 0, D_005083B0);
}

s32 func_00383EC0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00383E10", func_00383ED0);

void func_00383FD0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xCC, D_004DCB60, D_004E1960, D_004E19C0, D_004E19D0, 0, D_005083B8);
}

s32 func_00384030(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_00384040(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 2);
    }
}

void func_00384080(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xCA, D_004DCB60, D_004E18E0, D_004E1940, D_004E1948, 0, D_005083C0);
}

s32 func_003840E0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_003840F0(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 2);
    }
}

void func_00384130(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036DC20(arg0, arg1, arg0->unk_4->unk_3C, 2, 0xC8, D_004DCB60, D_004E1860, D_004E18C0, D_004E18C8, 0, D_005083C8);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00383E10", func_00384190);

void func_00384420(void)
{
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00383E10", func_00384430);

s32 func_003844F0(void)
{
    s8 buf[23];
    s8 *src;
    s8 *dst;
    s32 n;

    src = D_004E1E10;
    dst = buf;
    n = 23;
    do {
        n--;
        *dst = *src;
        src++;
        dst++;
    } while (n > 0);
    return (func_00384430(buf, D_005361E0) != 0) ^ 1;
}

s32 *func_00384550(void)
{
    return D_005361E0;
}
