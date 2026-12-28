#include "common.h"

typedef struct Obj_001CC220 {
    s32 unk_0;
    f32 unk_4;
    f32 unk_8;
    f32 unk_C;
    f32 unk_10;
    s32 unk_14;
    s32 unk_18;
    f32 unk_1C;
    f32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3C;
    s32 unk_40;
    s32 unk_44;
    s32 unk_48;
    f32 unk_4C;
    f32 unk_50;
    f32 unk_54;
    s32 unk_58;
    s32 unk_5C;
    f32 unk_60;
    f32 unk_64;
    s32 unk_68;
    s32 unk_6C;
    s32 unk_70;
    s32 unk_74;
    f32 unk_78;
    f32 unk_7C;
    f32 unk_80;
    f32 unk_84;
    f32 unk_88;
    f32 unk_8C;
    f32 unk_90;
    f32 unk_94;
    f32 unk_98;
    f32 unk_9C;
    f32 unk_A0;
    s32 unk_A4;
    s32 unk_A8;
    s32 unk_AC;
    f32 unk_B0[3];
    s32 unk_BC;
    s32 unk_C0;
    s32 unk_C4;
    s32 unk_C8;
    s32 unk_CC;
    s32 unk_D0;
    s32 unk_D4;
    s32 unk_D8;
    s32 unk_DC;
    s32 unk_E0;
    s32 unk_E4;
    s32 unk_E8;
    s32 unk_EC;
    s32 unk_F0;
    s32 unk_F4;
    s32 unk_F8;
    s32 unk_FC;
    s32 unk_100;
    s32 unk_104;
    s32 unk_108;
    s32 unk_10C;
    s32 unk_110;
    s32 unk_114;
    s32 unk_118;
    s32 unk_11C;
    u8 pad_120[0x8];
    s32 unk_128[16];
    s32 unk_168[16];
    s32 unk_1A8[16];
    s32 unk_1E8[16];
    s32 unk_228[16];
    s32 unk_268[16];
    s32 unk_2A8[16];
    s32 unk_2E8;
    s32 unk_2EC;
    s32 unk_2F0;
    s32 unk_2F4;
    s32 unk_2F8;
    s32 unk_2FC;
    s32 unk_300;
    s32 unk_304;
    s32 unk_308;
    s32 unk_30C;
    s32 unk_310;
    s32 unk_314;
} Obj_001CC220;

typedef struct Obj_001CC010 {
    /* 0x00 */ f32 unk_0;
    u8 pad_4[4];
    /* 0x08 */ f32 unk_8;
} Obj_001CC010;

void func_001CC010();

void func_001CBF00(f32 *arg0, s32 arg1, s32 arg2);

void func_001CA550(Obj_001CC220 *arg0);

void *memset(void *, int, unsigned int);

typedef struct Obj_001CBB60 {
    u8 pad_0[0x1E4];
    /* 0x1E4 */ s32 flags;
} Obj_001CBB60;

typedef struct Obj_001CB1F0 {
    /* 0x000 */ s32 flags;
    /* 0x004 */ u8 pad_4[0x1C];
    /* 0x020 */ f32 unk_20;
    /* 0x024 */ u8 pad_24[0x204];
    /* 0x228 */ s32 unk_228[16];
    /* 0x268 */ s32 unk_268[16];
    /* 0x2A8 */ f32 unk_2A8[16];
} Obj_001CB1F0;

typedef struct Sub_001CB1F0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 pad_4[0x28];
    /* 0x2C */ s32 unk_2C;
} Sub_001CB1F0;

typedef struct Obj_001CBBB0 {
    /* 0x000 */ s32 unk_0;
    /* 0x004 */ f32 unk_4;
    /* 0x008 */ f32 unk_8;
    /* 0x00C */ u8 unk_C[0x114];
    /* 0x120 */ f32 unk_120;
    /* 0x124 */ s32 unk_124;
    /* 0x128 */ u8 unk_128[0x1DC];
    /* 0x304 */ f32 *unk_304;
} Obj_001CBBB0;

void func_001CBC70(Obj_001CC220 *arg0);

typedef struct Elem_001CC2E0 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ s32 unk_10;
} Elem_001CC2E0;

typedef struct Obj_001CC2E0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ void *unk_3C;
} Obj_001CC2E0;

extern void *D_0052479C;

s32 func_001F1510(void);

Elem_001CC2E0 *func_001F14B0(s32 arg0);

void *func_002C4378(s32);

void func_001F0F50(void *arg0, Elem_001CC2E0 *arg1);

void func_001F0FA0(void *arg0, Elem_001CC2E0 *arg1);

s32 func_001CB1F0(Obj_001CB1F0 *arg0, Sub_001CB1F0 *arg1, s32 arg2)
{
    s32 b;
    s32 a;
    s32 i;

    switch (arg2) {
    case 0:
        b = arg1->unk_0;
        a = 0;
        break;
    case 1:
    case 2:
        b = arg1->unk_2C;
        a = 1;
        break;
    case 5:
        b = 0;
        a = 4;
        break;
    default:
        return 0;
    }
    if (arg0->flags & 8) {
        return 0;
    }
    for (i = 0; i < 16; i++) {
        if (arg0->unk_228[i] == a && arg0->unk_268[i] == b) {
            if (arg0->unk_20 < 0.0f) {
                return 0;
            }
            if (arg0->unk_2A8[i] < arg0->unk_20) {
                return 0;
            }
        }
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001CB1F0", func_001CB2C0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001CB1F0", func_001CB760);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001CB1F0", func_001CBA10);

// Stores the second object at +0x2F8, then sets bit 0x80000 of +0x28 when bit 0x20000000
// of that object's word at +0x1E4 is set. A null object changes nothing.
void func_001CBB60(Obj_001CC220 *arg0, Obj_001CBB60 *arg1)
{
    if (arg1 == 0)
        return;
    arg0->unk_2F8 = (s32)arg1;
    if (arg1->flags & 0x20000000)
        arg0->unk_28 |= 0x80000;
}

void func_001CBBB0(Obj_001CBBB0 *arg0, s32 arg1, s32 arg2, f32 fparg0, f32 fparg1, f32 fparg2)
{
    func_001CBC70((Obj_001CC220 *)arg0);
    arg0->unk_0 |= 2;
    arg0->unk_4 = fparg1 - fparg0;
    arg0->unk_8 = fparg2 - fparg1 + 2.0f;
    arg0->unk_120 = arg0->unk_4 + arg0->unk_8;
    arg0->unk_124 = arg1;
    if (arg2 != 0 && arg0->unk_4 < *arg0->unk_304 * 2.0f) {
        arg0->unk_4 = *arg0->unk_304 * 2.0f;
    }
}

// Keeps four of the current values at +0x2E8, then puts the object back to its defaults.
// Some constants are one float step below the round decimal (0.099999994f for 0.1f), as in the original.
void func_001CBC70(Obj_001CC220 *arg0)
{
    arg0->unk_2E8 = arg0->unk_24;
    arg0->unk_2EC = arg0->unk_28;
    arg0->unk_2F0 = arg0->unk_2C;
    arg0->unk_2F4 = arg0->unk_34;

    arg0->unk_0 = 0;
    arg0->unk_4 = -1.0f;
    arg0->unk_8 = -1.0f;
    arg0->unk_C = -1.0f;
    arg0->unk_10 = -1.0f;
    arg0->unk_14 = -1;
    arg0->unk_18 = -1;
    arg0->unk_1C = -1.0f;
    arg0->unk_20 = -1.0f;
    arg0->unk_24 = 0;
    arg0->unk_28 = 0;
    arg0->unk_2C = 0;
    arg0->unk_30 = 0;
    arg0->unk_34 = 0;
    arg0->unk_38 = 0;
    arg0->unk_3C = 0;
    arg0->unk_40 = 0;
    arg0->unk_44 = 0;
    arg0->unk_48 = 100;
    arg0->unk_4C = 0.95f;
    arg0->unk_50 = 1.0f;
    arg0->unk_54 = 0.125f;
    arg0->unk_58 = -1;
    arg0->unk_5C = 0;
    arg0->unk_60 = 1.0f;
    arg0->unk_64 = -1.0f;
    arg0->unk_68 = 0;
    arg0->unk_6C = 0;
    arg0->unk_70 = 0;
    arg0->unk_74 = 0;
    arg0->unk_78 = -0.089999996f;
    arg0->unk_7C = 0.012999999f;
    arg0->unk_80 = -0.08f;
    arg0->unk_84 = 0.008f;
    arg0->unk_88 = 0.099999994f;
    arg0->unk_8C = 0.0098f;
    arg0->unk_90 = 0.049999997f;
    arg0->unk_94 = 0.0075f;
    arg0->unk_98 = 0.0f;
    arg0->unk_9C = 0.19999999f;
    arg0->unk_A0 = 0.0098f;
    arg0->unk_A4 = -1;
    arg0->unk_A8 = 0;
    arg0->unk_AC = 0;

    func_001CBF00(arg0->unk_B0, 0x4000, 0);

    arg0->unk_BC = 0;
    arg0->unk_C0 = 0;
    arg0->unk_C4 = 0;
    arg0->unk_C8 = 0;
    arg0->unk_CC = 0;
    arg0->unk_D0 = 0;
    arg0->unk_D4 = 0;
    arg0->unk_D8 = 0;
    arg0->unk_DC = 0;
    arg0->unk_E0 = 0;
    arg0->unk_E4 = -1;
    arg0->unk_E8 = -1;
    arg0->unk_EC = -1;
    arg0->unk_F0 = 2;
    arg0->unk_100 = 0x10D;
    arg0->unk_F4 = 5;
    arg0->unk_104 = 0x112;
    arg0->unk_F8 = 7;
    arg0->unk_108 = 0x114;
    arg0->unk_FC = 2;
    arg0->unk_10C = 0x10D;
    arg0->unk_110 = 0x104;
    arg0->unk_114 = 0;
    arg0->unk_118 = 0;
    arg0->unk_11C = 0;
    arg0->unk_2F8 = 0;

    memset(arg0->unk_128, -1, sizeof(arg0->unk_128));
    memset(arg0->unk_168, -1, sizeof(arg0->unk_168));
    memset(arg0->unk_1A8, 0, sizeof(arg0->unk_1A8));
    memset(arg0->unk_1E8, 0, sizeof(arg0->unk_1E8));
    memset(arg0->unk_228, -1, sizeof(arg0->unk_228));
    memset(arg0->unk_268, -1, sizeof(arg0->unk_268));
    memset(arg0->unk_2A8, 0, sizeof(arg0->unk_2A8));

    func_001CA550(arg0);
    arg0->unk_0 &= ~1;
}

void func_001CBF00(f32 *arg0, s32 arg1, s32 arg2)
{
    func_001CC010(arg0, arg2);
    func_001CBF50(arg0, arg1);
    func_00165EE0(arg0, arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001CB1F0", func_001CBF50);

/* Looks like the sine (+0x0) and cosine (+0x8) of an angle in sixteenths of a turn
   (0x10000 a full turn), read from a table of literals; any other angle clears +0x8 only. */
void func_001CC010(Obj_001CC010 *arg0, s32 arg1)
{
    switch (arg1) {
    case 0x0:
        arg0->unk_0 = 0.0f;
        arg0->unk_8 = 1.0f;
        break;
    case 0x1000:
        arg0->unk_0 = 0.382683f;
        arg0->unk_8 = 0.92388f;
        break;
    case 0x2000:
        arg0->unk_0 = 0.707107f;
        arg0->unk_8 = 0.707107f;
        break;
    case 0x3000:
        arg0->unk_0 = 0.92388f;
        arg0->unk_8 = 0.382683f;
        break;
    case 0x4000:
        arg0->unk_0 = 1.0f;
        arg0->unk_8 = 0.0f;
        break;
    case 0x5000:
        arg0->unk_0 = 0.92388f;
        arg0->unk_8 = -0.382683f;
        break;
    case 0x6000:
        arg0->unk_0 = 0.707107f;
        arg0->unk_8 = -0.707107f;
        break;
    case 0x7000:
        arg0->unk_0 = 0.382683f;
        arg0->unk_8 = -0.92388f;
        break;
    case 0x8000:
        arg0->unk_0 = 0.0f;
        arg0->unk_8 = -1.0f;
        break;
    case 0x9000:
        arg0->unk_0 = -0.382683f;
        arg0->unk_8 = -0.92388f;
        break;
    case 0xA000:
        arg0->unk_0 = -0.707107f;
        arg0->unk_8 = -0.707107f;
        break;
    case 0xB000:
        arg0->unk_0 = -0.92388f;
        arg0->unk_8 = -0.382683f;
        break;
    case 0xC000:
        arg0->unk_0 = -1.0f;
        arg0->unk_8 = 0.0f;
        break;
    case 0xD000:
        arg0->unk_0 = -0.92388f;
        arg0->unk_8 = 0.382683f;
        break;
    case 0xE000:
        arg0->unk_0 = -0.707107f;
        arg0->unk_8 = 0.707107f;
        break;
    case 0xF000:
        arg0->unk_0 = -0.382683f;
        arg0->unk_8 = 0.92388f;
        break;
    default:
        arg0->unk_8 = 0.0f;
        break;
    }
}

void func_001CC220(Obj_001CC220 *arg0)
{
    arg0->unk_2E8 = 0;
    arg0->unk_2EC = 0;
    arg0->unk_2F0 = 0;
    arg0->unk_2F4 = 0;
}

void func_001CC240(Obj_001CC220 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
    arg0->unk_2FC = arg1;
    arg0->unk_300 = arg2;
    arg0->unk_304 = arg3;
    arg0->unk_308 = 2;
    arg0->unk_30C = arg4;
    arg0->unk_310 = arg5;
    arg0->unk_314 = arg6;
    func_001CBC70(arg0);
    func_001CC220(arg0);
}

void func_001CC290(Obj_001CC220 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
    arg0->unk_2FC = arg1;
    arg0->unk_300 = arg2;
    arg0->unk_304 = arg3;
    arg0->unk_308 = 1;
    arg0->unk_30C = arg4;
    arg0->unk_310 = arg5;
    arg0->unk_314 = arg6;
    func_001CBC70(arg0);
    func_001CC220(arg0);
}

// takes every clump of the list that func_001F14B0 gives out of the world it is in and puts them into the one of arg0, or,
// when arg0 is 0 and arg1 is not, into the world D_0052479C
void func_001CC2E0(Obj_001CC2E0 *arg0, s32 arg1)
{
    Elem_001CC2E0 *elems[12]; /* the length is a guess: the list's own count is the only bound */
    Elem_001CC2E0 *elem;
    s32 count = func_001F1510();
    s32 i;

    for (i = 0; i < count; i++) {
        elems[i] = func_001F14B0(i);
    }
    for (i = 0; i < count; i++) {
        elem = elems[i];
        func_001F0F50(func_002C4378(elem->unk_10), elem);
    }
    if (arg0 != 0) {
        if (arg0->unk_3C != 0) {
            for (i = 0; i < count; i++) {
                func_001F0FA0(arg0->unk_3C, elems[i]);
            }
        }
    } else if (arg1 != 0) {
        for (i = 0; i < count; i++) {
            func_001F0FA0(D_0052479C, elems[i]);
        }
    }
}
