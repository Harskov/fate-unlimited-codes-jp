#include "common.h"

void func_00210D60(void *arg0);

f32 fabsf(f32);

void func_00165EE0(float *, float *);

f32 func_00166F20(f32 *);

void func_00165EA0(f32 *, f32 *, f32 *);

void func_0015EE20(f32 *, f32, f32, f32);

extern f32 *D_00522D98[];

typedef struct Obj_00257050 {
    /* 0x00 */ u32 flags;
    /* 0x04 */ u8 pad_4[0x2C];
    /* 0x30 */ f32 unk_30;
} Obj_00257050;

typedef struct Obj_00256A90 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ u8 unk_8[0x18];
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ u8 unk_24[0xc];
    /* 0x30 */ u8 unk_30[0x34];
    /* 0x64 */ f32 unk_64;
    /* 0x68 */ u8 unk_68[8];
    /* 0x70 */ f32 unk_70;
    /* 0x74 */ u8 unk_74[4];
    /* 0x78 */ f32 unk_78;
    /* 0x7C */ f32 unk_7C;
} Obj_00256A90;

void func_0015F060(void *, s32, void *);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00255740", func_00255740);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00255740", func_002568B0);

void func_00256A90(Obj_00256A90 *arg0, f32 fparg0)
{
    if (!(arg0->unk_4 & 0x100000) && arg0->unk_20 != 0) {
        func_0015F060(arg0->unk_30, arg0->unk_20, arg0->unk_24);
    }
    arg0->unk_64 = arg0->unk_64 + 0.0f + arg0->unk_70 * fparg0;
    arg0->unk_78 = arg0->unk_78 + 0.0f - arg0->unk_7C * fparg0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00255740", func_00256B20);

void func_00256FA0(void *arg0)
{
    func_00210D60(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00255740", func_00256FB0);

/* Copies four floats from arg3 to arg4, the last scaled by the object's +0x30; with bit 0x100000
   of its word at +0x0 set, each is instead raised by a table value at an angle (182.04445 is
   65536 / 360, degrees to a 16-bit angle; probably a periodic pulse) and capped at 255. */
void func_00257050(Obj_00257050 *arg0, f32 *arg1, f32 *arg2, f32 *arg3, f32 *arg4)
{
    f32 vec[3];
    f32 f;

    if (!(arg0->flags & 0x100000)) {
        arg4[0] = arg3[0];
        arg4[1] = arg3[1];
        arg4[2] = arg3[2];
        arg4[3] = arg3[3] * arg0->unk_30;
    } else {
        func_00165EA0(vec, arg2, arg1);
        if (func_00166F20(vec) < 0.001f) {
            func_0015EE20(vec, 1.0f, 0.0f, 0.0f);
        } else {
            func_00165EE0(vec, vec);
        }

        f = (f32)((s32)(255.0f * fabsf(D_00522D98[0][((((s32)(182.04445f * (360.0f * vec[0] + 360.0f * vec[2]))) + 2) >> 2) & 0x3FFF])) ^ 0xFF);

        arg4[0] = arg3[0] + f;
        if (arg4[0] > 255.0f)
            arg4[0] = 255.0f;
        arg4[1] = arg3[1] + f;
        if (arg4[1] > 255.0f)
            arg4[1] = 255.0f;
        arg4[2] = arg3[2] + f;
        if (arg4[2] > 255.0f)
            arg4[2] = 255.0f;
        arg4[3] = arg3[3] + f;
        if (arg4[3] > 255.0f)
            arg4[3] = 255.0f;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00255740", func_00257240);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00255740", func_002575E0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00255740", func_002579C0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00255740", func_00257EB0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00255740", func_00258420);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00255740", func_00258750);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00255740", func_00258B80);

void func_00259000(void *arg0)
{
    func_00210D60(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00255740", func_00259010);
