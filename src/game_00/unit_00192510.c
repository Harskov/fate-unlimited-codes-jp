#include "common.h"

typedef struct Obj50 {
    u8 unk_0[0x4C];
    void *unk_4C;
} Obj50;

extern s32 D_00522DB0[];

Obj50 *func_0018A100(Obj50 *);

void func_0020F230(s32 *, void *);

void func_00210D60(Obj50 *);

typedef struct Sub_00194B10 {
    /* 0x000 */ u8 pad_0[0x53C];
    /* 0x53C */ s32 unk_53C;
} Sub_00194B10;

typedef struct Obj84 {
    /* 0x00 */ u8 pad_0[0xC];
    /* 0x0C */ u8 unk_C[0xC];
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ Sub_00194B10 *unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ u8 pad_24[4];
    /* 0x28 */ s16 counter;
    /* 0x2A */ s16 unk_2A;
    /* 0x2C */ u8 pad_2C[4];
    /* 0x30 */ s16 unk_30;
    /* 0x32 */ u8 pad_32[0xA];
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ s32 unk_40;
    /* 0x44 */ f32 unk_44;
    /* 0x48 */ f32 unk_48;
    /* 0x4C */ f32 unk_4C;
    /* 0x50 */ s32 unk_50;
} Obj84;

typedef struct Obj1504 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0x5DC];
} Obj1504;

extern s32 D_0051A8D0;

extern s32 D_0051A980;

void *func_0015D810();

void func_00178060();

void func_001795F0();

void *func_002112D0();

typedef struct Elem_00194330 {
    /* 0x000 */ u8 unk_0[0x10];
    /* 0x010 */ f32 unk_10[3];
    /* 0x01C */ f32 unk_1C[3];
    /* 0x028 */ f32 unk_28[3];
    /* 0x034 */ u8 unk_34[0x5A0];
    /* 0x5D4 */ void *unk_5D4;
    /* 0x5D8 */ u8 unk_5D8[4];
    /* 0x5DC */ f32 unk_5DC;
} Elem_00194330;

typedef struct Node_00194330 {
    /* 0x0 */ Elem_00194330 *unk_0;
    /* 0x4 */ u8 unk_4[4];
    /* 0x8 */ struct Node_00194330 *unk_8;
} Node_00194330;

typedef struct Obj_00194330 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ u8 unk_C[8];
    /* 0x14 */ Node_00194330 *unk_14;
    /* 0x18 */ u8 unk_18[4];
    /* 0x1C */ Sub_00194B10 *unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ u8 unk_24[6];
    /* 0x2A */ s16 unk_2A;
    /* 0x2C */ s16 unk_2C;
    /* 0x2E */ s16 unk_2E;
    /* 0x30 */ s16 unk_30;
    /* 0x32 */ u8 unk_32[2];
    /* 0x34 */ s16 unk_34;
    /* 0x36 */ s16 unk_36;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ s32 unk_40;
    /* 0x44 */ f32 unk_44;
} Obj_00194330;

extern s32 D_0051D8A0;

extern s32 D_00523DA8;

extern s32 D_00523DAC;

void func_0015D130(void *, void *);

void func_0015D710(s32, Elem_00194330 *);

void func_0015F060(void *, void *, void *);

s32 func_001600E0(Sub_00194B10 *);

void func_00165EA0(f32 *, f32 *, f32 *);

f32 func_00166F20(f32 *);

s32 func_00185740(s32);

s32 func_00185890(Sub_00194B10 *, s32);

s32 func_00185A20(Sub_00194B10 *, Obj_00194330 *, s32);

void func_00193F10(Obj_00194330 *);

void func_001941A0(Obj_00194330 *, Elem_00194330 *);

int func_0019CBB0(int arg0, int arg1, int arg2);

f32 func_001A47A0(Sub_00194B10 *);

void func_00211170(void);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00192510);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00192C60);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00193350);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00193F10);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_001941A0);

// one frame of a trail that follows points of a model, or, when arg1 is not 0, one message to it. State 0 waits and then
// starts the trail, 1 adds a place for each point, 0xEF and 0xF0 let it fade and 0xF1 gives its points back and ends it;
// bit 0x80 spreads the texture by the length of the pieces between the points
s32 func_00194330(Obj_00194330 *arg0, s32 arg1)
{
    f32 place[3];
    f32 last[3];
    f32 speed;
    f32 total;
    f32 sum;

    double scale;
    s32 id;
    s32 i;

    if (arg1 != 0) {
        if (arg1 & 1) {
            arg0->unk_8 = 0xF1;
            return 1;
        }
        if ((arg1 & 0x1F0) && (arg1 & arg0->unk_4)) {
            if (func_00185740(arg1) == 0) {
                return 0;
            }
            if (arg0->unk_8 != 0) {
                func_00193F10(arg0);
                return 1;
            }
            return 0;
        }
        if (arg1 & 0x8000) {
            if (D_00523DAC == 0x3E9) {
                arg0->unk_8 = 0xF1;
                func_00211170();
                return 1;
            }
            if (arg0->unk_1C != 0) {
                id = D_00523DA8;
                if (id == func_001600E0(arg0->unk_1C) && D_00523DAC == arg0->unk_38) {
                    switch (arg0->unk_8) {
                    case 1:
                        arg0->unk_8 = 0xEF;
                        break;
                    default:
                        arg0->unk_8 = 0xF1;
                        break;
                    }
                    func_00211170();
                    return 1;
                }
            }
        }
        return 0;
    }
    switch (func_00185A20(arg0->unk_1C, arg0, arg0->unk_8)) {
    case 0:
        if ((arg0->unk_0 & 0x2000000) && arg0->unk_20 != arg0->unk_1C->unk_53C) {
            arg0->unk_0 &= ~0x2000000;
            if (arg0->unk_8 == 0) {
                arg0->unk_8 = 0xF1;
            } else {
                arg0->unk_8 = 0xEF;
            }
        }
        if ((arg0->unk_0 & 0x200000) && arg0->unk_20 != arg0->unk_1C->unk_53C) {
            arg0->unk_0 &= ~0x200000;
            arg0->unk_8 = 0xF1;
        }
        break;
    case 1:
        arg0->unk_8 = 0xEF;
        break;
    case 2:
        arg0->unk_8 = 0xF1;
        break;
    }
    if ((arg0->unk_0 & 0x10000000) && (D_0051D8A0 & 0x400) && func_0019CBB0(-1, 5, 0x8000000) != 0) {
        arg0->unk_0 &= ~0x10000000;
        arg0->unk_8 = 0xF1;
    }
    switch (arg0->unk_8) {
    case 0:
    case 1:
    case 0xEF:
    case 0xF0:
        if (func_00185890(arg0->unk_1C, arg0->unk_0) != 0) {
            return 0;
        }
        break;
    }
    switch (arg0->unk_8) {
    case 0: {
            Elem_00194330 *point;
            Node_00194330 *node;

            if (arg0->unk_2E == 0) {
                Node_00194330 *node;
                Elem_00194330 *point;

                if (arg0->unk_0 & 0x200) {
                    if (arg0->unk_1C != 0) {
                        speed = func_001A47A0(arg0->unk_1C);
                        if (speed == 0.0f) {
                            speed = 0.0001f;
                        }
                        scale = 1.0 / speed;
                        arg0->unk_34 = arg0->unk_34 * scale;
                        arg0->unk_36 = arg0->unk_36 * scale;
                    }
                }
                for (node = arg0->unk_14; (point = node->unk_0) != (Elem_00194330 *)1; node = node->unk_8) {
                    func_0015F060(point->unk_1C, point->unk_5D4, point->unk_10);
                    func_0015F060(point->unk_28, point->unk_5D4, point->unk_10);
                }
                if (arg0->unk_0 & 0x80) {
                    Elem_00194330 *point;
                    Node_00194330 *node;
                    Elem_00194330 *piece;
                    Node_00194330 *link;

                    node = arg0->unk_14;
                    total = 0.0f;
                    func_0015F060(place, node->unk_0->unk_5D4, node->unk_0->unk_10);
                    for (i = 0; (point = node->unk_0) != (Elem_00194330 *)1; node = node->unk_8, i++) {
                        if (i & 1) {
                            func_0015F060(place, point->unk_5D4, point->unk_10);
                            func_00165EA0(last, last, place);
                            point->unk_5DC = func_00166F20(last);
                        } else {
                            func_0015F060(last, point->unk_5D4, point->unk_10);
                            func_00165EA0(place, place, last);
                            point->unk_5DC = func_00166F20(place);
                        }
                        total += point->unk_5DC;
                    }
                    sum = 0.0f;
                    for (link = arg0->unk_14; (piece = link->unk_0) != (Elem_00194330 *)1; link = link->unk_8) {
                        sum += piece->unk_5DC;
                        piece->unk_5DC = sum / total;
                    }
                }
                arg0->unk_2E++;
            }
            for (node = arg0->unk_14; (point = node->unk_0) != (Elem_00194330 *)1; node = node->unk_8) {
                func_0015D130(point->unk_28, point->unk_1C);
                func_0015F060(point->unk_1C, point->unk_5D4, point->unk_10);
            }
            if (--arg0->unk_34 <= 0) {
                arg0->unk_2E = 0;
                arg0->unk_8 = 1;
            }
            break;
        }
    case 1: {
            Elem_00194330 *point;
            Node_00194330 *node;

            for (node = arg0->unk_14; (point = node->unk_0) != (Elem_00194330 *)1; node = node->unk_8) {
                func_001941A0(arg0, point);
            }
            arg0->unk_2E = (arg0->unk_2E + arg0->unk_30) % arg0->unk_2A;
            if (arg0->unk_2C < arg0->unk_2A) {
                arg0->unk_2C += arg0->unk_30;
                if (arg0->unk_2C > arg0->unk_2A) {
                    arg0->unk_2C = arg0->unk_2A;
                }
            }
            if (arg0->unk_36 > -1) {
                arg0->unk_36--;
            }
            if (arg0->unk_36 == 0) {
                arg0->unk_8 = 0xEF;
            }
            break;
        }
    case 0xEF:
        arg0->unk_8 = 0xF0;
        arg0->unk_36 = arg0->unk_40;
        arg0->unk_38 = 0;
        if (arg0->unk_36 == 0) {
            arg0->unk_8 = 0xF1;
            break;
        }
        /* fall through */
    case 0xF0:
        if (!(arg0->unk_0 & 0x800000)) {
            Elem_00194330 *point;
            Node_00194330 *node;

            for (node = arg0->unk_14; (point = node->unk_0) != (Elem_00194330 *)1; node = node->unk_8) {
                func_001941A0(arg0, point);
            }
            arg0->unk_2E = (arg0->unk_2E + arg0->unk_30) % arg0->unk_2A;
            if (arg0->unk_2C < arg0->unk_2A) {
                arg0->unk_2C += arg0->unk_30;
                if (arg0->unk_2C > arg0->unk_2A) {
                    arg0->unk_2C = arg0->unk_2A;
                }
            }
        }
        if (!(arg0->unk_0 & 0x800000) || --arg0->unk_3C <= 0) {
            arg0->unk_44 = (f32)arg0->unk_36 / (f32)arg0->unk_40;
            if (--arg0->unk_36 < 0) {
                arg0->unk_8 = 0xF1;
            }
        }
        break;
    case 0xF1: {
            Elem_00194330 *point;
            Node_00194330 *node;

            for (node = arg0->unk_14; (point = node->unk_0) != (Elem_00194330 *)1; node = node->unk_8) {
                func_0015D710(D_0051A8D0, point);
            }
            func_00210D60((Obj50 *)arg0);
            break;
        }
    }
    return 0;
}

Obj84 *func_00194B10(s32 arg0, Sub_00194B10 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    Obj84 *p;
    Obj1504 *q;
    s32 i;

    if (!(p = func_002112D0(arg0, func_00194330, D_0051A980))) {
        return 0;
    }
    memset(p, 0, 0x54);
    func_00178060(p->unk_C);
    if (arg1) {
        p->unk_1C = arg1;
        p->unk_20 = arg1->unk_53C;
    } else {
        p->unk_20 = -1;
    }
    p->unk_18 = arg5;
    p->unk_2A = arg3 * arg4;
    p->unk_30 = arg4;
    p->unk_48 = 1.0f;
    p->unk_44 = 1.0f;
    p->unk_40 = p->unk_2A;
    p->unk_50 = 1;
    p->unk_3C = 0;
    p->unk_4C = 0.01f;
    for (i = 0; i < arg2; i++) {
        if (!(q = func_0015D810(D_0051A8D0))) {
            break;
        }
        memset(q->unk_4, 0, 0x5DC);
        func_001795F0(q, q->unk_4, p->unk_C);
        p->counter++;
    }
    if (p->counter) {
        return p;
    }
    func_00210D60((Obj50 *)p);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00194C80);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00195190);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00195480);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00195860);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00196920);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00197480);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00197780);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00197A90);

void func_00197F90(Obj50 *arg0)
{
    Obj50 *p;

    p = func_0018A100(arg0);
    if (p->unk_4C != 0) {
        func_0020F230(D_00522DB0, p->unk_4C);
        p->unk_4C = 0;
    }
    if (arg0 != 0) {
        func_00210D60(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00192510", func_00197FF0);
