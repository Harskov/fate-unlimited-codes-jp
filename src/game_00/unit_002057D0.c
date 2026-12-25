#include "common.h"
#include "types.h"

// the small-data threshold would fold these into $gp-relative accesses;
// an incomplete type keeps them absolutely addressed
extern s32 D_00522B80[];

extern s32 D_00522B84[];

extern s32 D_00522B88[];

extern s32 D_00522B8C[];

extern s32 D_00522B90[];

extern s32 D_00522B94[];

extern s32 D_00522B60[];

extern s32 D_00522DB0[];

void func_0020F230();

void func_002D2368();

void func_002D2608();

extern s32 D_00522B98[];

extern s32 D_00522B9C[];

extern s32 D_00522BA0[];

s8 tolower(s8);

extern s32 D_00522BA4[];

extern s32 D_00522BA8[];

extern s32 D_00522BAC[];

extern s32 D_00522BB0[];

extern s32 D_00522BB4[];

s32 func_0020FA40(void);

void *func_0020F180(s32 *, s32);

void func_002D22C8(void);

s32 func_002D2040();

extern s32 D_003D7B28[];

extern s32 D_003D7B70[];

extern s32 D_00522BB8[];

extern s32 D_00522BBC[];

void func_002D2538(s32, s32 *);

// Keeps the old values of D_00522B98..D_00522BA4 in D_00522BA8..D_00522BB4, then copies arg0
// into D_00522B98 and D_00522BA0 and arg1 into D_00522B9C. Mode 1 restores the kept values;
// mode -2 keeps the current values and then, like mode -1, only raises the three words.
void func_002057D0(s32 arg0, s32 arg1, s32 arg2)
{
    if (func_0020FA40() >= 2) {
        return;
    }
    switch (arg2) {
    default:
        D_00522BA8[0] = D_00522B98[0];
        D_00522BB0[0] = D_00522BA0[0];
        D_00522BAC[0] = D_00522B9C[0];
        D_00522BB4[0] = D_00522BA4[0];
        D_00522B98[0] = arg0;
        D_00522BA0[0] = arg0;
        D_00522B9C[0] = arg1;
        break;
    case 1:
        D_00522B98[0] = D_00522BA8[0];
        D_00522BA0[0] = D_00522BB0[0];
        D_00522B9C[0] = D_00522BAC[0];
        D_00522BA4[0] = D_00522BB4[0];
        break;
    case -2:
        D_00522BA8[0] = D_00522B98[0];
        D_00522BB0[0] = D_00522BA0[0];
        D_00522BAC[0] = D_00522B9C[0];
        D_00522BB4[0] = D_00522BA4[0];
        /* fallthrough */
    case -1:
        if (D_00522B98[0] < arg0) {
            D_00522B98[0] = arg0;
            D_00522BA0[0] = arg0;
        }
        if (D_00522B9C[0] < arg1) {
            D_00522B9C[0] = arg1;
        }
        break;
    }
}

void func_00205970(s32 arg0, s32 arg1)
{
    if (func_0020FA40() >= 2) {
        return;
    }
    D_00522B98[0] = arg0;
    D_00522BA0[0] = arg0;
    D_00522B9C[0] = arg1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002057D0", func_002059D0);

void func_00205FC0(void)
{
    s32 i;

    if (D_00522B90[0] != 0) {
        func_0020F230(D_00522DB0, D_00522B90[0]);
    }
    D_00522B90[0] = 0;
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

    if (D_00522B90[0] != 0) {
        func_0020F230((s32)D_00522DB0, D_00522B90[0]);
    }
    D_00522B80[0] = 0;
    D_00522B8C[0] = arg1;
    obj = func_0020F180(D_00522DB0, arg1 * 0x88);
    D_00522B90[0] = (s32)obj;
    D_00522B94[0] = (s32)obj;
    D_00522B88[0] = 0;
    D_00522B98[0] = 0;
    D_00522B9C[0] = 0;
    func_002D22C8();
    for (i = 0; i < 8; i++) {
        D_00522B60[i] = func_002D2040(D_003D7B70[i], D_003D7B28);
    }
    func_002D2538(D_00522B60[0], buf);
    D_00522BB8[0] = buf[0];
    D_00522BBC[0] = buf[1] - 3;
    D_00522BA0[0] = 0;
    D_00522BA4[0] = 0;
    return 0;
}

// clears the five state words and copies the fifth into the sixth
void func_00206160(void)
{
    D_00522B80[0] = 0;
    D_00522B84[0] = 0;
    D_00522B8C[0] = 0;
    D_00522B88[0] = 0;
    D_00522B90[0] = 0;
    D_00522B94[0] = D_00522B90[0];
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
