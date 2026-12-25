#include "common.h"

#include "game_01/obj_00326DB0.h"

void func_00327850(Obj_00326DB0 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);

typedef struct Slot_003273F0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ u8 pad_14[0x4];
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ u8 pad_1C[0x4];
    /* 0x20 */ f32 unk_20;
    /* 0x24 */ u8 pad_24[0x8];
} Slot_003273F0;

typedef struct Obj_003273F0 {
    /* 0x00 */ u32 flags;
    /* 0x04 */ u8 pad_4[0x50];
    /* 0x54 */ Slot_003273F0 unk_54[1];
} Obj_003273F0;

void func_00327350(Obj_00326DB0 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4)
{
    arg0->unk_D8[arg1].unk_10 = arg0->unk_D8[arg1].unk_18;
    arg0->unk_D8[arg1].unk_14 = arg4;
    arg0->unk_D8[arg1].unk_4 = 0;
    arg0->unk_D8[arg1].unk_8 = arg2 << 8;
    arg0->unk_D8[arg1].unk_0 = arg3;
    arg0->unk_D8[arg1].unk_C = 0;
    arg0->flags_0 |= 0x482;
}

void func_00327390(Obj_00326DB0 *arg0, s32 arg1, f32 arg2)
{
    arg0->unk_D8[arg1].unk_18 = arg2;
    arg0->unk_D8[arg1].unk_0 = 0;
    arg0->unk_D8[arg1].unk_C = 0;
    arg0->flags_0 |= 0x482;
}

void func_003273C0(Obj_00326DB0 *arg0, s32 arg1, s32 arg2)
{
    arg0->unk_54[arg1].unk_C = arg2 << 8;
    arg0->flags_0 |= 0x402;
}

void func_003273F0(Obj_00326DB0 *arg0, s32 arg1)
{
    arg0->unk_54[arg1].unk_0 = 0;
    arg0->unk_54[arg1].unk_C = 0;
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00327350", func_00327420);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00327350", func_00327510);

void func_00327630(Obj_003273F0 *arg0, s32 arg1, s32 arg2, f32 arg3)
{
    if (arg0->flags & 4) {
        f32 scale = 0.01f;

        arg3 = scale * (f32)arg3;
    }
    arg0->unk_54[arg1].unk_10 = arg0->unk_54[arg1].unk_18;
    arg0->unk_54[arg1].unk_20 = arg3;
    arg0->unk_54[arg1].unk_4 = 0;
    arg0->unk_54[arg1].unk_0 = 0x80;
    arg0->unk_54[arg1].unk_C = 0;
    if (arg2 != -1) {
        arg0->unk_54[arg1].unk_8 = arg2 << 8;
    } else {
        arg0->unk_54[arg1].unk_8 = arg2;
    }
    arg0->flags |= 0x442;
}

void func_003276B0(Obj_00326DB0 *arg0, s32 arg1, s32 arg2, f32 arg3, f32 arg4)
{
    if (arg0->flags_0 & 4) {
        f32 scale = 0.01f;

        arg3 = scale * (f32)arg3;
        arg4 = scale * (f32)arg4;
    }
    arg0->unk_54[arg1].unk_24 = arg3;
    arg0->unk_54[arg1].unk_14 = arg4;
    arg0->unk_54[arg1].unk_10 = arg0->unk_54[arg1].unk_18;
    arg0->unk_54[arg1].unk_8 = arg2 << 8;
    arg0->unk_54[arg1].unk_4 = 0;
    arg0->unk_54[arg1].unk_0 = 0x40;
    arg0->unk_54[arg1].unk_C = 0;
    arg0->flags_0 |= 0x442;
}

void func_00327730(Obj_00326DB0 *arg0, s32 arg1, f32 arg2, f32 arg3)
{
    if (arg0->flags_0 & 4) {
        f32 scale = 0.01f;

        arg2 = scale * (f32)arg2;
        arg3 = scale * (f32)arg3;
    }
    arg0->unk_54[arg1].unk_14 = arg2;
    arg0->unk_54[arg1].unk_20 = arg3 / 100.0f;
    arg0->unk_54[arg1].unk_0 = 0x20;
    arg0->unk_54[arg1].unk_C = 0;
    arg0->flags_0 |= 0x442;
}

void func_003277A0(Obj_00326DB0 *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4)
{
    if (arg0->flags_0 & 4) {
        arg2 = (f32)arg2 * 0.01f;
        arg3 = (f32)arg3 * 0.01f;
    }
    arg0->unk_54[arg1].unk_28 = arg4;
    arg0->unk_54[arg1].unk_10 = arg2;
    arg0->unk_54[arg1].unk_14 = arg3;
    arg0->unk_54[arg1].unk_C = 0;
    arg0->unk_54[arg1].unk_0 = 0x10;
    arg0->flags_0 |= 0x442;
}

void func_00327810(Obj_00326DB0 *a0, s32 a1, s32 a2, f32 a3)
{
    func_00327850(a0, a1, a2, 8, a3);
}

void func_00327820(Obj_00326DB0 *a0, s32 a1, s32 a2, f32 a3)
{
    func_00327850(a0, a1, a2, 4, a3);
}

void func_00327830(Obj_00326DB0 *a0, s32 a1, s32 a2, f32 a3)
{
    func_00327850(a0, a1, a2, 1024, a3);
}

void func_00327840(Obj_00326DB0 *a0, s32 a1, s32 a2, f32 a3)
{
    func_00327850(a0, a1, a2, 2, a3);
}

void func_00327850(Obj_00326DB0 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4)
{
    if (arg0->flags_0 & 0x4) {
        arg4 = (f32)arg4 * 0.01f;
    }
    arg0->unk_54[arg1].unk_10 = arg0->unk_54[arg1].unk_18;
    arg0->unk_54[arg1].unk_8 = arg2 << 8;
    arg0->unk_54[arg1].unk_4 = 0;
    arg0->unk_54[arg1].unk_0 = arg3;
    arg0->unk_54[arg1].unk_14 = arg4;
    arg0->unk_54[arg1].unk_C = 0;
    arg0->flags_0 |= 0x442;
}
