#include "common.h"
#include "types.h"
#include "game_00/obj_0019D1E0.h"
#include "game_00/tbl_0051E444.h"
#include "game_01/obj_00326DB0.h"
#include "libc.h"

extern s32 D_00531998[];

typedef struct Obj_0032C980_B {
    /* 0x00 */ s32 counter;
    /* 0x04 */ f32 unk_4[3];
    /* 0x10 */ s32 unk_10;
} Obj_0032C980_B;

void func_0016E9E0(void *a, void *b, void *c);

f32 fabsf(f32);

int func_0019AE60(void);

void func_003271D0(void *, s32, s32, f32);

void func_0015D130(f32 *a, f32 *b);

void func_0019CA40(void (*callback)(Obj_0019D1E0 *, Obj_0032C980_B *), Obj_0032C980_B *arg1);

void func_001E6960(f32 *a, f32 *b, int c);

void func_00327940(Obj_00326DB0 *arg0, s32 index, f32 value);

typedef struct Obj8 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ f32 unk_4;
} Obj8;

typedef struct Sub_0032C890 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_0032C890;

typedef struct Obj_0032C890 {
    u8 pad_0[0x2DC];
    /* 0x2DC */ Sub_0032C890 *unk_2DC;
    /* 0x2E0 */ s32 *unk_2E0;
    /* 0x2E4 */ s32 unk_2E4;
    /* 0x2E8 */ s32 unk_2E8;
} Obj_0032C890;

typedef struct Elem_0032C890 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    u8 pad_8[0x368];
} Elem_0032C890;

extern Elem_0032C890 **D_00531988[];

s32 func_0020E4A0(s32, s32, s32, s32);

s32 func_0020E5F0(s32, s32, s32, s32);

s32 func_00329990(void)
{
    return D_00531998[0];
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00329990", func_003299A0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00329990", func_0032BC30);

void func_0032C0F0(void)
{
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00329990", func_0032C100);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00329990", func_0032C570);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00329990", func_0032C630);

void func_0032C880(void)
{
}

// Counts unk_2E4 down; when it reaches zero, reloads it from the object at unk_2DC,
// steps the index unk_2E8 with func_0020E5F0 or func_0020E4A0, and copies the word
// of unk_2E0 at that index into the 0x370-byte table entry the object selects.
void func_0032C890(Obj_0032C890 *arg0)
{
    Sub_0032C890 *sub;
    s32 *table;
    Elem_0032C890 *elem;

    sub = arg0->unk_2DC;
    table = arg0->unk_2E0;
    if (sub == 0 || table == 0) {
        return;
    }
    elem = &(*D_00531988[0])[sub->unk_0];
    arg0->unk_2E4--;
    if (arg0->unk_2E4 > 0) {
        return;
    }
    arg0->unk_2E4 = sub->unk_8;
    if (sub->unk_C == 0) {
        arg0->unk_2E8 = func_0020E5F0(arg0->unk_2E8, 1, 0, sub->unk_4 - 1);
    } else {
        arg0->unk_2E8 = func_0020E4A0(arg0->unk_2E8, 1, 0, sub->unk_4 - 1);
    }
    elem->unk_4 = table[arg0->unk_2E8];
}

void func_0032C980(Obj_0019D1E0 *arg0, Obj_0032C980_B *arg1)
{
    if (arg1->unk_10 == 1 && (arg0->flags_1DC & 4) == 0) {
        return;
    }
    func_0016E9E0(arg1->unk_4, arg1->unk_4, arg0->unk_460);
    arg1->counter++;
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00329990", func_0032C9E0);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00329990", func_0032CD30);

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00329990", func_0032CEF0);

/* Averages the vectors func_0032C980 gathers (its counter says how many), or takes the
   global's vector when there are none or flag 0x4 is set; hands the three
   components to arg0, then adjusts it by the difference scaled by 0.03. */
void func_0032D1C0(Obj_00326DB0 *arg0)
{
    f32 mean[4];
    f32 cur[4];
    f32 curOut[4];
    f32 meanOut[4];
    Obj_0032C980_B sum;
    s32 *flags;
    f32 n;
    f32 diff;

    flags = arg0->flags;
    if (arg0->unk_2D8 == 0 || flags == 0) {
        return;
    }

    memset(&sum, 0, sizeof(sum));
    sum.unk_10 = 0;
    func_0019CA40(func_0032C980, &sum);

    if (sum.counter != 0 && (*flags & 4) == 0) {
        n = (f32)sum.counter;
        mean[0] = sum.unk_4[0] / n;
        mean[1] = sum.unk_4[1] / n;
        mean[2] = sum.unk_4[2] / n;
    } else {
        func_0019AE60();
        func_0015D130(mean, D_0051E444[0]->unk_84);
    }
    if (*flags & 1) {
        mean[1] = 0.0f;
    }

    cur[0] = arg0->unk_54[0].unk_18;
    cur[1] = arg0->unk_54[1].unk_18;
    cur[2] = arg0->unk_54[2].unk_18;
    func_00327940(arg0, 0, mean[0]);
    func_00327940(arg0, 1, mean[1]);
    func_00327940(arg0, 2, mean[2]);

    func_001E6960(curOut, cur, func_0019AE60());
    func_001E6960(meanOut, mean, func_0019AE60());
    diff = meanOut[0] - curOut[0];
    if (diff >= 0.0f) {
        func_003271D0(arg0, 1, 5, arg0->unk_138[1].unk_4 + fabsf(diff) * 0.03f);
    } else {
        func_003271D0(arg0, 1, 5, arg0->unk_138[1].unk_4 - fabsf(diff) * 0.03f);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00329990", func_0032D3C0);

/* Divides two pairs of values by the two members of arg1 and writes the four
   combinations of the quotients to arg0 as four pairs. */
void func_0032D780(f32 *arg0, Obj8 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5)
{
    f32 q1;
    f32 q0;
    f32 q3;
    f32 q2;

    q0 = arg2 / arg1.unk_0;
    q1 = arg3 / arg1.unk_4;
    q2 = arg4 / arg1.unk_0;
    q3 = arg5 / arg1.unk_4;
    arg0[0] = q0;
    arg0[1] = q1;
    arg0[2] = q0;
    arg0[3] = q3;
    arg0[4] = q2;
    arg0[5] = q1;
    arg0[6] = q2;
    arg0[7] = q3;
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00329990", func_0032D7D0);
