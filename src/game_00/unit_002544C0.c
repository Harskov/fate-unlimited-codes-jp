#include "common.h"
#include "types.h"

#include "game_00/obj_00529D90.h"

extern s32 D_00523900[];

s32 func_00255590(void);

void func_0015B310(s32 arg0);

void func_0015B1B0(s32 arg0, s32 arg1, f32 arg2);

void func_00253080(s32 arg0);

void func_001468B8(s32 arg0);

void func_0015B2E0(s32);

void func_00254600(s32 arg0);

typedef struct Obj22 {
    u8 unk_0[2];
    u16 unk_2;
    u8 unk_4[2];
    u8 unk_6;
    u8 unk_7[15];
} Obj22;

extern Obj22 D_00529DB0[];

s32 func_00252FD0(u32 arg0, u32 arg1, s16 arg2, s32 arg3, s32 arg4);

s32 func_00254AC0(s32 arg0);

f32 func_00254B90(u32 arg0);

f32 fabsf(f32);

f32 func_0020E570(f32, f32, f32, f32);

s32 func_0020E430(f32, s32, s32);

void func_002544C0(s32 arg0, s32 arg1, f32 arg2)
{
    if (func_00255590() == 0) {
        return;
    }
    func_0015B1B0(arg0, arg1, arg2);
}

void func_00254520(s32 arg0)
{
    if (func_00255590() == 0) {
        return;
    }
    func_0015B2E0(arg0);
}

void func_00254560(s32 arg0)
{
    if (func_00255590() == 0) {
        return;
    }
    func_0015B310(arg0);
}

void func_002545A0(s32 arg0)
{
    s32 i;

    if (arg0 != 0) {
        i = 0;
    } else {
        i = 1;
    }
    for (; i < 4; i++) {
        func_00254600(i);
    }
}

void func_00254600(s32 arg0)
{
    s32 i;
    Obj22 *p;

    if (func_00255590() != 0) {
        p = D_00529DB0;
        for (i = 0; i < 0x40; i++) {
            if ((u32)(p->unk_2 - 1) < 2U && arg0 == p->unk_6) {
                p->unk_2 = 0;
            }
            p++;
        }
        func_0015B340(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002544C0", func_00254680);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002544C0", func_00254760);

void func_002548D0(void)
{
    D_00529D90.unk_4 = 0;
    D_00529D90.unk_8 = 0;
    func_00252FD0(1, D_00529D90.unk_4, D_00529D90.unk_8, 0, 0);
    func_00252FD0(1, D_00529D90.unk_4, D_00529D90.unk_8, 0, 0);
}

void func_00254940(f32 arg0)
{
    s32 amount;

    func_002548D0();
    arg0 = func_0020E570(arg0, 0.0f, -1.0f, 1.0f);
    D_00529D90.unk_4 = 5;
    D_00529D90.unk_8 = (amount = func_0020E430(fabsf(arg0), 0, 0x7FFF));
    if (arg0 < 0.0f) {
        amount *= -1.0f;
        D_00529D90.unk_8 = amount;
    }
    func_00252FD0(1, D_00529D90.unk_4, D_00529D90.unk_8, 0, 0);
}

void func_00254A10(void)
{
}

f32 func_00254A20(s32 arg0, f32 fparg0)
{
    f32 f;

    if (func_00255590() == 0) {
        return fparg0;
    }
    if (arg0 != 4) {
        f = func_00254AC0(arg0) * 0.25f;
        return f * (fparg0 * func_00254B90(arg0) * func_00254B90(5U));
    }
    return 1.0f;
}

s32 func_00254AC0(s32 arg0)
{
    switch (arg0) {
    case 5:
        break;
    case 0:
        return D_00523900[1];
    case 1:
        return D_00523900[2];
    case 2:
        return D_00523900[3];
    }
    return 4;
}

void func_00254B30(s32 arg0, s32 arg1)
{
    switch (arg0) {
    case 5:
        break;
    case 0:
        D_00523900[1] = arg1;
        break;
    case 1:
        D_00523900[2] = arg1;
        break;
    case 2:
        D_00523900[3] = arg1;
        break;
    }
}

f32 func_00254B90(u32 arg0)
{
    switch (arg0) {
    case 5:
        return D_00529D90.unk_C;
    case 0:
        return D_00529D90.unk_10;
    case 1:
        return D_00529D90.unk_14;
    case 2:
        return D_00529D90.unk_18;
    case 3:
        return D_00529D90.unk_1C;
    case 4:
        return 1.0f;
    default:
        return 1.0f;
    }
}

// the setter that pairs with func_00254B90: stores the value into the slot the selector names
void func_00254C20(s32 arg0, f32 arg1)
{
    switch (arg0) {
    case 5:
        D_00529D90.unk_C = arg1;
        break;
    case 0:
        D_00529D90.unk_10 = arg1;
        break;
    case 1:
        D_00529D90.unk_14 = arg1;
        break;
    case 2:
        D_00529D90.unk_18 = arg1;
        break;
    case 3:
        D_00529D90.unk_1C = arg1;
        break;
    }
}

s32 func_00254CA0(void)
{
    return D_00529D90.unk_0;
}

void func_00254CB0(s32 arg0)
{
    if (func_00255590() == 0)
        return;

    switch (arg0) {
    case 0:
        D_00529D90.unk_0 = 0;
        func_00253080(0);
        func_001468B8(1);
        break;
    case 1:
        D_00529D90.unk_0 = 1;
        func_00253080(1);
        func_001468B8(0);
        break;
    }
}
