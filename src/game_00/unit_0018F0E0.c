#include "common.h"
#include "libc.h"

typedef struct Sub_00190EB0 {
    /* 0x00 */ void *unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ void *unk_8;
} Sub_00190EB0;

typedef struct Obj_00190EB0 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ struct Sub_00190EB0 *unk_C;
    /* 0x10 */ u8 unk_10[0x1C];
    /* 0x2C */ s32 unk_2C;
} Obj_00190EB0;

void func_00177580(void **, void **);

void *func_0018A100(s32 *);

void func_0020F230(void *, s32);

void func_00210D60(void *);

extern s32 D_0051A8C0;

extern s32 D_00522DB0[];

typedef struct Sub_00192330 {
    /* 0x00 */ void *unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ void *unk_8;
} Sub_00192330;

typedef struct Obj_00192330 {
    /* 0x00 */ u8 unk_0[0x14];
    /* 0x14 */ struct Sub_00192330 *unk_14;
    /* 0x18 */ u8 unk_18[0x18];
    /* 0x30 */ s32 unk_30;
} Obj_00192330;

void func_0015D710(void *, void *);

extern s32 D_0051A8E0;

typedef struct Obj_00190F40 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ u8 pad_8[0x8];
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ u8 pad_18[0x4];
    /* 0x1C */ s32 *unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ u8 pad_28[0x8];
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ u8 pad_38[0x24];
    /* 0x5C */ s16 unk_5C;
    /* 0x5E */ s16 counter;
    /* 0x60 */ s16 unk_60;
    /* 0x62 */ s16 unk_62;
    /* 0x64 */ u8 pad_64[0x1C];
    /* 0x80 */ f32 unk_80;
    /* 0x84 */ u8 pad_84[0x4];
    /* 0x88 */ s32 unk_88;
} Obj_00190F40;

typedef struct Elem_00190F40 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
} Elem_00190F40;

extern s32 D_0051A968;

s32 func_001600E0(s32 *);

void *func_00177B00(void *head);

void func_00178060(void *arg0);

void func_001795F0(void *arg0, void *arg1, void *arg2);

s32 func_00190540(Obj_00190F40 *arg0);

void func_00190860(void);

s32 *func_002112D0(s32 arg0, void (*arg1)(void), s32 arg2);

typedef struct Sub_00191CE0 {
    /* 0x000 */ u8 unk_0[0x53C];
    /* 0x53C */ s32 unk_53C;
} Sub_00191CE0;

typedef struct Elem_00191CE0 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ f32 unk_10[3];
    /* 0x1C */ f32 unk_1C[3];
    /* 0x28 */ f32 unk_28[3];
    /* 0x34 */ f32 unk_34[3];
    /* 0x40 */ f32 unk_40[3];
    /* 0x4C */ f32 (*unk_4C)[3];
    /* 0x50 */ f32 (*unk_50)[3];
    /* 0x54 */ f32 unk_54;
} Elem_00191CE0;

typedef struct Node_00191CE0 {
    /* 0x0 */ Elem_00191CE0 *unk_0;
    /* 0x4 */ u8 unk_4[4];
    /* 0x8 */ struct Node_00191CE0 *unk_8;
} Node_00191CE0;

typedef struct Obj_00191CE0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ u8 unk_C[8];
    /* 0x14 */ Node_00191CE0 *unk_14;
    /* 0x18 */ u8 unk_18[0xC];
    /* 0x24 */ Sub_00191CE0 *unk_24;
    /* 0x28 */ u8 unk_28[4];
    /* 0x2C */ s32 unk_2C;
    /* 0x30 */ void *unk_30;
    /* 0x34 */ f32 (*unk_34)[4];
    /* 0x38 */ s16 unk_38;
    /* 0x3A */ s16 unk_3A;
    /* 0x3C */ u8 unk_3C[2];
    /* 0x3E */ s16 unk_3E;
    /* 0x40 */ s16 unk_40;
    /* 0x42 */ u8 unk_42[2];
    /* 0x44 */ s32 *unk_44;
    /* 0x48 */ u8 unk_48[4];
    /* 0x4C */ s32 unk_4C;
    /* 0x50 */ f32 unk_50;
    /* 0x54 */ u8 unk_54[2];
    /* 0x56 */ s16 unk_56;
} Obj_00191CE0;

extern s32 D_00523DAC;

void func_0015D130(void *, void *);

void func_0015F060(void *, void *, void *);

void func_00165E40(f32 *, f32 *);

void func_00165EA0(f32 *, f32 *, f32 *);

void func_0016CFD0(void *, void *, f32);

void func_0016E9E0(void *, void *, void *);

void *func_0017A820(void **, s32);

s32 func_00185740(s32);

s32 func_00185890(s32, s32);

s32 func_00185A20(Sub_00191CE0 *, Obj_00191CE0 *, s32);

void func_00191800(Obj_00191CE0 *);

void func_00191940(Obj_00191CE0 *);

f32 func_001A47A0(Sub_00191CE0 *);

void *func_0020F180(s32 *, s32);

void func_00211170(void);

void func_00192330(Obj_00192330 *arg0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018F0E0", func_0018F0E0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018F0E0", func_0018F230);

void func_0018FC60(void *arg0, f32 *arg1)
{
    f32 zero = 0.0f;

    if (zero == arg1[0] && zero == arg1[1] && zero == arg1[2])
        arg1[1] = 0.001f;
    func_00165EE0(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018F0E0", func_0018FCC0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018F0E0", func_0018FEA0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018F0E0", func_001904A0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018F0E0", func_00190540);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018F0E0", func_00190860);

void func_00190EB0(s32 *arg0)
{
    Obj_00190EB0 *obj;
    Sub_00190EB0 *p;
    void **q;

    obj = func_0018A100(arg0);
    p = obj->unk_C;
    for (q = p->unk_0; q != (void **)1; q = p->unk_0) {
        func_00177580((void **)D_0051A8C0, q);
        p = p->unk_8;
    }
    if (obj->unk_2C != 0) {
        func_0020F230(D_00522DB0, obj->unk_2C);
    }
    func_00210D60(arg0);
}

Obj_00190F40 *func_00190F40(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7)
{
    s32 *buf;
    Obj_00190F40 *obj;
    Elem_00190F40 *elem;
    s32 i;

    if (arg6 * 2 >= 0x200) {
        return 0;
    }
    if (!(buf = func_002112D0(0x12, func_00190860, D_0051A968))) {
        return 0;
    }
    memset(buf, 0, 0x90);
    obj = func_0018A100(buf);
    obj->unk_14 = 0;
    func_00178060(&obj->unk_4);
    if (arg0) {
        obj->unk_1C = arg0;
        obj->unk_20 = func_001600E0(arg0);
    } else {
        obj->unk_1C = 0;
        obj->unk_20 = 0;
    }
    obj->unk_10 = arg7;
    obj->unk_30 = arg2;
    obj->unk_34 = arg3;
    obj->unk_5C = arg4;
    obj->unk_60 = arg6;
    obj->unk_62 = arg6 / 2;
    obj->unk_88 = -1;
    obj->unk_80 = 16.0f;
    obj->unk_24 = arg1;
    for (i = 0; i < arg5; i++) {
        if (!(elem = func_00177B00((void *)D_0051A8C0))) {
            break;
        }
        memset(elem, 0, 0x44);
        func_001795F0(elem, &elem->unk_4, &obj->unk_4);
        obj->counter++;
    }
    if (obj->counter) {
        if (func_00190540(obj)) {
            return obj;
        }
        if (buf) {
            func_00190EB0(buf);
        }
        return 0;
    }
    if (buf) {
        func_00190EB0(buf);
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018F0E0", func_00191130);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018F0E0", func_00191800);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018F0E0", func_00191940);

// one frame of a sword's trail, or, when arg1 is not 0, one message to it. State 0 takes the memory for the points, 1
// waits, 2 adds a pair of points for each blade, 0xEF and 0xF0 let the trail fade and 0xF1 frees it; the two edge points
// of a blade lie on the line from the matrix unk_34's origin through the blade's point
s32 func_00191CE0(Obj_00191CE0 *arg0, s32 arg1)
{
    void *memory;
    f32 step[3];
    f32 way[3];
    f32 place[3];
    f32 origin[3];
    f32 speed;

    double scale;

    if (arg1 != 0) {
        if (arg1 & 1) {
            arg0->unk_8 = 0xF1;
            return 1;
        }
        if ((arg1 & 0x1F0) && (arg1 & arg0->unk_4)) {
            if (func_00185740(arg1) == 0) {
                return 0;
            }
            if (arg0->unk_8 >= 2) {
                func_00191800(arg0);
                return 1;
            }
            return 0;
        }
        if ((arg1 & 0x8000) && D_00523DAC == 0x3E9) {
            arg0->unk_8 = 0xF1;
            func_00211170();
            return 1;
        }
        return 0;
    }
    switch (func_00185A20(arg0->unk_24, arg0, arg0->unk_8)) {
    case 0:
        if ((arg0->unk_0 & 0x80000) && arg0->unk_2C != arg0->unk_24->unk_53C) {
            arg0->unk_0 &= ~0x80000;
            if (arg0->unk_8 == 0) {
                arg0->unk_8 = 0xF1;
            } else {
                arg0->unk_8 = 0xEF;
            }
        }
        break;
    case 1:
        arg0->unk_8 = 0xEF;
        break;
    case 2:
        arg0->unk_8 = 0xF1;
        break;
    }
    switch (arg0->unk_8) {
    case 1:
    case 2:
    case 0xEF:
    case 0xF0:
        if (func_00185890(0, arg0->unk_0) != 0) {
            return 0;
        }
        break;
    }
    switch (arg0->unk_8) {
    case 0: {
            Node_00191CE0 *node;
            Elem_00191CE0 *blade;

            arg0->unk_30 = memory = func_0020F180(D_00522DB0, arg0->unk_38 * 0x18 * arg0->unk_3A);
            for (node = arg0->unk_14; (blade = node->unk_0) != (Elem_00191CE0 *)1; node = node->unk_8) {
                blade->unk_4C = func_0017A820(&memory, arg0->unk_3A * 0xC);
                blade->unk_50 = func_0017A820(&memory, arg0->unk_3A * 0xC);
            }
            arg0->unk_8 = 1;
        }
        /* fall through */
    case 1: {
            Elem_00191CE0 *blade;
            Node_00191CE0 *node;

            if (arg0->unk_56 == 0) {
                Elem_00191CE0 *blade;
                Node_00191CE0 *node;

                if (arg0->unk_0 & 0x200) {
                    if (arg0->unk_24 != 0) {
                        speed = func_001A47A0(arg0->unk_24);
                        if (speed == 0.0f) {
                            speed = 0.0001f;
                        }
                        scale = 1.0 / speed;
                        arg0->unk_3E = arg0->unk_3E * scale;
                        arg0->unk_40 = arg0->unk_40 * scale;
                    }
                }
                for (node = arg0->unk_14; (blade = node->unk_0) != (Elem_00191CE0 *)1; node = node->unk_8) {
                    func_0015F060(blade->unk_1C, arg0->unk_34, blade->unk_10);
                    func_0015F060(blade->unk_28, arg0->unk_34, blade->unk_10);
                    func_0015D130(blade->unk_4C, blade->unk_1C);
                    func_0015D130(blade->unk_50, blade->unk_28);
                }
                arg0->unk_56++;
            }
            func_0015D130(origin, arg0->unk_34[3]);
            for (node = arg0->unk_14; (blade = node->unk_0) != (Elem_00191CE0 *)1; node = node->unk_8) {
                func_0015F060(place, arg0->unk_34, blade->unk_10);
                func_00165EA0(step, place, origin);
                func_00165E40(way, step);
                func_0016CFD0(step, way, blade->unk_54);
                func_0015D130(blade->unk_34, blade->unk_1C);
                func_0015D130(blade->unk_40, blade->unk_28);
                func_0015D130(blade->unk_1C, place);
                func_0016E9E0(blade->unk_28, step, place);
            }
            if (--arg0->unk_3E <= 0) {
                arg0->unk_56 = 0;
                arg0->unk_8 = 2;
            }
            break;
        }
    case 2: {
            Elem_00191CE0 *blade;
            Node_00191CE0 *node;

            func_00191940(arg0);
            func_0015D130(origin, arg0->unk_34[3]);
            for (node = arg0->unk_14; (blade = node->unk_0) != (Elem_00191CE0 *)1; node = node->unk_8) {
                func_0015F060(place, arg0->unk_34, blade->unk_10);
                func_00165EA0(step, place, origin);
                func_00165E40(way, step);
                func_0016CFD0(step, way, blade->unk_54);
                func_0015D130(blade->unk_34, blade->unk_1C);
                func_0015D130(blade->unk_40, blade->unk_28);
                func_0015D130(blade->unk_1C, place);
                func_0016E9E0(blade->unk_28, step, place);
            }
            if (arg0->unk_40 > -1) {
                arg0->unk_40--;
            }
            if (arg0->unk_40 == 0 || *arg0->unk_44 != 0) {
                arg0->unk_8 = 0xEF;
            }
            if (arg0->unk_8 == 2) {
                break;
            }
        }
        /* fall through */
    case 0xEF:
        arg0->unk_8 = 0xF0;
        arg0->unk_40 = arg0->unk_4C;
        if (arg0->unk_40 == 0) {
            arg0->unk_8 = 0xF1;
            break;
        }
        /* fall through */
    case 0xF0:
        arg0->unk_50 = (f32)arg0->unk_40 / (f32)arg0->unk_4C;
        if (--arg0->unk_40 < 0) {
            arg0->unk_8 = 0xF1;
        }
        break;
    case 0xF1:
        func_00192330((Obj_00192330 *)arg0);
        break;
    }
    return 0;
}

void func_00192330(Obj_00192330 *arg0)
{
    Sub_00192330 *p;
    void *q;

    p = arg0->unk_14;
    for (q = p->unk_0; q != (void *)1; q = p->unk_0) {
        func_0015D710((void *)D_0051A8E0, q);
        p = p->unk_8;
    }
    if (arg0->unk_30 != 0) {
        func_0020F230(D_00522DB0, arg0->unk_30);
    }
    func_00210D60(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018F0E0", func_001923B0);
