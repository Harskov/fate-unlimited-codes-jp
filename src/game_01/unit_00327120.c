#include "common.h"

#include "game_01/obj_00326DB0.h"

void func_00327200(Obj_00326DB0 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);

void func_00327350(Obj_00326DB0 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);

void func_00327120(Obj_00326DB0 *a0, s32 a1, s32 a2)
{
    a0->unk_138[a1].unk_18 = a2 << 8;
    a0->flags_0 |= 0x402;
}

void func_00327150(Obj_00326DB0 *a0, s32 a1)
{
    a0->unk_138[a1].unk_18 = 0;
    a0->unk_138[a1].unk_0 = 0;
}

void func_00327170(Obj_00326DB0 *a0, s32 a1, s32 a2, f32 a3)
{
    a0->unk_138[a1].unk_8 = a3;
    a0->unk_138[a1].unk_0 = 0x80;
    a0->unk_138[a1].unk_18 = 0;
    a0->unk_138[a1].unk_14 = a2;
    a0->unk_138[a1].unk_10 = 0;
    a0->flags_0 |= 0x502;
    a0->unk_138[a1].unk_0 |= 0x80000000;
}

void func_003271C0(s32 arg0, s32 arg1, f32 arg2)
{
}

void func_003271D0(Obj_00326DB0 *a0, s32 a1, s32 a2, f32 a3)
{
    func_00327200((Obj_00326DB0 *)a0, a1, a2, 16, a3);
}

void func_003271E0(Obj_00326DB0 *a0, s32 a1, s32 a2, f32 a3)
{
    func_00327200((Obj_00326DB0 *)a0, a1, a2, 8, a3);
}

void func_003271F0(Obj_00326DB0 *a0, s32 a1, s32 a2, f32 a3)
{
    func_00327200((Obj_00326DB0 *)a0, a1, a2, 4, a3);
}

void func_00327200(Obj_00326DB0 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4)
{
    arg0->unk_138[arg1].unk_8 = arg0->unk_138[arg1].unk_4;
    arg0->unk_138[arg1].unk_C = arg4;
    arg0->unk_138[arg1].unk_14 = arg2 << 8;
    arg0->unk_138[arg1].unk_10 = 0;
    arg0->unk_138[arg1].unk_0 = arg3;
    arg0->unk_138[arg1].unk_18 = 0;
    arg0->flags_0 |= 0x502;
    arg0->unk_138[arg1].unk_0 |= 0x80000000;
}

void func_00327250(Obj_00326DB0 *a0, s32 a1, f32 a2)
{
    a0->unk_138[a1].unk_8 = a2;
    a0->unk_138[a1].unk_0 = 2;
    a0->unk_138[a1].unk_18 = 0;
    a0->flags_0 |= 0x502;
    a0->unk_138[a1].unk_0 |= 0x80000000;
}

void func_00327290(Obj_00326DB0 *a0, s32 a1, f32 a2)
{
    a0->unk_138[a1].unk_4 = a2;
    a0->unk_138[a1].unk_0 = 0;
    a0->unk_138[a1].unk_18 = 0;
    a0->flags_0 |= 0x502;
    a0->unk_138[a1].unk_0 |= 0x80000000;
}

void func_003272D0(Obj_00326DB0 *a0, s32 a1, s32 a2)
{
    a0->unk_D8[a1].unk_C = a2 << 8;
    a0->flags_0 |= 0x402;
}

void func_003272F0(Obj_00326DB0 *a0, s32 a1)
{
    a0->unk_D8[a1].unk_0 = 0;
    a0->unk_D8[a1].unk_C = 0;
}

void func_00327310(Obj_00326DB0 *arg0, s32 arg1, s32 arg2, f32 arg3)
{
    func_00327350(arg0, arg1, arg2, 16, arg3);
}

void func_00327320(Obj_00326DB0 *arg0, s32 arg1, s32 arg2, f32 arg3)
{
    func_00327350(arg0, arg1, arg2, 8, arg3);
}

void func_00327330(Obj_00326DB0 *arg0, s32 arg1, s32 arg2, f32 arg3)
{
    func_00327350(arg0, arg1, arg2, 4, arg3);
}

void func_00327340(Obj_00326DB0 *arg0, s32 arg1, s32 arg2, f32 arg3)
{
    func_00327350(arg0, arg1, arg2, 2, arg3);
}
