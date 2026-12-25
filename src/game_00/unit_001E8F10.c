#include "common.h"

typedef struct Sub_001EB670 {
    /* 0x00 */ u8 unk_0[0x20];
    /* 0x20 */ s32 unk_20;
} Sub_001EB670;

typedef struct Obj_001E98F0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0x34];
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ f32 unk_44;
    /* 0x48 */ void *unk_48;
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ Sub_001EB670 *unk_50;
} Obj_001E98F0;

typedef struct Obj_001E91D0 {
    /* 0x000 */ u8 unk_0[0x50];
    /* 0x050 */ s32 unk_50;
    /* 0x054 */ u8 unk_54[0x1C];
    /* 0x070 */ u8 unk_70[0x80];
    /* 0x0F0 */ f32 unk_F0[3][4];
    /* 0x120 */ u8 unk_120[0x10];
    /* 0x130 */ u8 unk_130[4];
} Obj_001E91D0;

void func_0015D130(void *, void *);

extern s32 *func_0016D020(Obj_001E91D0 *, s32);

extern s32 func_001A2DD0(Obj_001E91D0 *, s32);

extern void func_001E9710(Obj_001E91D0 *, s32);

void *func_0020CE80(void *);

void func_001EB670(Obj_001E98F0 *arg0, s32 arg1);

void func_002CFDF0(s32 arg0, f32 arg1);

typedef struct Elem_001EB170 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ s32 unk_C;
} Elem_001EB170;

typedef struct Obj_001EB170 {
    /* 0x000 */ u8 unk_0[0x19C];
    /* 0x19C */ s32 unk_19C;
    /* 0x1A0 */ Elem_001EB170 *unk_1A0;
} Obj_001EB170;

void func_0020D0C0(f32 (*)[4]);

void func_0016E9E0(void *, void *, void *);

void func_0020D070(void *);

void func_0020CFD0(void *, f32 (*)[4], f32 (*)[4]);

void func_00165EA0(f32 *, f32 *, void *);

extern f32 *D_00522D98[];

typedef struct Obj_001EB2D0 {
    /* 0x00 */ u8 unk_0[0x30];
    /* 0x30 */ f32 unk_30;
    /* 0x34 */ f32 unk_34;
    /* 0x38 */ f32 unk_38;
} Obj_001EB2D0;

typedef struct Sub_001EB2D0 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
    /* 0x0C */ f32 unk_C;
} Sub_001EB2D0;

typedef struct Elem_001EB2D0 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
} Elem_001EB2D0;

void func_0020C680(void *, void *, s32);

void func_0020C5C0(void *, void *, s32);

void func_0020C4F0(void *, void *, s32);

typedef struct Obj_001E9090 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0xC];
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ u8 unk_20[0x10];
    /* 0x30 */ u8 unk_30[0x10];
    /* 0x40 */ u8 unk_40[4];
} Obj_001E9090;

typedef struct Sub_001E9090 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ u8 unk_20[0x10];
    /* 0x30 */ u8 unk_30[0x10];
    /* 0x40 */ u8 unk_40[4];
} Sub_001E9090;

void func_0020D040(void *, void *);

void *func_00161970(void *, s32);

void func_0016F640(void *, void *);

typedef struct Obj_001E9590 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0x48];
    /* 0x4C */ f32 unk_4C;
} Obj_001E9590;

typedef struct Obj_001EB1D0 {
    /* 0x00 */ u8 unk_0[0x30];
    /* 0x30 */ f32 unk_30;
    /* 0x34 */ f32 unk_34;
    /* 0x38 */ f32 unk_38;
} Obj_001EB1D0;

typedef struct Sub_001EB1D0 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ f32 unk_C;
} Sub_001EB1D0;

typedef struct Elem_001EB1D0 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
} Elem_001EB1D0;

typedef struct Obj_001EB250 {
    /* 0x00 */ u8 unk_0[0x30];
    /* 0x30 */ f32 unk_30;
    /* 0x34 */ f32 unk_34;
    /* 0x38 */ f32 unk_38;
} Obj_001EB250;

typedef struct Sub_001EB250 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ f32 unk_C;
} Sub_001EB250;

typedef struct Elem_001EB250 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
} Elem_001EB250;

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E8F10", func_001E8F10);

void func_001E9090(Obj_001E91D0 *arg0, Obj_001E91D0 *arg1, s32 arg2)
{
    Obj_001E9090 *obj;
    Sub_001E9090 *o;
    s32 i;

    func_0020D040(arg0->unk_70, arg1->unk_70);
    func_0020D040(arg0->unk_F0, arg1->unk_F0);
    func_0020D040(arg0->unk_130, arg1->unk_130);
    for (i = 0; i < arg2; i++) {
        obj = (void *)func_0016D020(arg0, i);
        if (obj != 0) {
            o = (void *)func_0016D020(arg1, i);
            if (o != 0) {
                func_0020D040(func_00161970(arg0, i), func_00161970(arg1, i));
                func_0015D130((void *)(obj->unk_10), (void *)(o->unk_10));
                func_0015D130((void *)(obj->unk_20), (void *)(o->unk_20));
                func_0015D130((void *)(obj->unk_30), (void *)(o->unk_30));
                func_0016F640(obj->unk_40, o->unk_40);
                obj->unk_0 |= 0xE00;
            }
        }
    }
}

void func_001E91D0(Obj_001E91D0 *arg0, s32 arg1)
{
    s32 *flags;

    if (arg0->unk_50 == 0) {
        return;
    }
    flags = func_0016D020(arg0, 0);
    if (flags == 0) {
        return;
    }
    if ((*flags & 0x80) == 0) {
        func_001E9710(arg0, 0);
    }
    func_0015D130((void *)arg1, (void *)func_0020CE80((void *)func_001A2DD0(arg0, 0)));
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E8F10", func_001E9250);

void func_001E92E0(Obj_001E91D0 *arg0, void *arg1)
{
    s32 *obj;

    if (arg0->unk_50 == 0) {
        return;
    }
    obj = func_0016D020(arg0, 0);
    if (obj != 0) {
        func_0016E9E0(arg0->unk_120, arg0->unk_120, arg1);
        func_0020D0C0(arg0->unk_F0);
        *obj &= ~0xE80;
        func_001E9710(arg0, 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E8F10", func_001E9370);

void func_001E9410(Obj_001E91D0 *arg0, s32 arg1)
{
    f32 vec[4];
    f32 vec2[16];
    f32 f;
    f32 g;
    s32 *obj;

    if (arg0->unk_50 == 0) {
        return;
    }
    obj = func_0016D020(arg0, 0);
    if (obj != 0) {
        if (!(*obj & 0x80)) {
            func_001E9710(arg0, 0);
        }
        func_0015D130((void *)vec, (void *)func_0020CE80((void *)func_001A2DD0(arg0, 0)));
        arg1 = (arg1 + 2) >> 2;
        g = D_00522D98[0][arg1 & 0x3FFF];
        f = D_00522D98[0][(arg1 + 0x1000) & 0x3FFF];
        func_0020D070(vec2);
        vec2[5] = 1.0f;
        vec2[2] = -g;
        vec2[0] = f;
        vec2[4] = 0;
        vec2[1] = 0;
        vec2[8] = g;
        vec2[9] = 0;
        vec2[10] = f;
        vec2[6] = 0;
        func_0020D0C0((f32 (*)[4])vec2);
        func_0020CFD0(arg0->unk_F0, (f32 (*)[4])vec2, arg0->unk_F0);
        func_001E9710(arg0, 1);
        func_00165EA0(vec, vec, (void *)func_0020CE80((void *)func_001A2DD0(arg0, 0)));
        func_0016E9E0(arg0->unk_120, arg0->unk_120, vec);
        func_0020D0C0(arg0->unk_F0);
        *obj &= ~0xE80;
        func_001E9710(arg0, 0);
    }
}

void func_001E9590(Obj_001E91D0 *arg0, s32 arg1)
{
    f32 vec[4];
    f32 f;
    f32 g;
    Obj_001E9590 *obj;

    if (arg0->unk_50 == 0) {
        return;
    }
    obj = (void *)func_0016D020(arg0, 0);
    if (obj != 0) {
        if (!(obj->unk_0 & 0x80)) {
            func_001E9710(arg0, 0);
        }
        func_0015D130(vec, func_0020CE80((void *)func_001A2DD0(arg0, 0)));
        arg1 = (arg1 - (s32)((f32)obj->unk_4C * 182.04445f) + 2) >> 2;
        g = D_00522D98[0][arg1 & 0x3FFF];
        f = D_00522D98[0][(arg1 + 0x1000) & 0x3FFF];
        arg0->unk_F0[0][0] = f;
        arg0->unk_F0[1][0] = 0;
        arg0->unk_F0[2][0] = g;
        arg0->unk_F0[0][1] = 0;
        arg0->unk_F0[1][1] = 1.0f;
        arg0->unk_F0[2][1] = 0;
        arg0->unk_F0[0][2] = -g;
        arg0->unk_F0[1][2] = 0;
        arg0->unk_F0[2][2] = f;
        func_0020D0C0(arg0->unk_F0);
        func_001E9710(arg0, 1);
        func_00165EA0(vec, vec, func_0020CE80((void *)func_001A2DD0(arg0, 0)));
        func_0016E9E0(arg0->unk_120, arg0->unk_120, vec);
        func_0020D0C0(arg0->unk_F0);
        obj->unk_0 &= ~0xE80;
        func_001E9710(arg0, 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E8F10", func_001E9710);

void func_001E98B0(Obj_001E98F0 *arg0)
{
    if (arg0->unk_38 == 0)
        return;
    func_001EB670(arg0, 0);
    func_001E9930(arg0, 0);
}

void func_001E98F0(Obj_001E98F0 *arg0)
{
    if (arg0->unk_38 == 0)
        return;
    func_001EB670(arg0, 0);
    func_001EA8F0(arg0, 0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E8F10", func_001E9930);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E8F10", func_001EA8F0);

Elem_001EB170 *func_001EB170(Obj_001EB170 *arg0, s32 arg1)
{
    s32 i;
    s32 v;

    if (arg0->unk_1A0 != 0) {
        for (i = 0; i < arg0->unk_19C; i++) {
            v = arg0->unk_1A0[i].unk_C;
            if (v == arg1) {
                return &arg0->unk_1A0[i];
            }
        }
    }
    return 0;
}

void func_001EB1D0(Obj_001EB1D0 *arg0, Sub_001EB1D0 *arg1, s32 arg2, Elem_001EB1D0 *arg3)
{
    func_0020D070(arg0);
    func_0020C4F0(arg0, arg0, (f32)arg1->unk_C * 182.04445f);
    arg0->unk_30 = arg3->unk_0;
    arg0->unk_34 = arg3->unk_4;
    arg0->unk_38 = arg3->unk_8;
}

void func_001EB250(Obj_001EB250 *arg0, Sub_001EB250 *arg1, s32 arg2, Elem_001EB250 *arg3)
{
    func_0020D070(arg0);
    func_0020C5C0(arg0, arg0, (f32)arg1->unk_C * 182.04445f);
    arg0->unk_30 = arg3->unk_0;
    arg0->unk_34 = arg3->unk_4;
    arg0->unk_38 = arg3->unk_8;
}

void func_001EB2D0(Obj_001EB2D0 *arg0, Sub_001EB2D0 *arg1, s32 arg2, Elem_001EB2D0 *arg3)
{
    func_0020D070(arg0);
    func_0020C680(arg0, arg0, (f32)arg1->unk_C * 182.04445f);
    if (!(arg1->unk_0 <= 1.1f)) {
        func_0020C5C0(arg0, arg0, (f32)arg1->unk_8 * 182.04445f);
        func_0020C4F0(arg0, arg0, (f32)arg1->unk_4 * 182.04445f);
    }
    arg0->unk_30 = arg3->unk_0;
    arg0->unk_34 = arg3->unk_4;
    arg0->unk_38 = arg3->unk_8;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E8F10", func_001EB3D0);

void func_001EB670(Obj_001E98F0 *arg0, s32 arg1)
{
    f32 value;

    if (arg0->unk_0 & 0x80) {
        value = arg0->unk_44;
        if (arg0->unk_48 != 0 && arg0->unk_50 != 0) {
            func_002CFDF0(arg0->unk_50->unk_20, value);
        }
    }
}
