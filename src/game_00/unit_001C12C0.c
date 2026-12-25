#include "common.h"

typedef struct Obj_001C2AD0 {
    u8 unk_0[0xC];
    s32 unk_C;
    u8 unk_10[0x1D0];
    /* 0x1E0 */ u32 flags;
    /* 0x1E4 */ u32 flags_1E4;
    u8 unk_1E8[0x27C];
    f32 unk_464;
    u8 unk_468[0xD4];
    s32 unk_53C;
    u8 unk_540[0x6F4];
    /* 0xC34 */ s32 flags_C34;
    u8 unk_C38[0x18D0];
    /* 0x2508 */ struct Obj_001C2AD0 *unk_2508;
} Obj_001C2AD0;

typedef struct Sub_001C12C0 {
    u8 unk_0[0x10];
    s32 unk_10;
} Sub_001C12C0;

typedef struct Elem_001C12C0 {
    u8 unk_0[0x14];
    Sub_001C12C0 unk_14;
    u8 unk_28[0x78];
    s32 unk_A0;
    s32 unk_A4;
    u8 unk_A8[6];
    s16 unk_AE;
    u8 unk_B0[0x5C];
    s16 unk_10C;
} Elem_001C12C0;

typedef struct Obj_001C12C0 {
    u8 unk_0[0x2448];
    Elem_001C12C0 *unk_2448;
} Obj_001C12C0;

s32 func_001BB560(Obj_001C2AD0 *arg0);

typedef struct Obj_001C2A10 {
    u8 unk_0[0x1E0];
    /* 0x1E0 */ u32 flags_1E0;
    u8 unk_1E4[0x10];
    /* 0x1F4 */ s32 flags_1F4;
} Obj_001C2A10;

s32 func_001C4420(s32 arg0, s32 arg1);

s32 func_001BF5E0(s32 arg0, s32 arg1);

s32 func_001C4430(void *, s32);

f32 func_001BFA60(void *, void *);

s32 func_001C4450(void *, s32);

typedef struct Obj_001C2900 {
    /* 0x0000 */ u8 pad_0[0xC];
    /* 0x000C */ s32 unk_C;
    /* 0x0010 */ u8 pad_10[0x2430];
    /* 0x2440 */ s32 unk_2440;
} Obj_001C2900;

typedef struct Sub_001C2900 {
    /* 0x00 */ u8 pad_0[0x94];
    /* 0x94 */ s16 unk_94;
} Sub_001C2900;

typedef struct Obj_001C2530 {
    /* 0x00 */ u8 unk_0[0xA8];
    /* 0xA8 */ s32 unk_A8;
} Obj_001C2530;

typedef struct Sub_001C2530 {
    /* 0x00 */ u8 unk_0[0x38];
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ s32 unk_40;
    /* 0x44 */ u8 unk_44[0x8C];
    /* 0xD0 */ s32 unk_D0;
    /* 0xD4 */ u8 unk_D4[0x4];
    /* 0xD8 */ s32 unk_D8;
} Sub_001C2530;

typedef struct Obj_001C24A0 {
    /* 0x00 */ u8 unk_0[0x54];
    /* 0x54 */ s32 counter_54;
    /* 0x58 */ s32 counter_58;
    /* 0x5C */ s32 counter_5C;
} Obj_001C24A0;

typedef struct Obj_001C1D90 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ s32 unk_C;
} Obj_001C1D90;

typedef struct Sub_001C1D90 {
    /* 0x00 */ u8 unk_0[0x8C];
    /* 0x8C */ u8 unk_8C[0x18];
    /* 0xA4 */ f32 unk_A4;
    /* 0xA8 */ f32 unk_A8;
    /* 0xAC */ u8 unk_AC[0x20];
    /* 0xCC */ s32 unk_CC;
} Sub_001C1D90;

f32 func_001BF920(Obj_001C1D90 *arg0, s32 arg1, void *arg2);

typedef struct Obj_001C1A40 {
    /* 0x00 */ u8 unk_0[0x24];
    /* 0x24 */ f32 unk_24;
} Obj_001C1A40;

f32 func_001BBCB0(s32);

s32 func_001C12C0(Obj_001C12C0 *arg0, s32 arg1)
{
    Elem_001C12C0 *c;
    Sub_001C12C0 *p;

    if (arg0 == 0) {
        return 0;
    }
    c = arg0->unk_2448;
    if (c == 0) {
        return 0;
    }
    p = &c->unk_14;
    if (p == 0) {
        return 0;
    }
    p->unk_10 = 0x40000000;
    c->unk_A0 = 0;
    c->unk_A4 = 0;
    c->unk_AE = 0;
    c->unk_10C = 0;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C12C0", func_001C1310);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C12C0", func_001C14B0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C12C0", func_001C1550);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C12C0", func_001C17A0);

void func_001C1A40(s32 arg0, s32 arg1, void *arg2, Obj_001C1A40 *arg3)
{
    if (arg0 == 0 || arg1 == 0 || arg2 == 0 || arg3 == 0) {
        return;
    }
    func_001C4430(arg2, -0x400001);
    arg3->unk_24 = func_001BBCB0(arg0);
    if (arg3->unk_24 > 0.0f) {
        func_001C4450(arg2, 0x400000);
    } else {
        func_001C4430(arg2, -0x400001);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C12C0", func_001C1AF0);

void func_001C1D90(Obj_001C1D90 *arg0, s32 arg1, s32 arg2, Sub_001C1D90 *arg3)
{
    f32 margin;

    if (arg0 == 0 || arg1 == 0) {
        return;
    }
    if (arg2 == 0) {
        return;
    }
    if (arg3 != 0) {
        arg3->unk_A8 = func_001BF920(arg0, arg1, &arg3->unk_8C);
        switch (arg0->unk_C) {
        case 1:
            margin = 0.79999995f;
            break;
        case 2:
            margin = 0.79999995f;
            break;
        case 3:
            margin = 0.79999995f;
            break;
        case 4:
            margin = 0.84999996f;
            break;
        case 5:
            margin = 1.0f;
            break;
        case 6:
            margin = 0.7f;
            break;
        case 7:
            margin = 0.9f;
            break;
        case 8:
            margin = 0.7f;
            break;
        case 9:
            margin = 0.75f;
            break;
        case 10:
            margin = 0.55f;
            break;
        case 11:
            margin = 0.59999996f;
            break;
        case 12:
            margin = 0.9f;
            break;
        case 13:
            margin = 0.55f;
            break;
        case 16:
            margin = 0.7f;
            break;
        case 17:
            margin = 0.7f;
            break;
        case 18:
            margin = 0.65f;
            break;
        case 19:
            margin = 0.79999995f;
            break;
        default:
            margin = 0.79999995f;
            break;
        }
        if (arg3->unk_A8 <= arg3->unk_A4 + margin) {
            arg3->unk_CC = 1;
        } else {
            arg3->unk_CC = 0;
        }
    }
}

void func_001C1F90(void *arg0, void *arg1, void *arg2, s32 arg3, f32 *arg4)
{
    f32 f;

    if (arg0 == 0 || arg1 == 0 || arg2 == 0 || arg3 == 0 || arg4 == 0) {
        return;
    }
    func_001C4430(arg2, -0x180001);
    f = func_001BFA60(arg0, arg1);
    if (*arg4 <= f) {
        func_001C4450(arg2, 0x100000);
    } else if (!(*arg4 <= f)) {
        func_001C4450(arg2, 0x80000);
    }
    *arg4 = f;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C12C0", func_001C2060);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C12C0", func_001C2290);

void func_001C24A0(s32 arg0, Obj_001C24A0 *arg1)
{
    if (arg0 == 0 || arg1 == 0) {
        return;
    }
    arg1->counter_54++;
    if (arg1->counter_54 >= 0x3D) {
        arg1->counter_54 = 0;
    }
    arg1->counter_58++;
    if (arg1->counter_58 >= 0x3D) {
        arg1->counter_58 = 0;
    }
    arg1->counter_5C++;
    if (arg1->counter_5C >= 0xB5) {
        arg1->counter_5C = 0;
    }
}

void func_001C2530(Obj_001C2530 *arg0, Sub_001C2530 *arg1)
{
    if (arg0 == 0 || arg1 == 0) {
        return;
    }
    if (arg1->unk_3C < 0) {
        arg1->unk_3C = 0;
    } else if (arg1->unk_3C > 1000) {
        arg1->unk_3C = 1000;
    }
    if (arg1->unk_38 < 0) {
        arg1->unk_38 = 0;
    } else if (arg1->unk_38 > 1000) {
        arg1->unk_38 = 1000;
    }
    if (arg1->unk_40 < 0) {
        arg1->unk_40 = 0;
    } else if (arg1->unk_40 > 2000) {
        arg1->unk_40 = 2000;
    }
    if (arg1->unk_D0 < 0) {
        arg1->unk_D0 = 0;
    } else if (arg1->unk_D0 > 9999) {
        arg1->unk_D0 = 9999;
    }
    if (arg1->unk_D8 < 0) {
        arg1->unk_D8 = 0;
    } else if (arg1->unk_D8 > 9999) {
        arg1->unk_D8 = 9999;
    }
    if (arg0->unk_A8 < 0) {
        arg0->unk_A8 = 0;
    } else if (arg0->unk_A8 > 9999) {
        arg0->unk_A8 = 9999;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C12C0", func_001C2640);

void func_001C2900(Obj_001C2900 *arg0, Sub_001C2900 *arg1)
{
    if (arg0 == 0) {
        return;
    }
    if (arg1 == 0) {
        return;
    }
    arg1->unk_94 = arg0->unk_2440;
    switch (arg1->unk_94) {
    case 0x2B:
        if (arg0->unk_C != 3) {
            arg1->unk_94 = 1;
            arg0->unk_2440 = 1;
        }
        break;
    case 0x2C:
        if (arg0->unk_C != 8) {
            arg1->unk_94 = 1;
            arg0->unk_2440 = 1;
        }
        break;
    case 0x2D:
        if (arg0->unk_C != 4) {
            arg1->unk_94 = 1;
            arg0->unk_2440 = 1;
        }
        break;
    case 0x2E:
        if (arg0->unk_C != 7) {
            arg1->unk_94 = 1;
            arg0->unk_2440 = 1;
        }
        break;
    case 0x2F:
        if (arg0->unk_C != 0xB) {
            arg1->unk_94 = 1;
            arg0->unk_2440 = 1;
        }
        break;
    default:
        break;
    }
}

s32 func_001C2A10(Obj_001C2A10 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    u32 v;

    if (arg0 == 0) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    if (arg2 == 0) {
        return 0;
    }
    if (arg3 == 0) {
        return 0;
    }
    v = arg0->flags_1E0;
    if (v & 0xE00000) {
        return 0;
    }
    if (arg0->flags_1F4 & 0x4000) {
        return 0;
    }
    if ((v & 0x100008) == 0x100008) {
        return 0;
    }
    if (func_001C4420(arg2, 0x04040000) != 0 && func_001BF5E0(arg2, arg3) != 0) {
        return 1;
    }
    return 0;
}

s32 func_001C2AD0(Obj_001C2AD0 *arg0)
{
    if (arg0 == 0) {
        return 0;
    }
    if (arg0->flags & 0x800000) {
        return 1;
    }
    switch (arg0->unk_53C) {
    case 0x62:
    case 0x63:
    case 0x33:
    case 0x35:
    case 0x34:
        return 1;
    default:
        return 0;
    }
}

s32 func_001C2B50(Obj_001C2AD0 *arg0)
{
    u32 v;
    u32 w;

    if (arg0 == 0) {
        return 0;
    }
    switch (arg0->unk_53C) {
    case 0:
    case 8:
    case 0x37:
    case 2:
    case 1:
    case 0xD:
    case 3:
    case 4:
    case 0xE:
        return 1;
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
    case 5:
    case 6:
    case 7:
    case 0x3A:
    case 0x3B:
    case 0x3C:
        return 0;
    }
    v = arg0->flags;
    if (v & 0x100000) {
        return 0;
    }
    w = arg0->flags_1E4;
    if ((w & 0xC) == 0xC && arg0->unk_464 <= 1.5f) {
        return 0;
    }
    if ((v & 0x2) || ((v & 0x400) && !(v & 0x20)) || ((w & 0x4) && (v & 0x8)) || (w & 0x80000)
        || ((arg0->flags_C34 & 0x8) && (arg0->unk_2508->flags & 0x100008))) {
        return 1;
    }
    return 0;
}

s32 func_001C2D40(Obj_001C2AD0 *arg0)
{
    if (arg0 == 0) {
        return 0;
    }
    if (arg0->unk_C == 6 && func_001BB560(arg0) != 0 && arg0->unk_53C == 0xAE) {
        return 1;
    }
    switch (arg0->unk_53C) {
    case 0:
    case 0xE:
        return 1;
    case 0x62:
    case 0x63:
    case 0x33:
    case 0x35:
    case 0x34:
        if (!(arg0->flags & 0x800000)) {
            return 1;
        }
        break;
    }
    return 0;
}

s32 func_001C2E30(Obj_001C2AD0 *arg0, Obj_001C2AD0 *arg1)
{
    if (arg0) {
        if (arg1) {
            if (arg0->unk_53C == 0x37) {
                switch (arg1->unk_53C) {
                case 0x38:
                    return 1;
                }
                return 0;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C12C0", func_001C2E70);
