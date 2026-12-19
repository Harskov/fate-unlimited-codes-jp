#include "common.h"
#include "types.h"

/* the 0x3C-byte object func_00380DB0 allocates and func_00380D90 clears */
typedef struct Obj_00380DB0 {
    /* 0x00 */ s32 unk_0;
    u8 pad_4[0xC];
    /* 0x10 */ s32 unk_10;
    u8 pad_14[0x24];
    /* 0x38 */ s32 unk_38;
} Obj_00380DB0;

extern Obj_00380DB0 *D_005361A8[];

extern s32 D_00522DB0[];

void func_0020F230();

void func_0037FA80();

void func_00381F00();

void func_00383470();

void *func_0020F180();

void func_003834B0();

void func_00381F40();

extern s32 D_005361B0[];

s32 func_0020E5F0(s32, s32, s32, s32);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00380720", func_00380720);

void func_003808B0(void)
{
}

s64 func_003808C0(void)
{
    s32 v = D_005361B0[0] + 1;

    D_005361B0[0] = v;
    if (v >= 0x65) {
        v = 0;
        D_005361B0[0] = 0;
    }
    return v;
}

// !FAKE: the pointer is loaded again for the second statement; the plain D_005361A8[0]->unk_0 shares one load, the volatile view forces the reload
void func_00380900(s32 arg0)
{
    (*(Obj_00380DB0 *volatile *)D_005361A8)->unk_38 = arg0;
    (*(Obj_00380DB0 *volatile *)D_005361A8)->unk_0 |= 0x100;
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00380720", func_00380930);

void func_00380C60(s32 arg0)
{
    D_005361A8[0]->unk_10 = func_0020E5F0(D_005361A8[0]->unk_10, arg0, 0, 0x98967F);
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_00380720", func_00380CA0);

void func_00380D30(void)
{
    Obj_00380DB0 *v = D_005361A8[0];

    if (v == 0) {
        return;
    }
    func_0020F230(D_00522DB0, v);
    D_005361A8[0] = 0;
    func_00381F00();
    func_0037FA80();
    func_00383470();
}

Obj_00380DB0 *func_00380D80(void)
{
    return D_005361A8[0];
}

void func_00380D90(void)
{
    memset(D_005361A8[0], 0, sizeof(Obj_00380DB0));
}

Obj_00380DB0 *func_00380DB0(void)
{
    if (D_005361A8[0] != 0) {
        return D_005361A8[0];
    }
    D_005361A8[0] = func_0020F180(D_00522DB0, sizeof(Obj_00380DB0));
    func_00380D90();
    func_003834B0();
    func_00381F40();
    return D_005361A8[0];
}
