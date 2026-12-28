#include "common.h"
#include "game_00/unit_0020D0D0.h"
#include "libc.h"

typedef struct Obj_001DEAB0 {
    u8 pad_0[0x194];
    s32 *unk_194;
} Obj_001DEAB0;

typedef struct Obj_001DD960 {
    u8 unk_0[0x41C];
    s32 unk_41C;
} Obj_001DD960;

typedef struct Sub_001DD960 {
    u8 unk_0[0x50];
    f32 unk_50;
    f32 unk_54;
} Sub_001DD960;

extern f32 func_001B7C70();

void func_00165EE0();

void func_0020C1B0();

typedef struct Obj_001DD850 {
    /* 0x00 */ u8 unk_0[0x40];
    /* 0x40 */ void *unk_40;
} Obj_001DD850;

s32 func_00161970(void *arg0, s32 arg1);

void func_0020D040(f32 (*arg0)[4], f32 (*arg1)[4]);

typedef struct Sub_001DEA20 {
    /* 0x000 */ u8 unk_0[0xABC];
    /* 0xABC */ s32 *flags;
} Sub_001DEA20;

typedef struct Obj_001DEA20 {
    /* 0x000 */ u8 unk_0[0x158];
    /* 0x158 */ struct Sub_001DEA20 *unk_158;
} Obj_001DEA20;

void func_001DCE30(void *);

void *func_0018A100(s32 *);

void func_00210D60(void *);

void func_001DEAB0(Obj_001DEAB0 *arg0, s32 arg1);

typedef struct Sub_001DFBE0 {
    /* 0x000 */ u8 unk_0[0xABC];
    /* 0xABC */ s32 *unk_ABC;
} Sub_001DFBE0;

typedef struct Obj_001DFBE0 {
    /* 0x000 */ u8 unk_0[0x158];
    /* 0x158 */ struct Sub_001DFBE0 *unk_158;
} Obj_001DFBE0;

typedef struct Sub_001DF180 {
    /* 0x000 */ u8 unk_0[0xABC];
    /* 0xABC */ s32 *unk_ABC;
} Sub_001DF180;

typedef struct Obj_001DF180 {
    /* 0x000 */ u8 unk_0[0x158];
    /* 0x158 */ struct Sub_001DF180 *unk_158;
} Obj_001DF180;

typedef struct Obj_001DF390 {
    /* 0x000 */ u8 unk_0[8];
    /* 0x008 */ s32 unk_8;
    /* 0x00C */ u8 unk_C[0x1D0];
    /* 0x1DC */ s32 flags;
    /* 0x1E0 */ u8 unk_1E0[0x280];
    /* 0x460 */ f32 unk_460[4];
} Obj_001DF390;

typedef struct Elem_001DF390 {
    /* 0x00 */ u8 unk_0[8];
    /* 0x08 */ s32 unk_8;
} Elem_001DF390;

typedef struct Sub_001DF390 {
    /* 0x00 */ struct Elem_001DF390 *unk_0;
    /* 0x04 */ f32 unk_4[3];
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ struct Obj_001DF390 *unk_14;
} Sub_001DF390;

f32 func_00167D10(f32 *, f32 *);

typedef struct Obj_001DCFB0 {
    /* 0x000 */ u8 unk_0[0x400];
    /* 0x400 */ u8 unk_400[4];
} Obj_001DCFB0;

typedef struct Sub_001DCFB0 {
    /* 0x000 */ u8 unk_0[0x20];
    /* 0x020 */ f32 unk_20[2][4];
    /* 0x040 */ u8 unk_40[0x20];
    /* 0x060 */ f32 unk_60[4][4];
    /* 0x0A0 */ f32 unk_A0[4][4];
    /* 0x0E0 */ f32 unk_E0[0x13];
    /* 0x12C */ s32 unk_12C;
    /* 0x130 */ s32 unk_130;
} Sub_001DCFB0;

typedef struct Elem_001DCFB0 {
    /* 0x000 */ u8 unk_0[0x3E8];
    /* 0x3E8 */ f32 unk_3E8[4];
} Elem_001DCFB0;

void func_0020BF40(f32 (*)[4], s32, s32);

void func_0020C340(f32 (*)[4], s32, f32 *, s32);

void func_00165EA0(f32 *, f32 *, f32 *);

void func_0020CDB0(void *, s32, void *);

void func_0015D130(void *, void *);

typedef struct Sub_001DF420 {
    /* 0x000 */ u8 unk_0[0x10];
    /* 0x010 */ s32 unk_10;
    /* 0x014 */ s32 unk_14;
    /* 0x018 */ s32 unk_18;
    /* 0x01C */ s32 unk_1C;
    /* 0x020 */ u8 unk_20[0x14];
    /* 0x034 */ s32 unk_34;
    /* 0x038 */ u8 unk_38[4];
    /* 0x03C */ void *unk_3C;
    /* 0x040 */ u8 unk_40[0x3A8];
    /* 0x3E8 */ f32 unk_3E8[3];
    /* 0x3F4 */ f32 unk_3F4[3];
    /* 0x400 */ f32 unk_400[3];
    /* 0x40C */ f32 unk_40C;
    /* 0x410 */ f32 unk_410;
    /* 0x414 */ f32 unk_414;
    /* 0x418 */ f32 unk_418;
    /* 0x41C */ f32 unk_41C;
    /* 0x420 */ f32 unk_420;
    /* 0x424 */ f32 unk_424;
} Sub_001DF420;

typedef struct Own_001DF420 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ void *unk_3C;
} Own_001DF420;

typedef struct Obj_001DF420 {
    /* 0x000 */ u8 unk_0[4];
    /* 0x004 */ s32 unk_4;
    /* 0x008 */ u8 unk_8[0x18];
    /* 0x020 */ f32 unk_20[4][4];
    /* 0x060 */ f32 unk_60[4][4];
    /* 0x0A0 */ f32 unk_A0[4][4];
    /* 0x0E0 */ u8 unk_E0[0x14];
    /* 0x0F4 */ s32 unk_F4;
    /* 0x0F8 */ f32 unk_F8[3];
    /* 0x104 */ s32 unk_104;
    /* 0x108 */ u8 unk_108[0x24];
    /* 0x12C */ s32 unk_12C;
    /* 0x130 */ s32 unk_130;
    /* 0x134 */ u8 unk_134[0x24];
    /* 0x158 */ Sub_001DF420 *unk_158;
    /* 0x15C */ s32 unk_15C;
    /* 0x160 */ f32 unk_160[3];
    /* 0x16C */ f32 unk_16C;
    /* 0x170 */ f32 unk_170;
    /* 0x174 */ f32 unk_174;
    /* 0x178 */ s32 unk_178;
    /* 0x17C */ s32 unk_17C;
    /* 0x180 */ s32 unk_180;
    /* 0x184 */ s32 unk_184;
    /* 0x188 */ s32 unk_188;
    /* 0x18C */ s32 unk_18C;
} Obj_001DF420;

extern u16 *D_00522D90;

f32 fabsf(f32);

void func_0015EE20(void *, f32, f32, f32);

void func_0015EFF0(void *, s32, void *);

void func_0015F060(void *, s32, void *);

void func_00165E40(f32 *, f32 *);

void func_00165EE0(f32 *, f32 *);

f32 func_00166F20(f32 *);

void func_0016CFD0(void *, void *, f32);

f32 func_0016E8F0(void *, void *);

void func_0016E9E0(void *, void *, void *);

void func_001D6EA0(Sub_001DF420 *, Obj_001DF420 *);

void func_001D7090(Sub_001DF420 *);

void func_001DC110(Sub_001DF420 *);

void func_001DE170(f32 (*)[4], s32, s32, f32 *);

void func_0020BB40(void *arg0, void *arg1, void *arg2, f32 fparg0);

void func_0020BE60(void *, s32, s32);

void func_0020CC60(f32 (*)[4], s32, f32 (*)[4], s32);

void *func_0020CE80(void *);

void *func_0020CE90(void *);

void func_0020CF00(void *, s32, void *);

void func_0020D070(f32 (*)[4]);

void func_0020D0C0(f32 (*)[4]);

f32 func_0020E620(f32);

void func_0016E920(void *, void *, void *);

void func_0019CA40(void (*)(), void *);

void *func_0020CEA0(void *);

void *func_0020CEB0(void *);

#define CLAMP(x, lo, hi) ((x) < (lo) ? (lo) : (x) > (hi) ? (hi) : (x))

void func_001DCFB0(Obj_001DCFB0 *arg0, Sub_001DCFB0 *arg1, s32 arg2, Elem_001DCFB0 *arg3, s32 arg4)
{
    f32 vec[4];

    func_00165EA0(vec, arg3->unk_3E8, arg1->unk_E0);
    func_00165EE0(vec, vec);
    func_0020C340(arg1->unk_20, 2, vec, 0);
    func_0020BF40(arg1->unk_20, 2, -0x4000);
    func_0020CDB0(arg1->unk_20, 3, arg1->unk_E0);
    func_0020D040(arg1->unk_60, arg1->unk_20);
    func_0020D040(arg1->unk_A0, arg1->unk_20);
    func_0015D130(arg0->unk_400, arg1->unk_40);
    arg1->unk_12C = 0x4000;
    arg1->unk_130 = 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DCFB0", func_001DD060);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DCFB0", func_001DD340);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DCFB0", func_001DD4D0);

void func_001DD850(Obj_001DD850 *arg0, s32 arg1)
{
    s32 result;

    if (arg0->unk_40 == 0) {
        return;
    }
    result = func_00161970(arg0->unk_40, 1);
    if (result != 0) {
        func_0020D040((f32 (*)[4])(arg1 + 0x60), (f32 (*)[4])result);
    } else {
        func_00161970(arg0->unk_40, 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DCFB0", func_001DD8C0);

void func_001DD960(Obj_001DD960 *arg0, Sub_001DD960 *arg1)
{
    arg1->unk_54 = 0.049999997f + func_001B7C70(&arg1->unk_50);
    arg0->unk_41C = 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DCFB0", func_001DD9B0);

void func_001DE170(f32 (*arg0)[4], s32 arg1, s32 arg2, f32 *arg3)
{
    u128 local;

    func_00165EE0((f32 *)&local, arg3);
    func_0020C1B0(arg0, arg1, arg2, &local);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DCFB0", func_001DE1D0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DCFB0", func_001DE4D0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DCFB0", func_001DE6D0);

void func_001DEA20(s32 *arg0)
{
    Obj_001DEA20 *obj;

    obj = func_0018A100(arg0);
    if (obj->unk_158 != 0 && obj->unk_158->flags != 0 && *obj->unk_158->flags & 0x400000) {
        func_001DEAB0((Obj_001DEAB0 *)obj, 9);
    }
    if (obj->unk_158 != 0) {
        func_001DCE30(obj->unk_158);
    }
    func_00210D60(arg0);
}

void func_001DEAB0(Obj_001DEAB0 *arg0, s32 arg1)
{
    s32 *p = arg0->unk_194;
    if (p != 0)
        *p = arg1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DCFB0", func_001DEAD0);

int func_001DEC60(void *arg0)
{
    return 0;
}

int func_001DEC70(s32 arg0)
{
    return 0;
}

void func_001DEC80(void)
{
}

void func_001DEC90(void)
{
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DCFB0", func_001DECA0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DCFB0", func_001DEED0);

void func_001DF180(s32 *arg0)
{
    Obj_001DF180 *obj;

    obj = func_0018A100(arg0);
    if (obj->unk_158 != 0 && (obj->unk_158->unk_ABC != 0 && (*obj->unk_158->unk_ABC) & 0x400000)) {
        func_001DEAB0((Obj_001DEAB0 *) obj, 9);
    }
    if (obj->unk_158 != 0) {
        func_001DCE30(obj->unk_158);
    }
    func_00210D60(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DCFB0", func_001DF210);

void func_001DF390(Obj_001DF390 *arg0, Sub_001DF390 *arg1)
{
    f32 f;

    if (arg1->unk_0 == (void *)arg0 || arg1->unk_0->unk_8 == arg0->unk_8) {
        return;
    }
    if (arg0->flags & 8) {
        return;
    }
    f = func_00167D10(arg1->unk_4, arg0->unk_460);
    if (f < arg1->unk_10) {
        arg1->unk_10 = f;
        arg1->unk_14 = arg0;
    }
}

// moves the object arg0 one frame on like func_001DFE70, for an object that looks for its target itself: with bit
// 0x10000000 of unk_10 func_001DF390 finds the nearest player, and bit 0x10000000 of unk_14 makes it follow the fixed
// point unk_160 instead. unk_184 counts the frames for which it may still turn
void func_001DF420(Obj_001DF420 *arg0)
{
    f32 step[3];
    f32 point[3];
    f32 old[3];
    f32 place[3];
    f32 before[3];
    f32 matrix[4][4];
    Sub_001DF390 nearest;
    Sub_001DF420 *move = arg0->unk_158;
    f32 frames = 1.0f;
    f32 *target;
    f32 dist;
    f32 range;
    f32 turn;
    s32 index;

    if ((move->unk_14 & 0x20000) && arg0->unk_F4 != 0 && arg0->unk_104 != 0) {
        func_0015F060(point, arg0->unk_F4, arg0->unk_F8);
        func_0020BE60(step, -(arg0->unk_130 - 0xC000), -(arg0->unk_12C + 0x4000));
        step[2] += 1e-8f;
        func_0015EFF0(step, arg0->unk_104, step);
        func_001DE170(arg0->unk_A0, 2, 1, step);
        func_0020BF40(arg0->unk_A0, 2, -0x4000);
        func_0020CDB0(arg0->unk_A0, 3, point);
    }
    if (move->unk_10 & 0x10000000) {
        memset(&nearest, 0, sizeof(nearest));
        nearest.unk_0 = (struct Elem_001DF390 *)move->unk_34;
        func_0015D130(nearest.unk_4, func_0020CE80(arg0->unk_20));
        nearest.unk_10 = 3.4028235e38f;
        func_0019CA40(func_001DF390, &nearest);
        if (nearest.unk_14 != 0) {
            arg0->unk_15C = func_00161970(((Own_001DF420 *)nearest.unk_14)->unk_3C, 4);
        }
    }
    if (arg0->unk_15C != 0) {
        func_0015D130(step, func_0020CE90(arg0->unk_20));
        if (!(move->unk_14 & 0x10000000)) {
            target = func_0020CE80((void *)arg0->unk_15C);
            func_00165EA0(point, target, func_0020CE80(arg0->unk_20));
        } else {
            func_00165EA0(point, arg0->unk_160, func_0020CE80(arg0->unk_20));
        }
        func_00165E40(point, point);
        index = 8192.0f * (1.0f + func_0016E8F0(step, point));
        index = CLAMP(index, 0, 0x4001);
        if (0.005493164f * (f32)(s32)D_00522D90[index] < arg0->unk_174) {
            arg0->unk_4 |= 1;
        } else {
            arg0->unk_4 &= ~1;
        }
        arg0->unk_17C--;
        arg0->unk_180--;
        if (arg0->unk_17C <= 0 && arg0->unk_180 >= 0) {
            arg0->unk_4 |= 1;
        }
        if (--arg0->unk_178 >= 0) {
            arg0->unk_4 &= ~1;
        }
        if (arg0->unk_184 <= 0) {
            arg0->unk_4 &= ~1;
        } else {
            arg0->unk_184--;
        }
        if (move->unk_10 & 0x10) {
            arg0->unk_4 &= ~1;
        }
        if (arg0->unk_4 & 1) {
            if (!(move->unk_14 & 0x10000000)) {
                target = func_0020CE80((void *)arg0->unk_15C);
                func_00165EA0(step, target, func_0020CE80(arg0->unk_20));
            } else {
                func_00165EA0(step, arg0->unk_160, func_0020CE80(arg0->unk_20));
            }
            dist = func_00166F20(step);
            range = arg0->unk_170;
            if (dist < range) {
                turn = dist / range;
                turn = 1.0f - turn * turn;
                turn += arg0->unk_16C;
                if (!(turn < 1.0f)) {
                    turn = 1.0f;
                    arg0->unk_4 &= ~1;
                }
            } else {
                turn = arg0->unk_16C;
            }
            func_0020D070(matrix);
            func_001DE170(matrix, 2, 1, step);
            func_0020BF40(matrix, 2, -0x4000);
            func_0020BB40(arg0->unk_20, arg0->unk_20, matrix, turn);
        }
    }
    func_0015D130(before, func_0020CE80(arg0->unk_20));
    if (move->unk_10 & 0x10) {
        func_001D6EA0(move, arg0);
    } else {
        move->unk_41C += move->unk_420;
        func_0015D130(old, func_0020CE80(arg0->unk_20));
        func_0016CFD0(step, func_0020CE90(arg0->unk_20), move->unk_40C * frames);
        step[1] += move->unk_41C;
        func_0016E9E0(point, old, step);
        func_0020CDB0(arg0->unk_20, 3, point);
    }
    if (!(move->unk_18 & 0x1000) && fabsf(move->unk_40C) > 0.0001f) {
        func_0015D130(point, func_0020CE80(arg0->unk_20));
        func_0015D130(place, point);
        func_00165EA0(point, point, before);
        func_00165EE0(point, point);
        point[2] += 0.0000001f;
        func_001DE170(matrix, 2, 1, point);
        func_0020BF40(matrix, 2, -0x4000);
        func_0020CDB0(matrix, 3, place);
        func_0020D040(arg0->unk_20, matrix);
        func_0020D0C0(arg0->unk_20);
    }
    if (move->unk_10 & 4) {
        func_001DD960((Obj_001DD960 *)move, (Sub_001DD960 *)arg0);
        if (move->unk_10 & 0x20000000) {
            f32 up[3] = { 0.0f, 1.0f, 0.0f };
            f32 side[3];

            func_0016E920(side, func_0020CEB0(arg0->unk_20), up);
            func_00165EE0(side, side);
            func_0015D130(func_0020CEA0(arg0->unk_20), up);
            func_0015D130(func_0020CE90(arg0->unk_20), side);
            func_0020D0C0(arg0->unk_20);
        }
    }
    func_001DC110(move);
    move->unk_40C *= move->unk_410 * frames;
    if (move->unk_40C < move->unk_414) {
        move->unk_40C = move->unk_414;
    } else if (move->unk_40C > move->unk_418) {
        move->unk_40C = move->unk_418;
    }
    func_0015D130(move->unk_3F4, move->unk_3E8);
    func_0015D130(move->unk_3E8, func_0020CE80(arg0->unk_20));
    func_0015D130(move->unk_400, func_0020CE90(arg0->unk_20));
    if (move->unk_10 & 0x1000000) {
        func_001DD850((Obj_001DD850 *)move, (s32)arg0);
    } else if (move->unk_18 & 0x80) {
        func_0020CC60(arg0->unk_60, 3, arg0->unk_20, 3);
    } else {
        func_0020D040(arg0->unk_60, arg0->unk_20);
    }
    func_0020D0C0(arg0->unk_20);
    func_0020D0C0(arg0->unk_60);
    /* 0.0000958738f turns the angle units, 0x10000 to a turn, into radians, 57.295776f radians into degrees */
    move->unk_424 = func_0020E620(90.0f - 57.295776f * (0.0000958738f * func_0020DBB0(move->unk_400[2], move->unk_400[0])));
}

void func_001DFBE0(s32 *arg0)
{
    Obj_001DFBE0 *obj;

    obj = func_0018A100(arg0);
    if (obj->unk_158 != 0 && (obj->unk_158->unk_ABC != 0 && (*obj->unk_158->unk_ABC) & 0x400000)) {
        func_001DEAB0((Obj_001DEAB0 *) obj, 9);
    }
    if (obj->unk_158 != 0) {
        func_001DCE30(obj->unk_158);
    }
    func_00210D60(arg0);
}
