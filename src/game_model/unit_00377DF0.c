#include "common.h"

typedef struct Obj_003795A0 {
    u8 pad_0[0x238C];
    s32 unk_238C;
    u8 pad_2390[0x18];
    s32 unk_23A8;
} Obj_003795A0;

#include "game_00/obj_005231C0.h"

s32 func_003795A0(Obj_003795A0 *arg0);

typedef struct Obj_00378F78 {
    u8 pad_0[0x3C];
    s32 unk_3C;
} Obj_00378F78;

typedef struct Sub_00378DE0 {
    u8 pad_0[0x10];
    u8 unk_10[0x10];
} Sub_00378DE0;

typedef struct Obj_00378DE0_180 {
    u8 pad_0[0x60];
    u8 unk_60[0x84];
    s8 unk_E4;
} Obj_00378DE0_180;

typedef struct Elem_00378F40 {
    /* 0x000 */ s32 unk_0;
    /* 0x004 */ u8 unk_4;
    /* 0x005 */ u8 pad_5[3];
    /* 0x008 */ Sub_00378DE0 *unk_8;
    /* 0x00C */ u8 pad_C[4];
    /* 0x10 */ u8 unk_10[(0x44) - 4];
    /* 0x050 */ u8 unk_50[0x40];
    /* 0x090 */ u8 unk_90[0xF0];
    /* 0x180 */ Obj_00378DE0_180 *unk_180;
    /* 0x184 */ u8 pad_184[0x4C];
} Elem_00378F40;

typedef struct Obj_00378F40 {
    /* 0x000 */ s32 flags;
    /* 0x004 */ s32 unk_4;
    u8 pad_8[4];
    /* 0x00C */ s32 unk_C;
    /* 0x010 */ Obj_00378F78 *unk_10;
    /* 0x014 */ s32 unk_14;
    /* 0x018 */ s32 unk_18;
    /* 0x01C */ s32 unk_1C;
    /* 0x020 */ s32 unk_20;
    /* 0x024 */ s32 unk_24;
    /* 0x028 */ f32 unk_28;
    /* 0x02C */ f32 unk_2C;
    /* 0x030 */ Elem_00378F40 unk_30[2];
    /* 0x3D0 */ f32 unk_3D0;
    /* 0x3D4 */ s32 unk_3D4;
    /* 0x3D8 */ s32 unk_3D8;
    /* 0x3DC */ s32 unk_3DC;
    /* 0x3E0 */ s32 unk_3E0;
    /* 0x3E4 */ s32 unk_3E4;
    /* 0x3E8 */ s32 unk_3E8;
    /* 0x3EC */ s32 unk_3EC;
    /* 0x3F0 */ s32 unk_3F0;
    /* 0x3F4 */ s32 unk_3F4;
    /* 0x3F8 */ s32 unk_3F8;
    /* 0x3FC */ s32 unk_3FC;
    /* 0x400 */ s32 unk_400;
} Obj_00378F40;

extern s32 D_004E0980[];

s32 *func_0016D020(s32 arg0, s32 arg1);

s32 func_00171E40(s32 arg0, s32 arg1);

typedef struct Obj_003795F0 {
    /* 0x000 */ s32 unk_0;
    /* 0x004 */ s32 unk_4;
    /* 0x008 */ s32 unk_8;
    /* 0x00C */ u8 unk_C[4];
    /* 0x010 */ s32 unk_10;
    /* 0x014 */ s32 unk_14;
    /* 0x018 */ u8 unk_18[0x18];
    /* 0x030 */ s32 unk_30;
    /* 0x034 */ u8 unk_34[0x1CC];
    /* 0x200 */ s32 unk_200;
} Obj_003795F0;

void func_003784B0();

void func_00378980();

void func_00378ED0(Obj_00378F40 *arg0, Elem_00378F40 *arg1, f32 arg2);

typedef struct Obj_00379550 {
    u8 pad_0[0x8];
    /* 0x008 */ s32 unk_8;
    u8 pad_C[0x1C];
    /* 0x028 */ f32 unk_28;
    /* 0x02C */ f32 unk_2C;
} Obj_00379550;

extern void func_0020D040(u8 *arg0, u8 *arg1);

extern void func_0036B3A0(u8 *arg0, u8 *arg1, u8 *arg2, s8 arg3);

void func_00377CC0(Elem_00378F40 *arg0);

void func_00377D20(Elem_00378F40 *arg0, f32 arg1);

void func_00377DF0(Obj_00378F40 *arg0, Elem_00378F40 *arg1, f32 arg2);

typedef struct Obj_00378D90 {
    /* 0x00 */ u8 pad_0[0xC];
    /* 0x0C */ s32 unk_C;
} Obj_00378D90;

typedef struct Sub_00378D90 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ f32 unk_4;
} Sub_00378D90;

typedef struct Obj_003798B0 {
    /* 0x00 */ u8 unk_0[8];
    /* 0x08 */ void *unk_8;
    /* 0x0C */ void *unk_C;
} Obj_003798B0;

typedef struct Sub_003798B0 {
    /* 0x00 */ u8 unk_0[8];
    /* 0x08 */ s32 unk_8;
} Sub_003798B0;

void func_0020F230(void *, void *);

void func_0015A2E0(void *);

extern s32 D_00522DB0[];

extern Obj_003798B0 *D_00536160;

void func_00379310(void *);

typedef struct Obj_00378790 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 unk_4;
} Obj_00378790;

typedef struct Sub_00378790 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 unk_4;
} Sub_00378790;

typedef struct Elem_00378790 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ void *unk_3C;
} Elem_00378790;

void func_00165EE0(float *, float *);

void *func_001A2DD0(void *, s32);

void *func_0020CE80(void *);

void func_0015D130(void *, void *);

void func_00165EA0(f32 *, void *, void *);

typedef struct Obj_003796C0 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ u8 unk_10[0x2C];
    /* 0x3C */ s32 unk_3C;
} Obj_003796C0;

typedef struct Obj_00379810 {
    /* 0x00 */ u8 unk_0[8];
    /* 0x08 */ s32 unk_8;
} Obj_00379810;

typedef struct Sub_00379810 {
    /* 0x00 */ u8 unk_0[8];
    /* 0x08 */ void *unk_8;
    /* 0x0C */ void *unk_C;
} Sub_00379810;

void *func_0015A360(void *);

void *func_0015A410(void *);

typedef struct Obj_00378870 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 unk_4;
} Obj_00378870;

typedef struct Sub_00378870 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 unk_4;
} Sub_00378870;

typedef struct Elem_00378870 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ void *unk_3C;
} Elem_00378870;

void *func_0020CEA0(void *);

void func_0016CFD0(void *, void *, f32);

void func_0016E9E0(void *, void *, void *);

typedef struct Obj_00379510 {
    /* 0x00 */ s8 pad_0[0x8];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ u8 pad_C[0x1C];
    /* 0x28 */ f32 unk_28;
    /* 0x2C */ f32 unk_2C;
} Obj_00379510;

typedef struct Obj_00378610 {
    /* 0x000 */ u8 unk_0[0x460];
    /* 0x460 */ f32 unk_460;
    /* 0x464 */ f32 unk_464;
    /* 0x468 */ f32 unk_468;
} Obj_00378610;

typedef struct Sub_00378610 {
    /* 0x000 */ u8 unk_0[0x3C];
    /* 0x03C */ s32 unk_3C;
    /* 0x040 */ u8 unk_40[0x420];
    /* 0x460 */ f32 unk_460;
    /* 0x464 */ f32 unk_464;
    /* 0x468 */ f32 unk_468;
} Sub_00378610;

void func_0015EE20(void *, f32, f32, f32);

f32 func_0016E8F0(void *, void *);

s32 func_00378790(float *arg0, Obj_00378790 *arg1, Sub_00378790 *arg2, Elem_00378790 *arg3, s32 arg4);

s32 func_00378870(float *arg0, Obj_00378870 *arg1, Sub_00378870 *arg2, Elem_00378870 *arg3);

int func_002E6C10(void *);

void func_0036BC90(f32 (*)[4], void *, int, int);

void func_0020D070(void *);

s32 func_00378350();

void func_00378070(void *, void *, void *, void *, void *, f32);

void func_00377F50(void *, void *, f32);

typedef struct Obj_00377F50 {
    /* 0x000 */ u8 unk_0[0x404];
    /* 0x404 */ f32 unk_404[3];
    /* 0x410 */ f32 unk_410;
} Obj_00377F50;

typedef struct Obj64_00377F50 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ f32 unk_20;
    /* 0x24 */ f32 unk_24;
    /* 0x28 */ f32 unk_28;
    /* 0x2C */ s32 unk_2C;
    /* 0x30 */ f32 unk_30;
    /* 0x34 */ f32 unk_34;
    /* 0x38 */ f32 unk_38;
    /* 0x3C */ s32 unk_3C;
} Obj64_00377F50;

void func_0020CFD0(void *, void *, void *);

void func_002D8880(f32 *, f32 *, s32, f32);

void func_00377DF0(Obj_00378F40 *arg0, Elem_00378F40 *arg1, f32 arg2)
{
    Obj_00378F78 *sub;
    f32 vec[4];
    f32 mat[4][4];
    s32 v;
    s32 result;
    void *obj;

    if (!arg0 || !arg1) {
        return;
    }
    sub = arg0->unk_10;
    if (sub) {
        v = sub->unk_3C;
        if (v) {
            result = func_002E6C10(arg1->unk_8);
            if (result) {
                obj = func_0016D020(v, arg1->unk_0);
                if (obj) {
                    func_0015EE20(vec, 0.0f, 0.0f, 0.0f);
                    func_0020D070(mat);
                    if (!func_00378350(result, arg0, arg1)) {
                        return;
                    }
                    func_0036BC90(mat, arg1->unk_8, 0, result);
                    func_00378070(mat, arg0, arg1, sub, obj, arg2);
                    if (arg0->flags & 4) {
                        func_00377F50(mat, arg0, arg2);
                    }
                    func_0015D130(func_0020CE80(mat), func_0020CE80(arg1->unk_8->unk_10));
                    func_0020D040(arg1->unk_10, (u8 *)mat);
                }
            }
        }
    }
}

// turns the matrix arg0 about the axis unk_404 by unk_410 times arg2: func_002D8880 makes a quaternion of the axis and
// the angle, which is written out as a matrix and multiplied with arg0
void func_00377F50(void *arg0, void *arg1, f32 arg2)
{
    Obj_00377F50 *spin = arg1;
    f32 quat[4];
    Obj64_00377F50 turn;
    f32 product[4][4];
    f32 scale;
    f32 xs, ys, zs;
    f32 wx, wy, wz;
    f32 xx, yy, zz;
    f32 xy, yz, zx;

    func_002D8880(quat, spin->unk_404, 0, spin->unk_410 * arg2);
    turn.unk_30 = 0.0f;
    turn.unk_34 = 0.0f;
    turn.unk_38 = 0.0f;
    scale = 2.0f / (quat[0] * quat[0] + quat[1] * quat[1] + quat[2] * quat[2] + quat[3] * quat[3]);
    xs = quat[0] * scale;
    ys = quat[1] * scale;
    zs = quat[2] * scale;
    wx = xs * quat[3];
    wy = ys * quat[3];
    wz = zs * quat[3];
    xx = quat[0] * xs;
    yy = quat[1] * ys;
    zz = quat[2] * zs;
    yz = quat[1] * zs;
    zx = quat[2] * xs;
    xy = quat[0] * ys;
    turn.unk_0 = 1.0f - (yy + zz);
    turn.unk_4 = xy + wz;
    turn.unk_8 = zx - wy;
    turn.unk_10 = xy - wz;
    turn.unk_14 = 1.0f - (zz + xx);
    turn.unk_18 = yz + wx;
    turn.unk_20 = zx + wy;
    turn.unk_24 = yz - wx;
    turn.unk_28 = 1.0f - (xx + yy);
    turn.unk_C = 3;
    func_0020CFD0(product, &turn, arg0);
    func_0020D040(arg0, (u8 *)product);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00377DF0", func_00378070);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00377DF0", func_00378350);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00377DF0", func_003784B0);

s32 func_00378610(Obj_00378610 *arg0, Sub_00378610 *arg1, s32 arg2)
{
    f32 vec[4];
    f32 vec2[4];
    f32 vec3[4];
    f32 vec4[4];
    f32 vec5[4];
    f32 vec6[4];

    if (!arg0) {
        return 0;
    }
    if (!arg1) {
        return 0;
    }
    if (!arg1->unk_3C) {
        return 0;
    }
    if (arg0->unk_460 == arg1->unk_460 && arg0->unk_464 == arg1->unk_464 && arg0->unk_468 == arg1->unk_468) {
        return 0;
    }
    func_0015EE20(vec, 0.0f, 0.0f, 0.0f);
    func_0015EE20(vec2, 0.0f, 0.0f, 0.0f);
    func_0015EE20(vec3, 0.0f, 0.0f, 0.0f);
    func_0015EE20(vec4, 0.0f, 0.0f, 0.0f);
    func_0015EE20(vec5, 0.0f, 0.0f, 0.0f);
    func_0015EE20(vec6, 0.0f, 0.0f, 0.0f);
    if (!func_00378870(vec6, (Obj_00378870 *)vec4, (Sub_00378870 *)vec5, (Elem_00378870 *)arg1)) {
        return 0;
    }
    if (!func_00378790(vec, (Obj_00378790 *)vec2, (Sub_00378790 *)vec3, (Elem_00378790 *)arg1, (s32)arg0)) {
        return 0;
    }
    if (func_0016E8F0(vec6, vec) < -0.1f) {
        return 0;
    }
    return 1;
}

s32 func_00378790(float *arg0, Obj_00378790 *arg1, Sub_00378790 *arg2, Elem_00378790 *arg3, s32 arg4)
{
    f32 vec[4];
    void *obj;

    obj = func_001A2DD0(arg3->unk_3C, 5);
    if (obj == 0) {
        return 0;
    }
    func_0015D130(arg1, func_0020CE80(obj));
    arg1->unk_4 = 0;
    func_0015D130(arg2, (void *)(arg4 + 0x460));
    arg2->unk_4 = 0;
    func_00165EA0(vec, arg2, arg1);
    if (vec[0] == 0.0f && vec[1] == 0.0f && vec[2] == 0.0f) {
        return 0;
    }
    func_00165EE0(arg0, vec);
    return 1;
}

s32 func_00378870(float *arg0, Obj_00378870 *arg1, Sub_00378870 *arg2, Elem_00378870 *arg3)
{
    f32 vec[4];
    void *obj;

    obj = func_001A2DD0(arg3->unk_3C, 5);
    if (obj == 0) {
        return 0;
    }
    func_0015D130(arg0, func_0020CEA0(obj));
    func_0015D130(arg1, func_0020CE80(obj));
    arg1->unk_4 = 0;
    func_0016CFD0(arg0, arg0, 2.0f);
    func_0016E9E0(arg2, arg0, arg1);
    arg2->unk_4 = 0;
    func_00165EA0(vec, arg2, arg1);
    if (vec[0] == 0.0f && vec[1] == 0.0f && vec[2] == 0.0f) {
        return 0;
    }
    func_00165EE0(arg0, vec);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00377DF0", func_00378980);

void func_00378D90(Obj_00378D90 *arg0, Sub_00378D90 *arg1)
{
    if (arg0 == 0 || arg1 == 0) {
        return;
    }
    if (arg0->unk_C == 5) {
        arg1->unk_4 -= 0.3f;
    }
}

// tests dst against zero twice, as the bytes do; probably two null-check macros around the same pointer
s32 func_00378DE0(Elem_00378F40 *arg0)
{
    Sub_00378DE0 *base;
    u8 *dst;
    Obj_00378DE0_180 *v;

    if (arg0 != 0) {
        base = arg0->unk_8;
        if (base == 0)
            return 0;
        dst = base->unk_10;
        if (dst == 0)
            return 0;
        if (dst == 0)
            return 0;
        func_0020D040(arg0->unk_50, dst);
        v = arg0->unk_180;
        func_0036B3A0(arg0->unk_90, dst, v->unk_60, v->unk_E4);
        return 1;
    }
    return 0;
}

s32 func_00378E60(Obj_00378F40 *arg0)
{
    if (arg0 == 0)
        return 1;
    func_00378980(arg0);
    if (arg0->unk_30[0].unk_0 != arg0->unk_30[1].unk_0)
        func_00378ED0(arg0, &arg0->unk_30[0], 0.5f);
    func_00378ED0(arg0, &arg0->unk_30[1], 1.0f);
    return 0;
}

void func_00378ED0(Obj_00378F40 *arg0, Elem_00378F40 *arg1, f32 arg2)
{
    func_00378DE0(arg1);
    func_00377DF0(arg0, arg1, arg0->unk_3D0 * arg2);
    func_00377D20(arg1, arg0->unk_28);
    func_00377CC0(arg1);
}

/* sets up both halves of the object from the source's handle; 1 when an input is missing */
s32 func_00378F40(Obj_00378F40 *arg0, Obj_00378F78 *arg1, s32 arg2, u8 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f32 arg8)
{
    s32 h;
    s32 *w;

    if (arg0 == 0)
        return 1;
    if (arg1 == 0)
        return 1;
    h = arg1->unk_3C;
    if (h == 0)
        return 1;
    if (arg7 <= 0)
        arg7 = 1;

    arg0->flags = 0;
    arg0->unk_4 = arg2;
    arg0->unk_C = D_004E0980[arg2];
    arg0->unk_10 = arg1;
    arg0->unk_14 = 0;
    arg0->unk_18 = arg6;
    arg0->unk_3D0 = arg8;
    arg0->unk_1C = arg7;
    arg0->unk_20 = 0x3C;
    arg0->unk_24 = 0;
    arg0->unk_28 = 0.0f;
    arg0->unk_2C = 1.0f / (f32)arg7;
    arg0->unk_3DC = 0;
    arg0->unk_3D8 = 0;
    arg0->unk_3D4 = 0;
    arg0->unk_400 = 0;
    arg0->unk_3FC = 0;
    arg0->unk_3F8 = 0;

    arg0->unk_30[0].unk_0 = arg4;
    arg0->unk_30[0].unk_8 = (Sub_00378DE0 *)func_00171E40(h, arg4);
    arg0->unk_30[0].unk_180 = (Obj_00378DE0_180 *)func_0016D020(h, arg4);
    arg0->unk_30[0].unk_4 = arg3;
    arg0->unk_30[1].unk_0 = arg5;
    arg0->unk_30[1].unk_8 = (Sub_00378DE0 *)func_00171E40(h, arg5);
    arg0->unk_30[1].unk_180 = (Obj_00378DE0_180 *)func_0016D020(h, arg5);
    arg0->unk_30[1].unk_4 = arg3;
    arg0->unk_3E8 = 0;
    arg0->unk_3E4 = 0;
    arg0->unk_3E0 = 0;
    arg0->unk_3F4 = 0;
    arg0->unk_3F0 = 0;
    arg0->unk_3EC = 0;

    w = func_0016D020(h, arg4);
    if (w != 0) {
        *w &= ~0xE00;
        *w |= 0x400000;
    }
    w = func_0016D020(h, arg5);
    if (w != 0) {
        *w &= ~0xE00;
        *w |= 0x400000;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00377DF0", func_00379100);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00377DF0", func_00379150);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00377DF0", func_00379310);

void func_00379510(Obj_00379510 *arg0)
{
    arg0->unk_28 -= arg0->unk_2C;
    if (arg0->unk_28 <= 0.0f) {
        arg0->unk_28 = 0.0f;
        arg0->unk_8 = 4;
    }
}

void func_00379550(Obj_00379550 *arg0)
{
    arg0->unk_28 += arg0->unk_2C;
    if (!(arg0->unk_28 < 1.0f)) {
        arg0->unk_28 = 1.0f;
        arg0->unk_8 = 2;
    }
}

s32 func_003795A0(Obj_003795A0 *arg0)
{
    if (arg0 == 0)
        return 0;
    if (D_005231C0.unk_0 == 0 && arg0->unk_238C == 0 && arg0->unk_23A8 == 0)
        return 0;
    return 1;
}

s32 func_003795F0(Obj_003795F0 *arg0)
{
    if (arg0 == 0)
        return 0;
    if (arg0->unk_4 == 3)
        arg0->unk_14 = arg0->unk_10;
    else
        func_003784B0(arg0);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00377DF0", func_00379640);

void func_003796C0(Obj_003795F0 *arg0)
{
    s32 *obj;
    s32 *o;
    s32 v;
    Obj_003796C0 *sub;

    if (arg0 == 0) {
        return;
    }
    sub = (void *)arg0->unk_10;
    if (sub != 0 && sub->unk_C != 0xE) {
        v = sub->unk_3C;
        if (v != 0) {
            obj = func_0016D020(v, arg0->unk_30);
            if (obj != 0) {
                *obj |= 0xE00;
                *obj &= 0xFFBFFFFE;
            }
            o = func_0016D020(v, arg0->unk_200);
            if (o != 0) {
                *o |= 0xE00;
                *o &= 0xFFBFFFFE;
            }
            if (arg0->unk_8 != 0xF0 && arg0->unk_8 != 0xF1) {
                func_003795F0(arg0);
                func_00378980(arg0);
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00377DF0", func_003797B0);

void func_00379810(Obj_00379810 *arg0)
{
    Sub_00379810 *p;

    if (arg0 == 0) {
        return;
    }
    p = (void *)D_00536160;
    if (p != 0) {
        while (p != 0) {
            if (arg0 == p->unk_C) {
                arg0->unk_8 = 0xF0;
                func_00379310(arg0);
                func_0020F230(D_00522DB0, arg0);
                D_00536160 = func_0015A410(func_0015A360(p));
                return;
            } else {
                p = p->unk_8;
            }
        }
    }
}

void func_003798B0(void)
{
    Obj_003798B0 *p;
    Sub_003798B0 *sub;

    p = D_00536160;
    if (p != 0) {
        while (p != 0) {
            sub = p->unk_C;
            if (sub != 0) {
                sub->unk_8 = 0xF0;
                func_00379310(sub);
                func_0020F230(D_00522DB0, sub);
            }
            p = p->unk_8;
        }
        func_0015A2E0(D_00536160);
        D_00536160 = 0;
    }
}
