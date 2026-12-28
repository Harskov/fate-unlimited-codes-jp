#include "common.h"
#include "game_00/unit_0020D0D0.h"

typedef struct Obj_001E0C10 {
    u8 unk_0[0x158];
    void *unk_158;
    u8 unk_15C[0x38];
    s32 *unk_194;
} Obj_001E0C10;

void func_001DCE30(void *);

void func_00210D60(s32 *);

typedef struct Sub_001E05B0 {
    /* 0x000 */ u8 unk_0[0xABC];
    /* 0xABC */ s32 *unk_ABC;
} Sub_001E05B0;

typedef struct Obj_001E05B0 {
    /* 0x000 */ u8 unk_0[0x158];
    /* 0x158 */ struct Sub_001E05B0 *unk_158;
} Obj_001E05B0;

void *func_0018A100(s32 *);

void func_001DEAB0(void *, s32);

typedef struct Sub_001DFE70 {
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
} Sub_001DFE70;

typedef struct Obj_001DFE70 {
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
    /* 0x158 */ Sub_001DFE70 *unk_158;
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
} Obj_001DFE70;

extern s32 D_0051D8A0;

extern u16 *D_00522D90;

f32 fabsf(f32);

void func_0015D130(void *, void *);

void func_0015EE20(void *, f32, f32, f32);

void func_0015EFF0(void *, s32, void *);

void func_0015F060(void *, s32, void *);

s32 func_00161970(void *arg0, s32 arg1);

void func_00165E40(f32 *, f32 *);

void func_00165EA0(f32 *, f32 *, f32 *);

void func_00165EE0(f32 *, f32 *);

f32 func_00166F20(f32 *);

f32 func_00167D10(f32 *, f32 *);

void func_0016CFD0(void *, void *, f32);

f32 func_0016E8F0(void *, void *);

void func_0016E9E0(void *, void *, void *);

void func_001D6EA0(Sub_001DFE70 *, Obj_001DFE70 *);

void func_001D7090(Sub_001DFE70 *);

void func_001DC110(Sub_001DFE70 *);

void func_001DD850(Sub_001DFE70 *, Obj_001DFE70 *);

void func_001DD960(Sub_001DFE70 *, Obj_001DFE70 *);

void func_001DE170(f32 (*)[4], s32, s32, f32 *);

void func_0020BB40(void *arg0, void *arg1, void *arg2, f32 fparg0);

void func_0020BE60(void *, s32, s32);

void func_0020BF40(f32 (*)[4], s32, s32);

void func_0020CC60(f32 (*)[4], s32, f32 (*)[4], s32);

void func_0020CDB0(void *, s32, void *);

void *func_0020CE80(void *);

void *func_0020CE90(void *);

void func_0020CF00(void *, s32, void *);

void func_0020D040(void *, void *);

void func_0020D070(f32 (*)[4]);

void func_0020D0C0(f32 (*)[4]);

f32 func_0020E620(f32);

#define CLAMP(x, lo, hi) ((x) < (lo) ? (lo) : (x) > (hi) ? (hi) : (x))

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DFC70", func_001DFC70);

// moves the object arg0 one frame on like func_001E2890, for an object that follows a target: while bit 0 of unk_4 is set
// it turns towards the point unk_160 of the target's matrix, the faster the nearer it is. Bit 0 goes up while the target
// lies inside the angle unk_174, and down for ten frames once the object is within 0.15 of it
void func_001DFE70(Obj_001DFE70 *arg0)
{
    f32 step[3];
    f32 point[3];
    f32 old[3];
    f32 target[3];
    f32 heading[3];
    f32 eye[3];
    f32 place[3];
    f32 before[3];
    f32 matrix[4][4];
    Sub_001DFE70 *move = arg0->unk_158;
    f32 frames = 1.0f;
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
    func_0015F060(target, arg0->unk_15C, arg0->unk_160);
    func_0020CF00(heading, 2, arg0->unk_20);
    func_0020CF00(eye, 3, arg0->unk_20);
    func_0015D130(step, heading);
    func_00165EA0(point, target, eye);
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
    if (arg0->unk_188 >= 0) {
        if (arg0->unk_188 > 0) {
            arg0->unk_188--;
        } else {
            arg0->unk_4 |= 1;
            if (!(move->unk_10 & 0x10000000) && !(move->unk_1C & 0x10000)) {
                move->unk_1C |= 0x10000;
                arg0->unk_15C = func_00161970(move->unk_3C, arg0->unk_18C);
                if (move->unk_1C & 0x100000) {
                    func_0015EE20(arg0->unk_160, 0.0f, 0.0f, 0.0f);
                }
                func_001D7090(move);
            }
        }
    } else {
        if (!(move->unk_1C & 0x10000) && !(D_0051D8A0 & 2)) {
            arg0->unk_188 = 0;
        }
    }
    if ((move->unk_1C & 0x41) || func_00167D10(move->unk_3E8, target) <= 0.14999999f) {
        if (arg0->unk_178 < 10) {
            arg0->unk_178 = 10;
        }
    }
    if (--arg0->unk_178 >= 0) {
        arg0->unk_4 &= ~1;
    }
    if (move->unk_10 & 0x10) {
        arg0->unk_4 &= ~1;
    }
    if (arg0->unk_4 & 1) {
        func_00165EA0(step, target, eye);
        dist = func_00166F20(step);
        range = (move->unk_1C & 0x10000) ? 3.0f : arg0->unk_170;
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
    if (fabsf(move->unk_40C) > 0.0001f) {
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
        func_001DD960(move, arg0);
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
        func_001DD850(move, arg0);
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

void func_001E05B0(s32 *arg0)
{
    Obj_001E05B0 *obj;

    obj = func_0018A100(arg0);
    if (obj->unk_158 != 0 && (obj->unk_158->unk_ABC != 0 && (*obj->unk_158->unk_ABC) & 0x400000)) {
        func_001DEAB0(obj, 9);
    }
    if (obj->unk_158 != 0) {
        func_001DCE30(obj->unk_158);
    }
    func_00210D60(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DFC70", func_001E0640);

int func_001E08B0(void)
{
    return 0;
}

int func_001E08C0(void)
{
    return 0;
}

int func_001E08D0(void)
{
    return 0;
}

int func_001E08E0(void)
{
    return 0;
}

int func_001E08F0(void)
{
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DFC70", func_001E0900);

void func_001E0C10(s32 *arg0)
{
    Obj_001E0C10 *obj = (Obj_001E0C10 *)func_0018A100(arg0);

    if (obj->unk_158 != 0) {
        func_001DCE30(obj->unk_158);
    }
    if (obj->unk_194 != 0) {
        *obj->unk_194 = 9;
    }
    func_00210D60(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DFC70", func_001E0C70);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001DFC70", func_001E0E00);

void func_001E1220(void)
{
}

void func_001E1230(void)
{
}

void func_001E1240(void)
{
}

void func_001E1250(void)
{
}

void func_001E1260(void)
{
}
