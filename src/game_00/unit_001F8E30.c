#include "common.h"

typedef struct Obj {
    int unk_0;
    int unk_4;
} Obj;

typedef struct Obj_001FA530 {
    int unk_0;
    f32 unk_4;
} Obj_001FA530;

extern void func_001FA590(int arg0, Obj_001FA530 *arg1, Obj_001FA530 *arg2, f32 arg3);

extern void func_001FAA30(int arg0, Obj_001FA530 *arg1, Obj_001FA530 *arg2, f32 arg3);

typedef struct Obj_001F9060 {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 z;
} Obj_001F9060;

typedef struct Obj_001F91D0 {
    /* 0x00 */ int unk_0;
    /* 0x04 */ int unk_4;
    /* 0x08 */ int unk_8;
    /* 0x0C */ void *unk_C;
    /* 0x10 */ void *unk_10;
    /* 0x14 */ void *unk_14;
    /* 0x18 */ void *unk_18;
    /* 0x1C */ void *unk_1C;
    /* 0x20 */ void *unk_20;
    /* 0x24 */ void *unk_24;
    /* 0x28 */ void *unk_28;
    /* 0x2C */ int unk_2C;
} Obj_001F91D0;

extern int func_002D0668(Obj_001F91D0 *arg0);

extern void func_001F9370();

extern void func_001F9740();

extern void func_001F9B10();

extern void func_001F9F30();

extern void func_001FA370();

extern void func_001FA450();

extern void func_001FAED0();

extern void func_001FB090();

int func_001FA350(Obj *arg0);

void func_001FA530(int arg0, Obj_001FA530 *arg1, Obj_001FA530 *arg2, f32 arg3);

void func_001FA560(int arg0, Obj_001FA530 *arg1, Obj_001FA530 *arg2, f32 arg3);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F8E30", func_001F8E30);

void func_001F9060(Obj_001F9060 *arg0, Obj_001F9060 *arg1)
{
    arg0->x = -arg1->x;
    arg0->y = -arg1->y;
    arg0->z = -arg1->z;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F8E30", func_001F9090);

// Fills a table of eight function pointers for kind 0x400 and passes it to func_002D0668,
// then fills the same table for kind 0x401 and passes it again; probably this registers two
// handler sets. Returns 1 only when both calls return nonzero.
int func_001F91D0(void)
{
    Obj_001F91D0 desc;

    desc.unk_0 = 0x400;
    desc.unk_8 = 0x18;
    desc.unk_4 = 0x18;
    desc.unk_C = (void *)func_001FB090;
    desc.unk_10 = (void *)func_001FAA30;
    desc.unk_14 = (void *)func_001FA560;
    desc.unk_18 = (void *)func_001F9740;
    desc.unk_1C = (void *)func_001F9F30;
    desc.unk_20 = (void *)func_001FA370;
    desc.unk_24 = (void *)func_001FA450;
    desc.unk_28 = (void *)func_001FA350;
    desc.unk_2C = 0;
    if (func_002D0668(&desc) == 0)
        return 0;

    desc.unk_0 = 0x401;
    desc.unk_8 = 0x18;
    desc.unk_4 = 0x18;
    desc.unk_C = (void *)func_001FAED0;
    desc.unk_10 = (void *)func_001FA590;
    desc.unk_14 = (void *)func_001FA530;
    desc.unk_18 = (void *)func_001F9370;
    desc.unk_1C = (void *)func_001F9B10;
    desc.unk_20 = (void *)func_001FA370;
    desc.unk_24 = (void *)func_001FA450;
    desc.unk_28 = (void *)func_001FA350;
    desc.unk_2C = 0;
    return func_002D0668(&desc) != 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F8E30", func_001F9370);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F8E30", func_001F9740);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F8E30", func_001F9B10);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F8E30", func_001F9F30);

int func_001FA350(Obj *arg0)
{
    return arg0->unk_4 * 24;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F8E30", func_001FA370);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F8E30", func_001FA450);

void func_001FA530(int arg0, Obj_001FA530 *arg1, Obj_001FA530 *arg2, f32 arg3)
{
    f32 base = arg1->unk_4;
    func_001FA590(arg0, arg1, arg2, (arg3 - base) / (arg2->unk_4 - base));
}

void func_001FA560(int arg0, Obj_001FA530 *arg1, Obj_001FA530 *arg2, f32 arg3)
{
    f32 base = arg1->unk_4;
    func_001FAA30(arg0, arg1, arg2, (arg3 - base) / (arg2->unk_4 - base));
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F8E30", func_001FA590);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F8E30", func_001FAA30);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F8E30", func_001FAED0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F8E30", func_001FB090);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F8E30", func_001FB250);
