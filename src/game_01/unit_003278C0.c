#include "common.h"

#include "game_01/obj_00326DB0.h"
#include "libc.h"

typedef struct Obj_00327A00 {
    Obj_00326DB0 *unk_0;
} Obj_00327A00;

void func_003279B0(Obj_00327A00 *arg0, s32 arg1, s32 arg2, s32 arg3);

#include "game_00/obj_0021A3F0.h"


void func_00327BD0(Obj_00326DB0 *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4);

f32 func_003278C0(Obj_00326DB0 *arg0, s32 arg1)
{
    return arg0->unk_54[arg1].unk_1C;
}

void func_003278E0(Obj_00326DB0 *p, s32 i, f32 f)
{
    if (p->flags_0 & 4) {
        f32 scale = 0.01f;

        f = scale * (f32)f;
    }
    p->unk_54[i].unk_18 += f;
    p->unk_54[i].unk_C = 0;
    p->flags_0 |= 0x402;
}

void func_00327940(Obj_00326DB0 *p, s32 arg1, f32 arg2)
{
    if (p->flags_0 & 4) {
        f32 scale = 0.01f;

        arg2 = scale * (f32)arg2;
    }
    p->unk_54[arg1].unk_18 = arg2;
    p->unk_54[arg1].unk_1C = arg2;
    p->unk_54[arg1].unk_0 = 0;
    p->unk_54[arg1].unk_C = 0;
    p->flags_0 |= 0x402;
}

void func_003279A0(Obj_00327A00 *arg0, s32 arg1, s32 arg2)
{
    func_003279B0(arg0, arg1, arg2, 1);
}

// copies arg3 entries from index arg2 to index arg1
void func_003279B0(Obj_00327A00 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    Obj_00326DB0 *entries = arg0->unk_0;

    memcpy(&entries[arg1], &entries[arg2], arg3 * sizeof(Obj_00326DB0));
}

Obj_00326DB0 *func_00327A00(Obj_00327A00 *arg0, s32 arg1)
{
    return &arg0->unk_0[arg1];
}

void func_00327A20(Obj_00326DB0 *p, s32 arg1)
{
    p->unk_28 = arg1;
}

void func_00327A30(Obj_00326DB0 *p, s32 arg1)
{
    p->unk_14 = p->unk_14 & ~(arg1 & 0x3C);
    p->flags_0 = p->flags_0 | 0x402;
}

void func_00327A60(Obj_00326DB0 *arg0, s32 arg1)
{
    arg0->unk_14 = arg0->unk_14 & ~(arg1 & 0x3);
    arg0->flags_0 = arg0->flags_0 | 0x402;
}

// clears the caller's bits in the word at +0x0, then sets 0x402 as the neighbouring functions of this unit do
void func_00327A90(Obj_00326DB0 *arg0, s32 arg1)
{
    arg0->flags_0 = arg0->flags_0 & ~arg1;
    arg0->flags_0 = arg0->flags_0 | 0x402;
}

void func_00327AB0(Obj_00326DB0 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    arg0->unk_2D0 = arg1;
    arg0->unk_1C = 0;
    arg0->unk_20 = arg3 | 0x400 | (arg2 << 16);
    arg0->flags_0 = arg0->flags_0 | 0x402;
}

void func_00327AE0(Obj_00326DB0 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    arg0->unk_2D0 = arg1;
    arg0->unk_1C = 0;
    arg0->unk_20 = arg3 | 0x80 | (arg2 << 16);
    arg0->flags_0 = arg0->flags_0 | 0x402;
}

void func_00327B10(Obj_00326DB0 *arg0, f32 arg1, f32 arg2)
{
    arg0->unk_2C = arg1;
    arg0->unk_30 = arg2;
    arg0->flags_0 = arg0->flags_0 | 0x402;
}

// Divides the four values by the two scales of the record func_0021A3F0 finds for unk_4
// (the first and third by the first scale, the second and fourth by the second scale) and passes them on.
void func_00327B30(Obj_00326DB0 *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4)
{
    Obj_0021A3F0 *p;
    f32 unk10;
    f32 unk14;

    p = func_0021A3F0(arg0->unk_4);
    if (p != 0) {
        unk10 = p->unk_10.unk_0;
        unk14 = p->unk_10.unk_4;
        func_00327BD0(arg0, arg1 / unk10, arg2 / unk14, arg3 / unk10, arg4 / unk14);
    }
}

void func_00327BD0(Obj_00326DB0 *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4)
{
    arg0->unk_34 = arg1;
    arg0->unk_38 = arg2;
    arg0->unk_3C = arg1;
    arg0->unk_40 = arg4;
    arg0->unk_44 = arg3;
    arg0->unk_48 = arg2;
    arg0->unk_4C = arg3;
    arg0->unk_50 = arg4;
    arg0->flags_0 |= 0x402;
}
