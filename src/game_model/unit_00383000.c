#include "common.h"

/* The 0x2A4-byte entry of the array at D_005361C8; func_0037FF00 hands one to each of the
   functions that set a mode word (unk_60, unk_150, unk_160) and that mode's values. */
typedef struct Obj_003833C0 {
    u8 pad_0[0xC];
    /* 0x00C */ s32 unk_C;
    u8 pad_10[0x38];
    /* 0x048 */ f32 unk_48[3];
    /* 0x054 */ f32 unk_54[3];
    /* 0x060 */ s32 unk_60;
    /* 0x064 */ f32 unk_64[3];
    /* 0x070 */ f32 unk_70[16][3];
    /* 0x130 */ s32 unk_130;
    /* 0x134 */ s32 counter;
    /* 0x138 */ s32 unk_138;
    u8 pad_13C[4];
    /* 0x140 */ s32 unk_140;
    /* 0x144 */ f32 unk_144;
    u8 pad_148[8];
    /* 0x150 */ s32 unk_150;
    /* 0x154 */ f32 unk_154[3];
    /* 0x160 */ s32 unk_160;
    /* 0x164 */ f32 unk_164[3];
    /* 0x170 */ f32 unk_170[3];
    /* 0x17C */ f32 unk_17C[3];
    u8 pad_188[0x18];
    /* 0x1A0 */ s32 unk_1A0;
    /* 0x1A4 */ s32 unk_1A4;
    /* 0x1A8 */ s32 unk_1A8;
    u8 pad_1AC[0xF8];
} Obj_003833C0;

void func_0015D130(void *, void *);

void func_00382960();

#include "libc.h"

extern s32 D_005361C8[];

extern s32 D_005239EC[];

extern s16 D_00508010[][22];

extern s32 D_005361D0[];

extern s32 D_00522DB0[];

void func_0020F230(s32 *arg0, u8 *arg1);

u8 *func_0020F180(s32 *arg0, s32 arg1);

s32 func_0020E5F0(s32, s32, s32, s32);

void func_00383000(Obj_003833C0 *arg0, s32 arg1, f32 arg2)
{
    arg0->unk_160 = 3;
    arg0->unk_1A0 = 0;
    arg0->unk_1A4 = arg1;
    arg0->unk_164[2] = arg2;
}

/* Sets mode word unk_160 to 2, stores arg1 and arg2 (replaced by func_0020E5F0's result when arg2 is not negative),
   then copies arg3 (or the entry's own unk_54 when arg3 is null) into unk_170 and arg4 into unk_17C. */
void func_00383020(Obj_003833C0 *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4)
{
    arg0->unk_160 = 2;
    arg0->unk_1A0 = 0;
    arg0->unk_1A4 = arg1;
    arg0->unk_1A8 = arg2;
    if (arg2 >= 0) {
        arg0->unk_1A8 = func_0020E5F0(arg2, 0, 0, arg1 / 2);
    }
    if (arg3 != 0) {
        func_0015D130(arg0->unk_170, arg3);
    } else {
        func_0015D130(arg0->unk_170, arg0->unk_54);
    }
    func_0015D130(arg0->unk_17C, arg4);
}

void func_003830D0(Obj_003833C0 *arg0, s32 arg1, void *arg2)
{
    arg0->unk_160 = 1;
    arg0->unk_1A0 = 0;
    arg0->unk_1A4 = arg1;
    func_0015D130(arg0->unk_164, arg2);
}

void func_003830F0(Obj_003833C0 *arg0, void *arg1)
{
    arg0->unk_150 = 2;
    func_0015D130(arg0->unk_154, arg1);
}

void func_00383100(Obj_003833C0 *arg0, void *arg1)
{
    arg0->unk_150 = 1;
    func_0015D130(arg0->unk_154, arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00383000", func_00383110);

void func_00383220(Obj_003833C0 *arg0, void *arg1)
{
    if (arg0->counter >= 16) {
        return;
    }
    if (arg1 != 0) {
        func_0015D130(arg0->unk_70[arg0->counter], arg1);
    } else {
        func_0015D130(arg0->unk_70[arg0->counter], arg0->unk_48);
    }
    arg0->counter++;
}

void func_003832A0(Obj_003833C0 *arg0, f32 arg1)
{
    arg0->unk_60 = 4;
    arg0->unk_130 = 0;
    arg0->counter = 0;
    arg0->unk_140 = 0;
    arg0->unk_144 = arg1;
}

/* Sets mode word unk_60 to 3, stores arg1 and arg2 (replaced by func_0020E5F0's result when arg2 is not negative),
   then copies arg3 (or the entry's own unk_48 when arg3 is null) into unk_70[0] and arg4 into unk_70[1]. */
void func_003832C0(Obj_003833C0 *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4)
{
    arg0->unk_60 = 3;
    arg0->unk_130 = 0;
    arg0->counter = arg1;
    arg0->unk_138 = arg2;
    if (arg2 >= 0) {
        arg0->unk_138 = func_0020E5F0(arg2, 0, 0, arg1 / 2);
    }
    if (arg3 != 0) {
        func_0015D130(arg0->unk_70[0], arg3);
    } else {
        func_0015D130(arg0->unk_70[0], arg0->unk_48);
    }
    func_0015D130(arg0->unk_70[1], arg4);
}

void func_00383370(Obj_003833C0 *arg0, s32 arg1, f32 arg2)
{
    arg0->unk_60 = 2;
    arg0->unk_130 = arg1;
    arg0->unk_64[0] = arg2;
}

void func_00383390(Obj_003833C0 *arg0, void *arg1)
{
    arg0->unk_60 = 1;
    func_0015D130(arg0->unk_64, arg1);
}

Obj_003833C0 *func_003833A0(s32 arg0)
{
    return (Obj_003833C0 *)D_005361C8[0] + arg0;
}

void func_003833C0(Obj_003833C0 *arg0)
{
    s32 saved;

    func_00382960(arg0);
    saved = arg0->unk_C;
    memset(arg0, 0, sizeof(Obj_003833C0));
    arg0->unk_C = saved;
}

Obj_003833C0 *func_00383410(s32 arg0)
{
    Obj_003833C0 *obj;

    obj = (Obj_003833C0 *)D_005361C8[0] + D_005361D0[0];
    obj->unk_C = arg0;
    func_003833C0(obj);
    D_005361D0[0] += 1;
    return obj;
}

void func_00383470(void)
{
    u8 *p;

    p = (u8 *)D_005361C8[0];
    if (p != 0) {
        func_0020F230(D_00522DB0, p);
        D_005361C8[0] = 0;
        D_005361D0[0] = 0;
    }
}

void func_003834B0(void)
{
    u8 *p;

    if (D_005361C8[0] != 0) {
        return;
    }
    p = func_0020F180(D_00522DB0, 0x5480);
    D_005361C8[0] = (s32)p;
    memset(p, 0, 0x5480);
}

s16 func_00383500(s32 arg0)
{
    return D_00508010[D_005239EC[0]][arg0];
}
