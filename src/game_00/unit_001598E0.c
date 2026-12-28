#include "common.h"
#include "types.h"

extern s32 D_00523A28;

extern s32 D_00523A40[];

extern void func_0020E040(void *, s32, s32);

extern s32 func_0020DF80(void *, s32, s32);

extern s32 dpcmp(double, double);

typedef struct Obj_00159B60 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10[2];
    /* 0x18 */ u8 pad_18[0x50];
    /* 0x68 */ s32 unk_68;
    /* 0x6C */ s32 unk_6C;
    /* 0x70 */ s32 unk_70;
    /* 0x74 */ s32 unk_74;
    /* 0x78 */ s32 unk_78[20];
    /* 0xC8 */ s32 unk_C8;
    /* 0xCC */ s32 unk_CC;
    /* 0xD0 */ s32 unk_D0;
    /* 0xD4 */ s32 unk_D4;
    /* 0xD8 */ s32 unk_D8;
    /* 0xDC */ s32 unk_DC;
    /* 0xE0 */ s32 unk_E0;
    /* 0xE4 */ s32 unk_E4;
    /* 0xE8 */ s32 unk_E8;
    /* 0xEC */ s32 unk_EC;
    /* 0xF0 */ s32 unk_F0[2];
    /* 0xF8 */ s32 unk_F8;
    /* 0xFC */ u8 pad_FC[0x2C];
    /* 0x128 */ f32 unk_128;
    /* 0x12C */ f32 unk_12C;
    /* 0x130 */ f32 unk_130;
    /* 0x134 */ f32 unk_134;
    /* 0x138 */ f32 unk_138;
    /* 0x13C */ f32 unk_13C;
    /* 0x140 */ u8 pad_140[0x10];
    /* 0x150 */ u8 unk_150[0x30];
    /* 0x180 */ u8 unk_180[0x70];
} Obj_00159B60;

extern s32 D_00523860[];

extern s32 D_00523890[];

#include "libc.h"

typedef struct Obj_001599B0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ u8 pad_10[4];
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ u8 pad_1C[0x2C];
    /* 0x48 */ s32 unk_48[10];
    /* 0x70 */ s32 unk_70[10];
    /* 0x98 */ u8 pad_98[0x2C];
    /* 0xC4 */ s32 unk_C4;
    /* 0xC8 */ u8 pad_C8[4];
    /* 0xCC */ s32 unk_CC;
    /* 0xD0 */ u8 pad_D0[0xC8];
    /* 0x198 */ s32 unk_198[10];
    /* 0x1C0 */ s32 unk_1C0[10];
    /* 0x1E8 */ s32 unk_1E8[10];
    /* 0x210 */ s32 unk_210[10];
    /* 0x238 */ s32 unk_238[10];
} Obj_001599B0;

void func_00159AA0();

void func_00159B60(Obj_00159B60 *arg0);

void func_001C8730();

void func_001D63B0();

void func_0020F530();

void func_00254B30();

void func_00254CB0();

s32 func_00254CA0(void);

void func_00254C20(s32, f32);

void func_001B04D0(s32, s32);

void func_001CE2B0(void);

extern s32 D_005239D0;

extern s32 D_00524790;

void func_0020FAC0(u32);

#include "game_00/obj_005231C0.h"
#include "game_00/tbl_0051E444.h"

s32 func_0020FA40(void);

void func_00211260();

void func_002190F0();

typedef struct Obj_00159E40 {
    /* 0x0 */ s32 unk_0;
} Obj_00159E40;

extern char D_004EA5F0[];

extern char D_004EA600[];

extern char D_004EA610[];

extern char D_004EA620[];

extern Obj_00159E40 *D_005183F0;

extern Obj_00159E40 *D_005183F8;

extern Obj_00159E40 *D_00518400;

extern Obj_00159E40 *D_00518408;

extern s32 D_0051D968;

extern s32 D_00523900[];

extern volatile s32 D_00523DA0;

extern s32 D_00523DA4;

extern s32 D_00523EB4;

extern s32 D_00523EB8;

extern s32 D_00523EBC;

void func_0013E828(void);

void func_0015AA30(s32);

void func_0015CF10(void);

void func_0019BBE0(Obj0051E444 *);

void func_0019BC90(Obj0051E444 *);

void func_001B6090(void);

void func_001C85B0(void);

void func_001DCEB0(void);

void func_001E2F30(s32);

void func_001E8B70(s32);

void func_001EC810(void);

void func_001F1D10(void);

void func_001F2070(void);

void func_001F4150(s32);

void func_001F5300(void);

s32 func_001FEEF0(s32);

s32 func_00200630(s32);

void func_002009A0(s32, s32, s32);

void func_00204010(void);

void func_00204090(void);

s32 func_00209870(s32);

void func_002098B0(s32, s32);

void func_00209A30(s32, s32);

void func_00209A70(void);

void func_00209AB0(void);

void func_00209B60(void);

void func_0020A380(s32);

void func_0020F650(void);

void func_0020F690(void);

void func_0020F9F0(void);

void func_00210AF0(void);

void func_00210B30(s32);

void func_00211130(s32);

void func_00211190(Obj_00159E40 *);

void func_00211260(void);

void func_002183D0(void);

void func_00218270(void);

void func_002190F0(void);

void func_002191F0(void);

void func_00219330(s32, s32, s32);

Obj_00159E40 *func_002521E0(char *, s32, s32);

Obj_00159E40 *func_00252220(char *, s32, s32);

void func_002E4C98(s32, u8 *, s32);

s32 func_0015A220(s32 arg0);

void func_0015A260(void);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001598E0", _dpfge);

s32 _dpfgt(double arg0, double arg1)
{
    return dpcmp(arg0, arg1) > 0;
}

s32 _dpflt(double arg0, double arg1)
{
    return dpcmp(arg0, arg1) < 0;
}

s32 _dpfne(double arg0, double arg1)
{
    return dpcmp(arg0, arg1) != 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001598E0", _f_ulltof);

void func_001599B0(Obj_001599B0 *arg0)
{
    s32 i;

    arg0->unk_0 = 0;
    arg0->unk_4 = 4;
    arg0->unk_8 = 0;
    arg0->unk_C = 0x79C;
    arg0->unk_14 = 8;
    arg0->unk_18 = 0x18;
    for (i = 0; i < 10; i++) {
        arg0->unk_70[i] = 0;
        arg0->unk_48[i] = 1;
        arg0->unk_198[i] = 0;
        arg0->unk_1C0[i] = 0;
        arg0->unk_1E8[i] = 0;
        arg0->unk_210[i] = 0;
        arg0->unk_238[i] = 0;
    }
    arg0->unk_C4 = 1;
    arg0->unk_CC = 0;
}

// stores the bit pattern of 1.0f; probably a float global, typed as s32 here
void func_00159A90(void)
{
    D_00523A28 = 0x3F800000;
}

// 0.8f, 1.0f, 1.25f and 1.5f, stored by their bit patterns
void func_00159AA0(void)
{
    switch (D_005239D0) {
    case 0:
        D_00523A28 = 0x3F4CCCCD;
        break;
    case 1:
        D_00523A28 = 0x3F800000;
        break;
    case 2:
        D_00523A28 = 0x3FA00000;
        break;
    case 3:
        D_00523A28 = 0x3FC00000;
        break;
    }
}

void func_00159B20(s32 arg0)
{
    func_0020E040(D_00523A40, 0xB0, arg0);
}

s32 func_00159B40(s32 arg0)
{
    return func_0020DF80(D_00523A40, 0xB0, arg0);
}

void func_00159B60(Obj_00159B60 *arg0)
{
    memcpy(arg0->unk_150, D_00523860, 0x30);
    memcpy(arg0->unk_180, D_00523890, 0x70);
}

void func_00159BB0(Obj_00159B60 *arg0, s32 arg1)
{
    s32 i;

    for (i = 0; i < 2; i++) {
        arg0->unk_F0[i] = 0;
        func_0020F530(i, arg0->unk_F0[i]);
    }
    func_00254B30(0, arg0->unk_4);
    func_00254B30(1, arg0->unk_8);
    func_00254B30(2, arg0->unk_C);
    func_00254CB0(arg0->unk_0);
    func_00159AA0();
    if (arg1 == 0) {
        func_001C8730(0);
        func_001D63B0(0);
        func_00159B60(arg0);
    }
    memcpy(D_00523860, arg0->unk_150, 0x30);
    memcpy(D_00523890, arg0->unk_180, 0x70);
}

/* clears the whole object, then sets its starting values */
void func_00159C90(Obj_00159B60 *arg0)
{
    s32 i;

    memset(arg0, 0, 0x1F0);
    arg0->unk_0 = func_00254CA0();
    func_00254C20(5, 1.0f);
    func_00254C20(0, 0.7f);
    func_00254C20(1, 0.95f);
    func_00254B30(2, 1);
    func_00254B30(3, 1);
    func_00254B30(0, 4);
    func_00254B30(1, 4);
    func_00254B30(2, 4);
    for (i = 0; i < 2; i++) {
        arg0->unk_10[i] = 0;
        arg0->unk_F0[i] = 0;
        func_001B04D0(i, 0);
    }
    arg0->unk_68 = 1;
    arg0->unk_6C = 0;
    arg0->unk_70 = 0;
    arg0->unk_74 = 0;
    for (i = 0; i < 20; i++) {
        arg0->unk_78[i] = 0;
    }
    arg0->unk_E4 = 3;
    arg0->unk_C8 = 1;
    arg0->unk_CC = 1;
    arg0->unk_E0 = 3;
    arg0->unk_E8 = 3;
    arg0->unk_EC = 12;
    arg0->unk_DC = 0;
    arg0->unk_D4 = 0;
    arg0->unk_D0 = 1;
    arg0->unk_D8 = 1;
    arg0->unk_F8 = 0;
    arg0->unk_128 = 1.0f;
    arg0->unk_12C = 1.5f;
    arg0->unk_130 = 1.01f;
    arg0->unk_134 = 1.0f;
    arg0->unk_138 = 0.55f;
    arg0->unk_13C = 1.0f;
    func_001CE2B0();
}

void func_00159E30(void)
{
}

// the game's main loop: sets the systems up, loads the files used throughout, then runs one frame after another until
// D_00523DA0 is negative; returns D_00523DA0
s32 func_00159E40(void)
{
    func_0020A380(0);
    func_001C85B0();
    func_00210B30(2);
    func_00209B60();
    func_001EC810();
    func_001F2070();
    func_00204090();
    func_001FEEF0(0x11);
    func_001F4150(1);
    func_00159C90((Obj_00159B60 *)D_00523900);
    func_00159BB0((Obj_00159B60 *)D_00523900, 0);
    func_00219330(0x18000, 0x14, 0);
    func_0015AA30(0);
    func_00200630(0x4100000);
    D_005183F0 = func_002521E0(D_004EA5F0, 0, 0);
    D_005183F8 = func_00252220(D_004EA600, 0x1D, 0);
    func_00211190(D_005183F8);
    D_00518400 = func_00252220(D_004EA610, 0x1D, 0);
    func_00211190(D_00518400);
    D_00518408 = func_00252220(D_004EA620, 0x1D, 0);
    func_00211190(D_00518408);
    func_00200630(0);
    D_00523DA4 = 0;
    D_00523DA0 = 0;
    while (D_00523DA0 >= 0) {
        func_0020F650();
        func_0015A260();
        func_0020F9F0();
        func_00211260();
        func_00209870(0);
        func_0013E828();
        func_00209A70();
        func_00211130(8);
        func_00218270();
        func_001E2F30(0x20);
        if (D_0051D968 == 0 && D_0051E444 != 0 && D_0051E444->unk_334 != 0) {
            if (!(D_0051E444->flags & 0x800)) {
                u8 colour[4] = { 0 };

                func_002E4C98(D_0051E444->unk_334, colour, 2);
            }
            D_00523EB4 = D_0051E444->unk_70;
            D_00523EB8 = 0;
            D_00523EBC = D_0051E444->unk_33C;
            func_0019BC90(D_0051E444);
        }
        func_002183D0();
        if (D_0051D968 == 0 && D_0051E444 != 0 && D_0051E444->unk_334 != 0) {
            D_00523EB4 = D_0051E444->unk_70;
            D_00523EB8 = 0;
            D_00523EBC = D_0051E444->unk_33C;
            func_0019BBE0(D_0051E444);
        }
        func_00159E30();
        func_00209A30(D_00524798, 0);
        func_002098B0(D_00524798, 1);
        func_001E8B70(0);
        func_002190F0();
    }
    func_0015A220(0);
    func_001DCEB0();
    func_0015CF10();
    D_005183F0->unk_0 = 0xF0;
    if (D_005183F8 != 0) {
        D_005183F8->unk_0 = 0xF0;
    }
    if (D_00518400 != 0) {
        D_00518400->unk_0 = 0xF0;
    }
    if (D_00518408 != 0) {
        D_00518408->unk_0 = 0xF0;
    }
    func_00211260();
    func_00204010();
    func_001F1D10();
    func_002191F0();
    func_001B6090();
    func_00210AF0();
    func_002009A0(1, 0x4000000, -1);
    func_002009A0(2, 0x4000000, -1);
    func_002009A0(0x20F7FFF, 0x4000000, -1);
    func_001F5300();
    func_0020F690();
    func_00209AB0();
    return D_00523DA0;
}

s32 func_0015A220(s32 arg0)
{
    D_00524790 &= 0xFFFDFFFF;
    func_0020FAC0(0);
    return 0;
}

void func_0015A260(void)
{
    s32 n;

    if (!(D_00524790 & 0x20000)) {
        n = func_0020FA40();
        if (D_005231C0.unk_2 != 15 && n > 1) {
            func_00211260();
            func_002190F0();
        }
    }
}
