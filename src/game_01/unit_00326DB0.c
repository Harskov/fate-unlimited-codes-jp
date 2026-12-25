#include "common.h"

#include "game_01/obj_00326DB0.h"

void func_00326F30(Obj_00326DB0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);

void func_00326F80(Obj_00326DB0 *arg0, s32 arg1, u32 arg2);

void func_003270E0(Obj_00326DB0 *a0, s32 a1, f32 f0, f32 f1, f32 f2, f32 f3);

void func_00326DB0(Obj_00326DB0 *arg0, s32 arg1, s32 arg2)
{
    arg0->unk_24 = 2;
    arg0->unk_18 = arg1;
    arg0->unk_2D0 = arg2;
    arg0->flags_0 |= 0x402;
}

void func_00326DD0(Obj_00326DB0 *arg0, s32 arg1, s32 *arg2)
{
    arg0->unk_24 = 2;
    arg0->unk_18 = arg1;
    arg0->unk_2D0 = *arg2;
    arg0->flags_0 |= 0x402;
}

void func_00326E00(Obj_00326DB0 *arg0, s32 arg1)
{
    arg0->unk_24 = 2;
    arg0->unk_18 = arg1;
    arg0->flags_0 |= 0x402;
}

void func_00326E20(Obj_00326DB0 *arg0, s32 arg1, s32 arg2)
{
    func_00326F80(arg0, arg1, (arg2 << 24) | ((arg0->unk_1EC[arg1].unk_24.b0[2] << 16) | (arg0->unk_1EC[arg1].unk_24.b0[0] | (arg0->unk_1EC[arg1].unk_24.b0[1] << 8))));
}

void func_00326E60(Obj_00326DB0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    func_00326F30(arg0, arg1, 0, 0x100, (arg2 << 24) | ((arg0->unk_1EC[arg1].unk_24.b0[2] << 16) | (arg0->unk_1EC[arg1].unk_24.b0[0] | (arg0->unk_1EC[arg1].unk_24.b0[1] << 8))), arg3, arg4, 2);
}

void func_00326EB0(Obj_00326DB0 *arg0, s32 arg1, s32 arg2)
{
    arg0->unk_1EC[arg1].unk_10 = arg2 << 8;
    arg0->flags_0 |= 2;
}

void func_00326EE0(Obj_00326DB0 *arg0, s32 arg1)
{
    arg0->unk_1EC[arg1].unk_0 = 0;
    arg0->unk_1EC[arg1].unk_10 = 0;
    arg0->flags_0 |= 2;
}

void func_00326F10(Obj_00326DB0 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6)
{
    func_00326F30(a0, a1, a2, a3, a4, a5, a6, 4);
}

void func_00326F20(Obj_00326DB0 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6)
{
    func_00326F30(a0, a1, a2, a3, a4, a5, a6, 2);
}

void func_00326F30(Obj_00326DB0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7)
{
    arg0->unk_1EC[arg1].unk_14 = arg2;
    arg0->unk_1EC[arg1].unk_18 = arg3;
    arg0->unk_1EC[arg1].unk_8 = arg6 << 8;
    arg0->unk_1EC[arg1].unk_C = arg5 << 8;
    arg0->unk_1EC[arg1].unk_4 = 0;
    arg0->unk_1EC[arg1].unk_20 = arg4;
    arg0->unk_1EC[arg1].unk_1C = arg0->unk_1EC[arg1].unk_24.w0;
    arg0->unk_1EC[arg1].unk_0 = arg7;
    arg0->unk_1EC[arg1].unk_10 = 0;
    arg0->flags_0 |= 2;
}

void func_00326F80(Obj_00326DB0 *arg0, s32 arg1, u32 arg2)
{
    arg0->unk_1EC[arg1].unk_24.w0 = arg2;
    arg0->unk_1EC[arg1].unk_24.b0[0] = arg2;
    arg0->unk_1EC[arg1].unk_24.b0[1] = arg2 >> 8;
    arg0->unk_1EC[arg1].unk_24.b0[2] = arg2 >> 16;
    arg0->unk_1EC[arg1].unk_24.b0[3] = arg2 >> 24;
    arg0->unk_1EC[arg1].unk_0 = 0;
    arg0->unk_1EC[arg1].unk_10 = 0;
    arg0->flags_0 |= 2;
}

void func_00326FD0(Obj_00326DB0 *arg0, s32 arg1)
{
    arg0->unk_18C[arg1].unk_0 = 0;
}

void func_00326FE0(Obj_00326DB0 *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5)
{
    func_003270E0(arg0, arg1, 0.017453292f * arg2, arg3, arg4, arg5); // degrees to radians
    arg0->unk_18C[arg1].unk_0 = 8;
}

void func_00327030(Obj_00326DB0 *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5)
{
    func_003270E0(arg0, arg1, arg2, arg3, arg4, arg5);
    arg0->unk_18C[arg1].unk_0 = 4;
}

void func_00327070(Obj_00326DB0 *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    f32 f;

    f = fparg0;
    if (arg0->flags_0 & 4) {
        f = (f32)f * 0.01f;
    }
    func_003270E0(arg0, arg1, f, fparg1, fparg2, fparg3);
    arg0->unk_18C[arg1].unk_0 = 2;
}

void func_003270E0(Obj_00326DB0 *a0, s32 a1, f32 f0, f32 f1, f32 f2, f32 f3)
{
    a0->unk_18C[a1].unk_8 = f0;
    a0->unk_18C[a1].unk_18 = f0;
    a0->unk_18C[a1].unk_4 = f1;
    a0->unk_18C[a1].unk_10 = f2;
    a0->unk_18C[a1].unk_14 = f3;
    a0->unk_18C[a1].unk_C = 0;
    a0->unk_18C[a1].unk_1C = 0;
    a0->flags_0 |= 0x602;
}
