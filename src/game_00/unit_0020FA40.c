#include "common.h"
#include "eekernel.h"
#include "types.h"

extern s32 gAddIntcHandlerResult;

extern u32 D_00522E08;

extern u32 D_00522E18;

extern s32 D_00522E10;

extern s32 D_005231F0;

s32 func_00210C10(s32 a, s32 b);

typedef struct Obj_0020FC50 {
    /* 0x00 */ u8 pad_0[2];
    /* 0x02 */ s16 unk_2;
    /* 0x04 */ u8 unk_4[6];
    /* 0x0A */ s16 counter;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s16 unk_20;
    /* 0x22 */ s16 unk_22;
    /* 0x24 */ s16 unk_24;
    /* 0x26 */ s16 unk_26;
    /* 0x28 */ u8 unk_28[0x3C];
} Obj_0020FC50;

#include "game_00/obj_005231C0.h"
#include "game_00/obj_00522E20.h"

extern s32 D_005231B0;

extern s32 D_005231A8;

extern s32 D_005231A0;

typedef struct Obj_0020FCD0 {
    u8 pad_0[0x20];
    /* 0x20 */ s16 unk_20;
    /* 0x22 */ s16 unk_22;
    /* 0x24 */ s16 unk_24;
    /* 0x26 */ s16 unk_26;
    /* 0x28 */ s16 unk_28;
    /* 0x2A */ s16 unk_2A;
    /* 0x2C */ s16 unk_2C;
    /* 0x2E */ s16 unk_2E;
    /* 0x30 */ s16 unk_30;
    /* 0x32 */ s16 unk_32;
    /* 0x34 */ s16 unk_34;
    /* 0x36 */ s16 unk_36;
    /* 0x38 */ s16 unk_38;
    /* 0x3A */ s16 unk_3A;
} Obj_0020FCD0;

int func_0020DBB0(float, float);

f32 sqrtf(f32);

typedef struct Obj_0020FAE0 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s16 unk_20;
    /* 0x22 */ s16 unk_22;
    /* 0x24 */ s16 unk_24;
    /* 0x26 */ s16 unk_26;
    /* 0x28 */ u8 unk_28[0x1A];
    /* 0x42 */ s16 unk_42;
} Obj_0020FAE0;

void func_0020FFD0(s32, s32, void *);

extern s32 D_00522DE8;

extern s32 D_00522DF8;

void func_0020FC50(Obj_0020FC50 *o, s32 a, s32 b);

typedef struct Rec_0020FFD0 {
    /* 0x00 */ u8 unk_0;
    /* 0x01 */ u8 unk_1;
    /* 0x02 */ u8 unk_2;
    /* 0x03 */ u8 unk_3;
    /* 0x04 */ u8 unk_4;
    /* 0x05 */ u8 unk_5;
    /* 0x06 */ u8 unk_6;
    /* 0x07 */ u8 unk_7;
    /* 0x08 */ u8 unk_8[0x18];
} Rec_0020FFD0;

extern s32 D_00522E00;

extern Rec_0020FFD0 D_00523180;

s32 scePadGetState(s32, s32);

s32 scePadGetReqState(s32, s32);

s32 scePadRead(s32, s32, void *);

s32 scePadInfoMode(s32, s32, s32, s32);

s32 scePadInfoAct(s32, s32, s32, s32);

s32 scePadInfoPressMode(s32, s32);

s32 scePadEnterPressMode(s32, s32);

s32 scePadSetMainMode(s32, s32, s32, s32);

s32 scePadSetActAlign(s32, s32, void *);

s32 scePadSetActDirect(s32, s32, void *);

/* the place of a stick on one axis, -128 to 126, with 0 for the middle half */
static inline void inline_0020FFD0(s16 *axis, s32 value)
{
    if (value > 0xC0) {
        *axis = (value - 0xC0) * 2;
    } else if (value < 0x40) {
        *axis = (value - 0x40) * 2;
    } else {
        *axis = 0;
    }
}

s32 func_0020FA40(void)
{
    return D_00522E10;
}

void func_0020FA50(void)
{
    if (gAddIntcHandlerResult != -1 && D_00522E08 <= D_00522E18) {
        do {
            DelayThread(1);
        } while (D_00522E08 <= D_00522E18);
    }
}

void func_0020FAC0(u32 v)
{
    D_00522E18 = v;
}

void func_0020FAD0(s32 arg0)
{
}

void func_0020FAE0(Obj_0020FC50 *arg0, Obj_0020FAE0 *arg1)
{
    s32 i;

    arg1->unk_42 = 0;
    arg1->unk_1C = 0;
    arg1->unk_18 = 0;
    arg1->unk_14 = 0;
    arg1->unk_10 = 0;
    arg1->unk_26 = 0;
    arg1->unk_24 = 0;
    arg1->unk_22 = 0;
    arg1->unk_20 = 0;
    i = 0;
    while (i < D_00522DF8) {
        if (arg0->unk_2 >= 0) {
            arg0->unk_C = arg0->unk_10;
            if (D_00522DE8 != 1) {
                func_0020FFD0(i, 0, arg0);
            } else {
                func_0020FFD0(0, i, arg0);
            }
            func_0020FC50(arg0, arg0->unk_C, arg0->unk_10);
            arg1->unk_10 |= arg0->unk_10;
            arg1->unk_14 |= arg0->unk_14;
            arg1->unk_18 |= arg0->unk_18;
            arg1->unk_1C |= arg0->unk_1C;
            arg1->unk_20 += arg0->unk_20;
            arg1->unk_22 += arg0->unk_22;
            arg1->unk_24 += arg0->unk_24;
            arg1->unk_26 += arg0->unk_26;
        }
        i++;
        arg0++;
    }
}

void func_0020FC50(Obj_0020FC50 *o, s32 a, s32 b)
{
    s32 diff;
    s32 v;

    diff = b ^ a;
    o->unk_14 = b & diff;
    o->unk_18 = a & diff;
    o->unk_1C = o->unk_14;
    v = o->unk_10;
    if (v != 0 && v == o->unk_C) {
        if (--o->counter == 0) {
            o->unk_1C = o->unk_10;
            o->counter = 2;
        }
    } else {
        o->counter = 0x10;
    }
}

/* Sets one bit of *arg1 for each of the four values at 0x20-0x26 outside -52..52, then
   keeps the previous angles and lengths and computes new ones from the pairs (0x20, 0x22)
   and (0x24, 0x26): the angle in degrees (360/65536 per unit) and its sector of 22. */
void func_0020FCD0(Obj_0020FCD0 *o, u32 *arg1)
{
    *arg1 &= 0xFF00FFFF;
    if (o->unk_22 < -0x34) {
        *arg1 |= 0x10000;
    }
    if (o->unk_22 > 0x34) {
        *arg1 |= 0x20000;
    }
    if (o->unk_20 < -0x34) {
        *arg1 |= 0x40000;
    }
    if (o->unk_20 > 0x34) {
        *arg1 |= 0x80000;
    }
    if (o->unk_26 < -0x34) {
        *arg1 |= 0x100000;
    }
    if (o->unk_26 > 0x34) {
        *arg1 |= 0x200000;
    }
    if (o->unk_24 < -0x34) {
        *arg1 |= 0x400000;
    }
    if (o->unk_24 > 0x34) {
        *arg1 |= 0x800000;
    }

    o->unk_2C = o->unk_34;
    o->unk_2E = o->unk_36;

    if (o->unk_20 == 0 && o->unk_22 == 0) {
        o->unk_34 = 0;
        o->unk_38 = -1;
    } else {
        o->unk_34 = (s16)(0.0054931640625f * (f32)func_0020DBB0((f32)o->unk_22, (f32)o->unk_20));
        o->unk_38 = ((o->unk_34 + 371) % 360) / 22;
    }

    if (o->unk_24 == 0 && o->unk_26 == 0) {
        o->unk_36 = 0;
        o->unk_3A = -1;
    } else {
        o->unk_36 = (s16)(0.0054931640625f * (f32)func_0020DBB0((f32)o->unk_26, (f32)o->unk_24));
        o->unk_3A = ((o->unk_36 + 371) % 360) / 22;
    }

    o->unk_28 = o->unk_30;
    o->unk_2A = o->unk_32;
    o->unk_30 = (s16)sqrtf((f32)(o->unk_20 * o->unk_20 + o->unk_22 * o->unk_22));
    o->unk_32 = (s16)sqrtf((f32)(o->unk_24 * o->unk_24 + o->unk_26 * o->unk_26));
}

// reads the pad at the port arg0 and the slot arg1 into arg2. unk_2 is the phase in which the pad is made an analogue one with
// motors (0x28 to 0x2A) and pressure (0x46 to 0x4D); at 0x63 it is ready and its buttons, sticks and pressures are read. In
// each other phase the record is cleared
void func_0020FFD0(s32 arg0, s32 arg1, void *arg2)
{
    u32 buttons;
    Obj_0020F6C0 *pad = arg2;
    s32 kind;
    s32 mode;
    s16 moved;
    s16 moved2;
    s32 i;

    pad->unk_10 = 0;
    if (D_00522E00 == 0) {
        return;
    }
    pad->unk_6 = scePadGetState(arg0, arg1);
    if (pad->unk_6 == 0) {
        pad->unk_2 = 0;
        if (pad->unk_42 == 0) {
            pad->unk_42 = -1;
            D_00522E20.unk_42 = -1;
        } else {
            pad->unk_42 = 1;
            if (D_00522E20.unk_42 == 0) {
                pad->unk_42 = 1;
                D_00522E20.unk_42 = 1;
            }
        }
    } else {
        pad->unk_42 = 0;
    }
    switch (pad->unk_2) {
    case 0:
        if (pad->unk_6 != 6 && pad->unk_6 != 2) {
            break;
        }
        pad->unk_4 = scePadInfoMode(arg0, arg1, 1, 0);
        if (pad->unk_4 == 0) {
            break;
        }
        mode = scePadInfoMode(arg0, arg1, 2, 0);
        if (mode > 0) {
            pad->unk_4 = mode;
        }
        switch (pad->unk_4) {
        case 2:
            pad->unk_2 = 0x63;
            break;
        case 3:
            pad->unk_2 = 0x63;
            break;
        case 4:
            pad->unk_2 = 0x28;
            break;
        case 5:
            pad->unk_2 = 0x63;
            break;
        case 6:
            pad->unk_2 = 0x63;
            break;
        case 7:
            pad->unk_2 = 0x46;
            break;
        case 0x100:
            pad->unk_2 = 0x63;
            break;
        case 0x300:
            pad->unk_2 = 0x63;
            break;
        default:
            pad->unk_2 = 0x63;
            break;
        }
        break;
    case 0x28:
        if (scePadInfoMode(arg0, arg1, 2, 0) == 0) {
            pad->unk_2 = 0x63;
            break;
        }
        pad->unk_2++;
        /* fall through */
    case 0x29:
        if (scePadInfoAct(arg0, arg1, -1, 0) == 0) {
            pad->unk_2 = 0x63;
        }
        if (scePadSetMainMode(arg0, arg1, 1, 3) == 1) {
            pad->unk_2++;
        }
        break;
    case 0x2A:
        if (scePadGetState(arg0, arg1) != 5) {
            pad->unk_2 = 0x63;
        }
        break;
    case 0x46:
        if (scePadInfoPressMode(arg0, arg1) == 1) {
            pad->unk_2 = 0x4C;
            break;
        }
        if (scePadInfoAct(arg0, arg1, -1, 0) == 0) {
            pad->unk_2 = 0x63;
        }
        if (scePadSetActAlign(arg0, arg1, pad->unk_4A) != 0) {
            pad->unk_2++;
        }
        break;
    case 0x47:
        if (scePadGetState(arg0, arg1) != 5) {
            pad->unk_2 = 0x63;
        }
        break;
    case 0x4C:
        if (scePadEnterPressMode(arg0, arg1) == 1) {
            pad->unk_2++;
        }
        break;
    case 0x4D:
        if (scePadGetReqState(arg0, arg1) == 1) {
            pad->unk_2--;
        }
        if (scePadGetReqState(arg0, arg1) == 0) {
            pad->unk_2 = 0x63;
        }
        break;
    default:
        if (pad->unk_6 == 6 || pad->unk_6 == 2) {
            if (scePadRead(arg0, arg1, &D_00523180) != 0 && D_00523180.unk_0 == 0) {
                buttons = 0xFFFF ^ ((D_00523180.unk_2 << 8) | D_00523180.unk_3);
                kind = D_00523180.unk_1 >> 4;
                if (kind != 0) {
                    switch (kind) {
                    case 7:
                    case 5:
                        inline_0020FFD0(&pad->unk_20, D_00523180.unk_6);
                        inline_0020FFD0(&pad->unk_22, D_00523180.unk_7);
                        inline_0020FFD0(&pad->unk_24, D_00523180.unk_4);
                        inline_0020FFD0(&pad->unk_26, D_00523180.unk_5);
                        if ((pad->unk_0 & 8) && D_005231C0.unk_0 == 0 && pad->unk_20 == 0 && pad->unk_22 == 0) {
                            if (buttons & 0x8000) {
                                pad->unk_20 = -0x80;
                            } else if (buttons & 0x2000) {
                                pad->unk_20 = 0x80;
                            }
                            if (buttons & 0x1000) {
                                pad->unk_22 = -0x80;
                            } else if (buttons & 0x4000) {
                                pad->unk_22 = 0x80;
                            }
                        }
                        moved = pad->unk_30 - pad->unk_28;
                        moved2 = pad->unk_32 - pad->unk_2A;
                        func_0020FCD0((Obj_0020FCD0 *)pad, &buttons);
                        if (pad->unk_3C < 1) {
                            pad->unk_3C++;
                        } else {
                            pad->unk_40 &= 0xFFF0;
                        }
                        if (pad->unk_3E < 1) {
                            pad->unk_3E++;
                        } else {
                            pad->unk_40 &= 0xFF0F;
                        }
                        if (pad->unk_30 >= 120 && (pad->unk_30 - pad->unk_28 > 60 || moved > 60)) {
                            pad->unk_40 &= 0xFFF0;
                            if (buttons & 0x10000) {
                                pad->unk_40 |= 1;
                            } else if (buttons & 0x20000) {
                                pad->unk_40 |= 2;
                            }
                            if (buttons & 0x40000) {
                                pad->unk_40 |= 4;
                            } else if (buttons & 0x80000) {
                                pad->unk_40 |= 8;
                            }
                            pad->unk_3C = 0;
                        }
                        if (pad->unk_32 >= 120 && (pad->unk_32 - pad->unk_2A > 60 || moved2 > 60)) {
                            pad->unk_40 &= 0xFF0F;
                            if (buttons & 0x100000) {
                                pad->unk_40 |= 0x10;
                            } else if (buttons & 0x200000) {
                                pad->unk_40 |= 0x20;
                            }
                            if (buttons & 0x400000) {
                                pad->unk_40 |= 0x40;
                            } else if (buttons & 0x800000) {
                                pad->unk_40 |= 0x80;
                            }
                            pad->unk_3E = 0;
                        }
                        for (i = 0; i < 12; i++) {
                            pad->unk_50[i] = D_00523180.unk_8[i];
                        }
                        break;
                    }
                    if (pad->unk_8 != 0 && kind != pad->unk_8) {
                        pad->unk_8 = 0;
                        pad->unk_2 = 0;
                    }
                    pad->unk_8 = kind;
                    if (scePadInfoAct(arg0, arg1, -1, 0) != 0) {
                        scePadSetActDirect(arg0, arg1, pad->unk_44);
                    }
                    if (pad->unk_5C > 0) {
                        pad->unk_5C--;
                    } else {
                        pad->unk_44[0] = 0;
                    }
                    if (pad->unk_5E > 0) {
                        pad->unk_5E--;
                    } else {
                        pad->unk_44[1] = 0;
                    }
                    pad->unk_10 = buttons;
                    return;
                }
            }
        }
        break;
    }
    pad->unk_44[0] = 0;
    pad->unk_5C = 0;
    pad->unk_44[1] = 0;
    pad->unk_5E = 0;
    pad->unk_10 = 0;
    pad->unk_20 = pad->unk_22 = pad->unk_24 = pad->unk_26 = 0;
    for (i = 0; i < 12; i++) {
        pad->unk_50[i] = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0020FA40", func_002108E0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0020FA40", func_00210AF0);

void func_00210B30(s32 arg0)
{
    D_005231C0.unk_0 = 0;
    D_005231C0.unk_2 = 0;
    D_005231C0.unk_4 = 0;
    D_005231C0.unk_C = 0;
    D_005231C0.unk_10 = 0;
    D_005231C0.unk_6 = 0;
    D_005231C0.unk_8 = arg0;
    D_005231B0 = 0;
    if (arg0 < 0) {
        D_005231C0.unk_4 = -1;
    }
    D_005231A8 = D_005231C0.unk_4;
    D_005231A0 = D_005231C0.unk_4;
}

void func_00210BB0(s16 arg0)
{
    D_005231C0.unk_2 = 8;
    D_005231C0.unk_6 = arg0;
    if (D_005231C0.unk_6 == 0) {
        D_005231C0.unk_0 = 0;
        D_005231C0.unk_2 = 0;
    }
}

s32 func_00210C00(s32 arg0)
{
    return func_00210C10(D_005231F0, arg0);
}
