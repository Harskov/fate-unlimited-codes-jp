#include "common.h"
#include "types.h"
#include "game_00/unit_0021A0D0.h"
#include "libc.h"

extern s32 D_005247A0[];

extern Unk_0021A860 D_00525160[];

extern s32 D_00525164[];

void func_00200BB0(s32 arg0, s32 arg1, s32 arg2);


typedef struct Sub_00219050 {
    u8 pad_0[0x88];
    f32 unk_88;
} Sub_00219050;

typedef struct Obj_00219050 {
    u8 pad_0[0x334];
    Sub_00219050 *unk_334;
} Obj_00219050;

extern s32 D_00522DB0[];

extern s32 D_00524800[];

extern s32 D_00524804[];

s32 func_0020F180(s32 *arg0, s32 arg1);

typedef struct Obj_005247D0 {
    u8 pad_0[0x8];
    s32 unk_8;
    s32 unk_C;
    s32 unk_10;
    s16 unk_14;
    s16 unk_16;
    s16 unk_18;
} Obj_005247D0;

typedef struct Holder_005247D0 {
    Obj_005247D0 *unk_0;
    s32 unk_4;
    s32 unk_8;
} Holder_005247D0;

extern Holder_005247D0 D_005247D0;

void func_0020F230(s32 *arg0, u8 *arg1);

extern s32 D_00524808[];

extern s32 D_0052480C[];

extern s32 D_00524810[];

void func_00218F20(void)
{
    u8 *p;

    p = (u8 *)D_00524800[0];
    if (p != 0) {
        func_0020F230(D_00522DB0, p);
        D_00524800[0] = 0;
        D_00524804[0] = 0;
    }
}

void func_00218F60(s32 arg0)
{
    D_00524800[0] = func_0020F180(D_00522DB0, (arg0 * 0x180 + 0xF) & ~0xF);
    D_00524804[0] = arg0 * 6;
}

void func_00218FC0(void)
{
    u8 *p;

    p = (u8 *)D_00524800[0];
    if (p != 0) {
        memset(p, 0, D_00524804[0] << 6);
    }
    D_00524808[0] = 0;
    D_00524810[0] = -1;
    D_0052480C[0] = -1;
}

/* Clears the three words at D_00524800, D_00524804 and D_00524808, then sets D_00524810 and D_0052480C to -1. */
void func_00219020(void)
{
    D_00524808[0] = D_00524804[0] = D_00524800[0] = 0;
    D_0052480C[0] = D_00524810[0] = -1;
}

void func_00219050(f32 arg0)
{
    Obj_00219050 *o;
    Sub_00219050 *s;

    o = (Obj_00219050 *)D_005247A0[0];
    if (o != 0) {
        s = o->unk_334;
        if (s != 0) {
            s->unk_88 = arg0;
        }
    }
}

void func_00219080(void)
{
    D_005247A0[0] = 0;
}

s32 func_00219090(void)
{
    return D_005247A0[0];
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00218F20", func_002190A0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00218F20", func_002190F0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00218F20", func_002191F0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00218F20", func_00219330);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00218F20", func_00219980);

void func_00219CF0(void)
{
    if (D_005247D0.unk_0 == 0)
        return;
    D_005247D0.unk_0->unk_18 = 0;
    D_005247D0.unk_0->unk_16 = 0;
}

void func_00219D20(s32 arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4)
{
    if (D_005247D0.unk_0 != 0) {
        D_005247D0.unk_0->unk_8 = arg0;
        D_005247D0.unk_0->unk_C = arg1;
        D_005247D0.unk_0->unk_10 = arg2;
        D_005247D0.unk_0->unk_18 = arg3;
        D_005247D0.unk_0->unk_14 = arg4;
        D_005247D0.unk_0->unk_16 = arg4;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00218F20", func_00219D80);

void func_0021A060(void)
{
}

void func_0021A070(s32 arg0)
{
    s32 *entry;

    entry = &D_00525164[arg0 * 2];
    if (*entry == 0)
        return;
    func_00200BB0(*entry, 0x400, -1);
    func_0021A860(&D_00525160[arg0]);
}
