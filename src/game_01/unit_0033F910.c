#include "common.h"

typedef struct Obj_00341EA0 {
    u8 pad_0[0x213];
    /* 0x213 */ u8 unk_213;
    u8 pad_214[0xC4];
    /* 0x2D8 */ s32 counter;
} Obj_00341EA0;

s32 func_0020E850(s32, s32);

void func_00326F30(Obj_00341EA0 *, s32, s32, s32, u32, s32, s32, s32);

typedef struct Obj_00341F70 {
    /* 0x000 */ u8 pad_0[0xC];
    /* 0x00C */ s32 unk_C;
    /* 0x010 */ u8 pad_10[0x60];
    /* 0x070 */ f32 unk_70;
    /* 0x074 */ u8 pad_74[0x28];
    /* 0x09C */ f32 unk_9C;
    /* 0x0A0 */ u8 pad_A0[0x28];
    /* 0x0C8 */ f32 unk_C8;
    /* 0x0CC */ u8 pad_CC[0x147];
    /* 0x213 */ u8 unk_213;
    /* 0x214 */ u8 pad_214[0xC8];
    /* 0x2DC */ s32 unk_2DC;
    /* 0x2E0 */ s32 unk_2E0;
} Obj_00341F70;

typedef struct Obj370 {
    /* 0x000 */ u8 pad_0[0x4];
    /* 0x004 */ s32 unk_4;
    /* 0x008 */ u8 pad_8[0x4];
    /* 0x00C */ s32 unk_C;
    /* 0x010 */ u8 pad_10[0x60];
    /* 0x070 */ f32 unk_70;
    /* 0x074 */ u8 pad_74[0x28];
    /* 0x09C */ f32 unk_9C;
    /* 0x0A0 */ u8 pad_A0[0x28];
    /* 0x0C8 */ f32 unk_C8;
    /* 0x0CC */ u8 pad_CC[0x20C];
    /* 0x2D8 */ s32 unk_2D8;
    /* 0x2DC */ s32 unk_2DC;
    /* 0x2E0 */ s32 unk_2E0;
    /* 0x2E4 */ u8 pad_2E4[0x8C];
} Obj370;

void func_00328250(Obj370 *);

void func_00339F40(Obj370 *);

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

void func_00341F70(Obj_00341F70 *arg0)
{
    Obj370 obj;
    s32 flag;

    flag = arg0->unk_2E0;
    if (arg0->unk_213 == 0) {
        return;
    }
    func_00328250(&obj);
    obj.unk_2D8 = 0x60;
    obj.unk_2DC = 0x60;
    obj.unk_2E0 = 0;
    obj.unk_C = arg0->unk_C;
    obj.unk_4 = arg0->unk_2DC;
    obj.unk_70 = arg0->unk_70;
    obj.unk_9C = arg0->unk_9C;
    obj.unk_C8 = arg0->unk_C8;
    func_00339F40(&obj);
    func_00328250(&obj);
    obj.unk_2E0 = 0;
    obj.unk_2D8 = 0x1A4;
    obj.unk_2DC = 0x60;
    obj.unk_C = arg0->unk_C;
    obj.unk_4 = -1;
    if (flag == 0) {
        obj.unk_70 = arg0->unk_70 + 309.0f;
    } else {
        obj.unk_70 = arg0->unk_70 - 309.0f;
    }
    obj.unk_9C = arg0->unk_9C;
    obj.unk_C8 = arg0->unk_C8;
    func_00339F40(&obj);
}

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
