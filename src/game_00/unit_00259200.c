#include "common.h"

void func_00210D60(void *arg0);

typedef struct Obj12 {
    /* 0x00 */ float x;
    /* 0x04 */ float y;
    /* 0x08 */ float z;
} Obj12;

typedef struct Obj_0025A860 {
    /* 0x0000 */ u8 pad_0[0x20];
    /* 0x0020 */ s32 unk_20;
    /* 0x0024 */ u8 pad_24[0x1250];
    /* 0x1274 */ u8 unk_1274;
    /* 0x1275 */ u8 unk_1275;
    /* 0x1276 */ u8 unk_1276;
    /* 0x1277 */ u8 unk_1277;
    /* 0x1278 */ u8 unk_1278;
    /* 0x1279 */ u8 unk_1279;
    /* 0x127A */ u8 unk_127A;
    /* 0x127B */ u8 unk_127B;
    /* 0x127C */ u8 pad_127C[0x28];
    /* 0x12A4 */ f32 unk_12A4;
    /* 0x12A8 */ f32 unk_12A8;
    /* 0x12AC */ f32 unk_12AC;
    /* 0x12B0 */ f32 unk_12B0;
} Obj_0025A860;

void func_0016D000(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_00259200);

int func_00259790(Obj12 *arg0, Obj12 *arg1)
{
    if (arg0->x == arg1->x && arg0->y == arg1->y && arg0->z == arg1->z) {
        return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_002597E0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_00259E60);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025A550);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025A7A0);

/* Divides two float ranges and four byte ranges of the object into arg5 - 1 equal steps:
   the float steps go to arg0 and arg1, the start bytes and the byte steps to func_0016D000. */
void func_0025A860(f32 *arg0, f32 *arg1, void *arg2, void *arg3, Obj_0025A860 *arg4, s32 arg5)
{
    f32 denom;

    *arg0 = (arg4->unk_12A4 - arg4->unk_12A8) / (f32)(arg4->unk_20 - 1);
    *arg1 = (arg4->unk_12AC - arg4->unk_12B0) / (f32)(arg4->unk_20 - 1);
    func_0016D000(arg2, arg4->unk_1274, arg4->unk_1275, arg4->unk_1276, arg4->unk_1277);
    denom = arg5 - 1;
    func_0016D000(arg3,
                  (f32)(arg4->unk_1274 - arg4->unk_1278) / denom,
                  (f32)(arg4->unk_1275 - arg4->unk_1279) / denom,
                  (f32)(arg4->unk_1276 - arg4->unk_127A) / denom,
                  (f32)(arg4->unk_1277 - arg4->unk_127B) / denom);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025AA40);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025AAF0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025AF20);

void func_0025B380(void *arg0)
{
    func_00210D60(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025B390);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025B430);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025B920);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025BC20);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025BFC0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025C070);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025C560);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00259200", func_0025C5E0);
