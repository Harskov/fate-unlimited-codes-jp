#include "common.h"
#include "game_00/tbl_00523900.h"

extern s32 D_0051C908[];

extern s32 D_0051C90C[];

extern s32 D_0051C904[];

extern s32 D_0051C900[];

extern s32 D_003D6DA0[][10];

typedef struct Obj_001B0450 {
    u8 unk_0[4];
    s32 unk_4;
    u8 pad_8[0x2438];
    s32 unk_2440;
} Obj_001B0450;

void func_0020F410();

typedef struct Obj_001B0410 {
    u8 unk_0[0x1508];
    u8 unk_1508[0x20];
} Obj_001B0410;

void func_0020F4B0();

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B02A0", func_001B02A0);

int func_001B0380(void)
{
    return 0x384;
}

s32 func_001B0390(void)
{
    return D_0051C908[0];
}

s32 func_001B03A0(void)
{
    return D_0051C90C[0];
}

s32 func_001B03B0(void)
{
    return D_0051C904[0];
}

s32 func_001B03C0(void)
{
    return D_0051C900[0];
}

void func_001B03D0(s32 arg0)
{
    D_0051C900[0] = 0;
    if (arg0 != 0)
        memset(D_0051C900, 0, 0xE20);
}

s32 func_001B0410(Obj_001B0410 *arg0, s32 arg1, s32 arg2)
{
    s32 i;

    for (i = 0; i < 32; i++) {
        if (arg1 & (1 << i))
            break;
    }
    return arg0->unk_1508[i] - arg2;
}

void func_001B0450(Obj_001B0450 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    if (arg0->unk_2440 == 0)
        func_0020F410(arg0->unk_4);
}

void func_001B0490(Obj_001B0450 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    if (arg0->unk_2440 == 0)
        func_0020F4B0(arg0->unk_4);
}

void func_001B04D0(s32 arg0, s32 arg1)
{
    s32 i;

    for (i = 0; i < 10; i++)
        D_00523900[6 + arg0 * 10 + i] = D_003D6DA0[arg1][i];
}

s32 func_001B0550(s32 arg0, s32 arg1)
{
    s32 v = 0;

    if (arg1 & 0x11000)
        v |= 1;
    if (arg1 & 0x24000)
        v |= 2;
    if (arg1 & 0x48000)
        v |= 4;
    if (arg1 & 0x82000)
        v |= 8;
    if (arg1 & 0x80)
        v |= D_00523900[6 + arg0 * 10];
    if (arg1 & 0x10)
        v |= D_00523900[6 + arg0 * 10 + 1];
    if (arg1 & 0x20)
        v |= D_00523900[6 + arg0 * 10 + 2];
    if (arg1 & 0x40)
        v |= D_00523900[6 + arg0 * 10 + 3];
    if (arg1 & 4)
        v |= D_00523900[6 + arg0 * 10 + 4];
    if (arg1 & 1)
        v |= D_00523900[6 + arg0 * 10 + 5];
    if (arg1 & 0x200)
        v |= D_00523900[6 + arg0 * 10 + 6];
    if (arg1 & 8)
        v |= D_00523900[6 + arg0 * 10 + 7];
    if (arg1 & 2)
        v |= D_00523900[6 + arg0 * 10 + 8];
    if (arg1 & 0x400)
        v |= D_00523900[6 + arg0 * 10 + 9];

    return v;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B02A0", func_001B0770);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B02A0", func_001B0CD0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B02A0", func_001B1010);
