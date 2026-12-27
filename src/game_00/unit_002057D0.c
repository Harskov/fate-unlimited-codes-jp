#include "common.h"
#include "types.h"

#include "game_00/obj_00522B80.h"

extern s32 D_00522B60[];

extern s32 D_00522DB0[];

void func_0020F230();

void func_002D2368();

void func_002D2608();

s8 tolower(s8);

s32 func_0020FA40(void);

void *func_0020F180(s32 *, s32);

void func_002D22C8(void);

s32 func_002D2040();

extern s32 D_003D7B28[];

extern s32 D_003D7B70[];

void func_002D2538(s32, s32 *);

// Keeps the four words at 0x18 of D_00522B80 in the four at 0x28, then copies arg0 into 0x18 and
// 0x20 and arg1 into 0x1C. Mode 1 restores the kept words;
// mode -2 keeps the current words and then, like mode -1, only raises the three.
void func_002057D0(s32 arg0, s32 arg1, s32 arg2)
{
    if (func_0020FA40() >= 2) {
        return;
    }
    switch (arg2) {
    default:
        D_00522B80.unk_28 = D_00522B80.unk_18;
        D_00522B80.unk_30 = D_00522B80.unk_20;
        D_00522B80.unk_2C = D_00522B80.unk_1C;
        D_00522B80.unk_34 = D_00522B80.unk_24;
        D_00522B80.unk_18 = arg0;
        D_00522B80.unk_20 = arg0;
        D_00522B80.unk_1C = arg1;
        break;
    case 1:
        D_00522B80.unk_18 = D_00522B80.unk_28;
        D_00522B80.unk_20 = D_00522B80.unk_30;
        D_00522B80.unk_1C = D_00522B80.unk_2C;
        D_00522B80.unk_24 = D_00522B80.unk_34;
        break;
    case -2:
        D_00522B80.unk_28 = D_00522B80.unk_18;
        D_00522B80.unk_30 = D_00522B80.unk_20;
        D_00522B80.unk_2C = D_00522B80.unk_1C;
        D_00522B80.unk_34 = D_00522B80.unk_24;
        /* fallthrough */
    case -1:
        if (D_00522B80.unk_18 < arg0) {
            D_00522B80.unk_18 = arg0;
            D_00522B80.unk_20 = arg0;
        }
        if (D_00522B80.unk_1C < arg1) {
            D_00522B80.unk_1C = arg1;
        }
        break;
    }
}

void func_00205970(s32 arg0, s32 arg1)
{
    if (func_0020FA40() >= 2) {
        return;
    }
    D_00522B80.unk_18 = arg0;
    D_00522B80.unk_20 = arg0;
    D_00522B80.unk_1C = arg1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002057D0", func_002059D0);

void func_00205FC0(void)
{
    s32 i;

    if (D_00522B80.unk_10 != 0) {
        func_0020F230(D_00522DB0, D_00522B80.unk_10);
    }
    D_00522B80.unk_10 = 0;
    for (i = 0; i < 8; i++) {
        func_002D2608(D_00522B60[i]);
    }
    func_002D2368();
}

s32 func_00206040(s32 arg0, s32 arg1)
{
    s32 buf[8];
    void *obj;
    s32 i;

    if (D_00522B80.unk_10 != 0) {
        func_0020F230((s32)D_00522DB0, D_00522B80.unk_10);
    }
    D_00522B80.unk_0 = 0;
    D_00522B80.unk_C = arg1;
    obj = func_0020F180(D_00522DB0, arg1 * 0x88);
    D_00522B80.unk_10 = (s32)obj;
    D_00522B80.unk_14 = (s32)obj;
    D_00522B80.unk_8 = 0;
    D_00522B80.unk_18 = 0;
    D_00522B80.unk_1C = 0;
    func_002D22C8();
    for (i = 0; i < 8; i++) {
        D_00522B60[i] = func_002D2040(D_003D7B70[i], D_003D7B28);
    }
    func_002D2538(D_00522B60[0], buf);
    D_00522B80.unk_38 = buf[0];
    D_00522B80.unk_3C = buf[1] - 3;
    D_00522B80.unk_20 = 0;
    D_00522B80.unk_24 = 0;
    return 0;
}

// clears the first six words of the block at D_00522B80
void func_00206160(void)
{
    D_00522B80.unk_0 = 0;
    D_00522B80.unk_4 = 0;
    D_00522B80.unk_C = 0;
    D_00522B80.unk_8 = 0;
    D_00522B80.unk_10 = 0;
    D_00522B80.unk_14 = D_00522B80.unk_10;
}

void func_002061A0(s8 *arg0, s8 *arg1)
{
    s8 c;

    for (;;) {
        c = *arg1;
        if (c == 0 || c == 0xD || c == 0xA) {
            break;
        }
        arg1++;
        *arg0 = tolower(c);
        arg0++;
    }
    *arg0 = 0;
}

void func_00206210(void)
{
}

void func_00206220(s32 arg0)
{
}

void func_00206230(void)
{
}

void func_00206240(void)
{
}

void func_00206250(s32 arg0)
{
}

void func_00206260(void)
{
}

void func_00206270(s32 arg0)
{
}

void func_00206280(s32 arg0)
{
}

void func_00206290(s32 arg0)
{
}

void func_002062A0(s32 arg0, s32 arg1)
{
}
