#include "common.h"
#include "types.h"
#include "libc.h"
#include "game_model/obj_005361A0.h"

extern s32 D_00522DB0[];

s32 func_0020F180();

void func_0037F980();

void func_0020F230();

s32 func_0020E5F0(s32, s32, s32, s32);

void func_0015D130(void *, void *);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037F550", func_0037F550);

// !FAKE: the object pointer is loaded again before each of the first four stores; the plain D_005361A0[0] cast shares one load, the volatile view forces the reloads
void func_0037F670(s32 arg0, s32 arg1, void *arg2, void *arg3)
{
    Obj_005361A0 *obj;

    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_128 = 2;
    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_168 = 0;
    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_16C = arg0;
    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_170 = arg1;
    if (arg1 >= 0) {
        ((Obj_005361A0 *)D_005361A0[0])->unk_170 = func_0020E5F0(arg1, 0, 0, arg0 / 2);
    }
    if (arg2 != 0) {
        func_0015D130(((Obj_005361A0 *)D_005361A0[0])->unk_138, arg2);
    } else {
        obj = (Obj_005361A0 *)D_005361A0[0];
        func_0015D130(obj->unk_138, obj->unk_2C);
    }
    func_0015D130(((Obj_005361A0 *)D_005361A0[0])->unk_144, arg3);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037F550", func_0037F760);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037F550", func_0037F7A0);

// !FAKE: the object pointer is loaded again before every store; the plain D_005361A0[0] cast shares one load, the volatile view forces the reloads
void func_0037F830(f32 arg0)
{
    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_38 = 2;
    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_108 = 0;
    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_10C = 0;
    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_118 = 0;
    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_11C = arg0;
}

// !FAKE: the object pointer is loaded again before every store; the plain D_005361A0[0] cast shares one load, the volatile view forces the reloads
void func_0037F880(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3)
{
    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_38 = 1;
    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_108 = 0;
    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_10C = arg0;
    (*(Obj_005361A0 *volatile *)D_005361A0)->unk_110 = arg1;
    if (arg1 >= 0)
        (*(Obj_005361A0 *volatile *)D_005361A0)->unk_110 = func_0020E5F0(arg1, 0, 0, arg0 / 2);
    if (arg2 != 0)
        func_0015D130((*(Obj_005361A0 *volatile *)D_005361A0)->unk_48, arg2);
    else
        func_0015D130((*(Obj_005361A0 **)D_005361A0)->unk_48, (*(Obj_005361A0 **)D_005361A0)->unk_8);
    func_0015D130((*(Obj_005361A0 *volatile *)D_005361A0)->unk_54, arg3);
}

s32 func_0037F970(void)
{
    return D_005361A0[0];
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037F550", func_0037F980);

void func_0037FA80(void)
{
    if (D_005361A0[0] == 0)
        return;
    func_0020F230(D_00522DB0, D_005361A0[0]);
    D_005361A0[0] = 0;
}

s32 func_0037FAC0(s32 arg0)
{
    if (D_005361A0[0] != 0) {
        return D_005361A0[0];
    }
    D_005361A0[0] = func_0020F180(D_00522DB0, 0x1AC);
    memset((void *)D_005361A0[0], 0, 0x1AC);
    ((s32 *)D_005361A0[0])[1] = arg0;
    func_0037F980();
    return D_005361A0[0];
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037F550", func_0037FB40);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037F550", func_0037FC40);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037F550", func_0037FF00);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037F550", func_003804E0);
