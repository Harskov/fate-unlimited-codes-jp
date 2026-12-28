#include "common.h"
#include "game_00/unit_00211170.h"
#include "game_00/unit_0020D0D0.h"

extern s32 D_0051F130;

void func_001E1AD0();

void *func_002112D0();


extern s32 D_00522DB0[];

void func_0020F230();

typedef struct Obj_001E2C90 {
    u8 unk_0[0x158];
    void *unk_158;
    u8 unk_15C[0x38];
    s32 *unk_194;
} Obj_001E2C90;

void func_001DCE30(void *);

void func_00210D60(s32 *);

typedef struct Obj_001E2EC0 {
    s32 unk_0;
    s32 unk_4;
    u8 unk_8[0xA8];
    s32 unk_B0;
} Obj_001E2EC0;

extern s32 *D_0051F138;

void func_0019ACF0();

typedef struct Sub_001E2890 {
    /* 0x000 */ u8 unk_0[0x10];
    /* 0x010 */ s32 flags_10;
    /* 0x014 */ s32 flags_14;
    /* 0x018 */ s32 flags_18;
    /* 0x01C */ u8 unk_1C[0x3CC];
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
} Sub_001E2890;

typedef struct Obj_001E2890 {
    /* 0x000 */ u8 unk_0[0x20];
    /* 0x020 */ f32 unk_20[4][4];
    /* 0x060 */ f32 unk_60[4][4];
    /* 0x0A0 */ f32 unk_A0[4][4];
    /* 0x0E0 */ u8 unk_E0[0xC];
    /* 0x0EC */ f32 unk_EC;
    /* 0x0F0 */ u8 unk_F0[4];
    /* 0x0F4 */ s32 unk_F4;
    /* 0x0F8 */ f32 unk_F8[3];
    /* 0x104 */ s32 unk_104;
    /* 0x108 */ u8 unk_108[0x24];
    /* 0x12C */ s32 unk_12C;
    /* 0x130 */ s32 unk_130;
    /* 0x134 */ u8 unk_134[0x24];
    /* 0x158 */ Sub_001E2890 *unk_158;
} Obj_001E2890;

f32 fabsf(f32);

void func_0015D130(void *, void *);

void func_0015EFF0(void *, s32, void *);

void func_0015F060(void *, s32, void *);

void func_00165EA0(f32 *, f32 *, f32 *);

void func_00165EE0(float *, float *);

void func_0016CFD0(void *, void *, f32);

void func_0016E9E0(void *, void *, void *);

void func_001D6EA0(Sub_001E2890 *, Obj_001E2890 *);

void func_001DC110(Sub_001E2890 *);

void func_001DD850(Sub_001E2890 *, Obj_001E2890 *);

void func_001DD960(Sub_001E2890 *, Obj_001E2890 *);

void func_001DE170(f32 (*)[4], s32, s32, f32 *);

void func_0020BE60(void *, s32, s32);

void func_0020BF40(f32 (*)[4], s32, s32);

void func_0020CC60(f32 (*)[4], s32, f32 (*)[4], s32);

void func_0020CDB0(void *, s32, void *);

void *func_0020CE80(void *);

void *func_0020CE90(void *);

void func_0020D040(void *, void *);

void func_0020D0C0(f32 (*)[4]);

f32 func_0020E620(f32);

void func_001E1270(void)
{
}

void func_001E1280(void)
{
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E1270", func_001E1290);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E1270", func_001E1450);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E1270", func_001E1630);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E1270", func_001E17B0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E1270", func_001E1920);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E1270", func_001E1AD0);

void *func_001E2800(void)
{
    return func_002112D0(0x12, func_001E1AD0, D_0051F130);
}

void func_001E2820(void)
{
    if (D_0051F130 == 0)
        return;
    func_0020F230(D_00522DB0, D_0051F130);
    D_0051F130 = 0;
}

void func_001E2860(void)
{
    D_0051F130 = (s32)func_00211400(0x5A, 0x1B0);
}

// moves the object arg0 one frame on by the speed and the turn its movement record unk_158 holds, keeps the speed inside
// the record's limits and stores the heading in degrees
void func_001E2890(Obj_001E2890 *arg0)
{
    f32 step[3];
    f32 point[3];
    f32 old[3];
    f32 place[3];
    f32 before[3];
    f32 matrix[4][4];
    Sub_001E2890 *move = arg0->unk_158;
    f32 frames = 1.0f;

    if ((move->flags_14 & 0x20000) && arg0->unk_F4 != 0 && arg0->unk_104 != 0) {
        func_0015F060(point, arg0->unk_F4, arg0->unk_F8);
        func_0020BE60(step, -(arg0->unk_130 - 0xC000), -(arg0->unk_12C + 0x4000));
        step[2] += 1e-8f;
        func_0015EFF0(step, arg0->unk_104, step);
        func_001DE170(arg0->unk_A0, 2, 1, step);
        func_0020BF40(arg0->unk_A0, 2, -0x4000);
        func_0020CDB0(arg0->unk_A0, 3, point);
    }
    func_0015D130(before, func_0020CE80(arg0->unk_20));
    if (!(move->flags_18 & 0x1000)) {
        if (move->flags_10 & 0x10) {
            func_001D6EA0(move, arg0);
        } else {
            move->unk_41C += move->unk_420;
            func_0015D130(old, func_0020CE80(arg0->unk_20));
            func_0016CFD0(step, func_0020CE90(arg0->unk_20), move->unk_40C * frames);
            step[1] += move->unk_41C;
            func_0016E9E0(place, func_0020CE80(arg0->unk_20), step);
            func_0015D130(func_0020CE80(arg0->unk_20), place);
            func_0020D0C0(arg0->unk_20);
        }
        if (move->flags_10 & 4) {
            func_001DD960(move, arg0);
        }
        if ((move->flags_10 & 0x10000000) && fabsf(move->unk_40C) > 0.0001f) {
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
    }
    move->unk_40C *= move->unk_410 * frames;
    arg0->unk_EC += move->unk_40C * frames;
    if (move->unk_40C < move->unk_414) {
        move->unk_40C = move->unk_414;
    } else if (move->unk_40C > move->unk_418) {
        move->unk_40C = move->unk_418;
    }
    func_001DC110(move);
    func_0015D130(move->unk_3F4, move->unk_3E8);
    func_0015D130(move->unk_3E8, func_0020CE80(arg0->unk_20));
    func_0015D130(move->unk_400, func_0020CE90(arg0->unk_20));
    if (move->flags_10 & 0x1000000) {
        func_001DD850(move, arg0);
    } else if (move->flags_18 & 0x80) {
        func_0020CC60(arg0->unk_60, 3, arg0->unk_20, 3);
    } else {
        func_0020D040(arg0->unk_60, arg0->unk_20);
    }
    func_0020D0C0(arg0->unk_20);
    func_0020D0C0(arg0->unk_60);
    /* 0.0000958738f turns the angle units, 0x10000 to a turn, into radians, 57.295776f radians into degrees */
    move->unk_424 = func_0020E620(90.0f - 57.295776f * (0.0000958738f * func_0020DBB0(move->unk_400[2], move->unk_400[0])));
}

void func_001E2C90(s32 *arg0)
{
    Obj_001E2C90 *obj = (Obj_001E2C90 *)func_0018A100(arg0);

    if (obj->unk_158 != 0) {
        func_001DCE30(obj->unk_158);
    }
    if (obj->unk_194 != 0) {
        *obj->unk_194 = 9;
    }
    func_00210D60(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E1270", func_001E2CF0);

void func_001E2EA0(s32 arg0, s32 arg1)
{
}

void func_001E2EB0(s32 arg0)
{
}

void func_001E2EC0(Obj_001E2EC0 *arg0)
{
    if (arg0 == 0) {
        *(long long *)1 = 0;
    }
    arg0->unk_4 |= 0x20;
    *D_0051F138 |= 1;
    func_0019ACF0(D_0051F138, arg0->unk_B0, 0);
}
