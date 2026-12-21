#include "common.h"

typedef struct Obj_00341EA0 {
    u8 pad_0[0x213];
    /* 0x213 */ u8 unk_213;
    u8 pad_214[0xC4];
    /* 0x2D8 */ s32 counter;
} Obj_00341EA0;

s32 func_0020E850(s32, s32);

void func_00326F30(Obj_00341EA0 *, s32, s32, s32, u32, s32, s32, s32);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0033F910", func_0033F910);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0033F910", func_0033FC70);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0033F910", func_003403A0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0033F910", func_00340EA0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0033F910", func_003416A0);

// Counts unk_2D8 down once per call and calls func_00326F30 with colour 0xC4FFFFFF when it reaches zero.
// When the count is already zero and unk_213 is 0xC4, calls it with 0x00FFFFFF instead.
void func_00341EA0(Obj_00341EA0 *arg0)
{
    if (arg0->counter > 0) {
        arg0->counter--;
        if (arg0->counter <= 0) {
            func_00326F30(arg0, 0, 0, 0x100, 0xC4FFFFFF, 0, func_0020E850(10, 25), 2);
        }
    } else if (arg0->unk_213 == 0xC4) {
        func_00326F30(arg0, 0, 0, 0x100, 0x00FFFFFF, 0, func_0020E850(40, 60), 2);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0033F910", func_00341F70);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0033F910", func_003420D0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0033F910", func_003433F0);

void func_00343600(void)
{
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0033F910", func_00343610);

void func_003439E0(void)
{
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0033F910", func_003439F0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0033F910", func_003445F0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_0033F910", func_003452F0);
