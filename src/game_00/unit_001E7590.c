#include "common.h"

extern short D_0051F350[];

extern void (*D_0052C158[])(int, int);

typedef struct Obj_001E7870 {
    u8 unk_0;
    u8 unk_1[3];
    s32 unk_4[3];
    s32 unk_10[3];
    s32 unk_1C;
    s32 unk_20;
} Obj_001E7870;

void func_0015D130(void *dst, s32 src);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7590", func_001E7590);

void func_001E7780(void)
{
}

static void *func_001E7790(s32 arg0)
{
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7590", func_001E77A0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7590", func_001E77F0);

void func_001E7870(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    Obj_001E7870 *obj;

    obj = (Obj_001E7870 *)func_001E7790(7);
    if (obj != 0) {
        obj->unk_0 = 7;
        func_0015D130(obj->unk_4, arg0);
        func_0015D130(obj->unk_10, arg1);
        obj->unk_1C = arg2;
        obj->unk_20 = arg3;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7590", func_001E78F0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7590", func_001E7960);

void func_001E79D0(int *arg0)
{
    if (*arg0 & 0x1000) {
        func_00302160(0);
        func_00302178(0);
    }
    if (D_0051F350[0] != 0) {
        D_0052C158[0](0xE, 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7590", func_001E7A40);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7590", func_001E7BB0);
