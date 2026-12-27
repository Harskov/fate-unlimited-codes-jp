#include "common.h"
#include "libc.h"

typedef struct Elem_003DEED0 {
    /* 0x00 */ char unk_0[4];
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
    /* 0x0C */ u8 pad_C[8];
} Elem_003DEED0;

extern Elem_003DEED0 D_003DEED0[];

int func_002130B0(unsigned int);

typedef struct Obj_003DD110 {
    s32 unk_0;
    /* 0x04 */ u32 unk_4;
    /* 0x08 */ f32 unk_8;
    /* 0x0C */ f32 unk_C;
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ f32 unk_14;
} Obj_003DD110;

extern Obj_003DD110 D_003DD110[35];

extern s32 D_00523850[];

extern s32 D_00523900[];

extern s32 D_00523AF0[];

extern s32 D_00523B00;

extern s32 D_00523B0C;

extern s32 D_00523D50[];

extern s32 D_00524780;

extern s32 D_00524784;

extern s32 D_00524788;

extern s32 D_0052478C;

extern s32 D_00524790;

void func_002116B0(void)
{
    memset(D_00523D50, 0, 0xA50U);
    memset(D_00523AF0, 0, 0x260U);
    memset(D_00523900, 0, 0x1F0U);
    memset(D_00523850, 0, 0xB0U);
    D_00524780 = 0;
    D_00524784 = 0;
    D_00524788 = 0;
    D_0052478C = 0;
    D_00524790 = 0;
    D_00523B0C = 0x10;
    D_00523B00 = 3;
}

int func_00211760(const char *arg0)
{
    int i;

    for (i = 0; i < 0x4D; i++) {
        if (strcmp(D_003DEED0[i].unk_0, arg0) == 0) {
            return i;
        }
    }
    return -1;
}

char *func_002117D0(int arg0)
{
    if (arg0 >= 0x4D) {
        return 0;
    }
    if (arg0 < 0) {
        return 0;
    }
    return D_003DEED0[arg0].unk_0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002116B0", func_00211810);

// Finds the first table entry that starts with the character at arg0 and copies the entry's two floats to arg1.
// A space, or a character with no entry, leaves arg1 unchanged.
void func_002118B0(const char *arg0, f32 *arg1)
{
    char c = *arg0;
    int i;

    if (c == ' ') {
        return;
    }
    for (i = 0; i < 0x4D; i++) {
        if (c == D_003DEED0[i].unk_0[0]) {
            arg1[0] = D_003DEED0[i].unk_4;
            arg1[1] = D_003DEED0[i].unk_8;
            break;
        }
    }
}

f32 func_00211930(void)
{
    return 16.0f;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002116B0", func_00211940);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002116B0", func_002119D0);

/* Computes the cell of arg0 in a 25 by 25 grid of cells 0.039062 wide and writes its four bounds to out.
   A row of D_003DD110 whose word at +0x4 equals arg0 narrows the cell by half of 20 minus that row's float.
   A result of func_002130B0 other than 1 or 2 writes zeros. */
void func_00211BB0(unsigned int arg0, f32 *out)
{
    int ret;
    int found;
    u32 i;
    u32 idx;
    f32 col;
    f32 row;
    f32 inset;

    ret = func_002130B0(arg0);
    found = 0;
    for (i = 0; i < 35; i++) {
        if (D_003DD110[i].unk_4 == arg0) {
            idx = i;
            found = 1;
            break;
        }
    }
    col = 0.039062f * (f32)(arg0 % 25);
    row = 0.039062f * (f32)(arg0 / 25 % 25);
    if (found) {
        inset = (20.0f - D_003DD110[idx].unk_8) / 2.0f;
        switch (ret) {
        case 1:
            out[0] = col + inset / 512.0f;
            out[1] = row;
            out[2] = col + (20.0f - inset) / 512.0f;
            out[3] = 0.039062f + row;
            break;
        case 2:
            out[0] = col + inset / 512.0f;
            out[1] = row;
            out[2] = col + (20.0f - inset) / 512.0f;
            out[3] = 0.039062f + row;
            break;
        default:
            out[0] = 0.0f;
            out[1] = 0.0f;
            out[2] = 0.0f;
            out[3] = 0.0f;
            break;
        }
    } else {
        switch (ret) {
        case 1:
            out[0] = col;
            out[1] = row;
            out[2] = 0.039062f + col;
            out[3] = 0.039062f + row;
            break;
        case 2:
            out[0] = col;
            out[1] = row;
            out[2] = 0.039062f + col;
            out[3] = 0.039062f + row;
            break;
        default:
            out[0] = 0.0f;
            out[1] = 0.0f;
            out[2] = 0.0f;
            out[3] = 0.0f;
            break;
        }
    }
}

// Writes the screen rectangle of character arg0 at (arg2, arg3), scaled by arg4, and returns its
// width. A character without a row in D_003DD110 takes 20 by 20.
f32 func_00211E00(u32 arg0, f32 *arg1, f32 arg2, f32 arg3, f32 arg4)
{
    s32 found;
    u32 index;
    u32 i;

    found = 0;
    func_002130B0(arg0);
    for (i = 0; i < 35; i++) {
        if (arg0 == D_003DD110[i].unk_4) {
            index = i;
            found = 1;
            break;
        }
    }
    if (found) {
        arg1[0] = arg2 + arg4 * D_003DD110[index].unk_10;
        arg1[2] = arg2 + arg4 * D_003DD110[index].unk_8 + arg4 * D_003DD110[index].unk_10;
        arg1[1] = arg3 + arg4 * D_003DD110[index].unk_14;
        arg1[3] = arg3 + arg4 * D_003DD110[index].unk_C + arg4 * D_003DD110[index].unk_14;
        return arg4 * D_003DD110[index].unk_8;
    }
    arg1[0] = arg2;
    arg1[2] = arg2 + 20.0f * arg4;
    arg1[1] = arg3;
    arg1[3] = arg3 + 20.0f * arg4;
    return 20.0f * arg4;
}

int func_00211F60(int *ids)
{
    int count = 0;

    while (*ids != 0xFFFF) {
        ids++;
        count++;
    }
    return count;
}

float func_00211FA0(int *arg0, float arg1)
{
    float total = 20.0f;
    int i;

    for (i = 0; arg0[i] != 0xFFFF; i++) {
        if (arg0[i] == 0xFFFE)
            total += 20.0f + arg1;
    }
    return total;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002116B0", func_00211FF0);

int func_00212460(unsigned int id)
{
    if (id >= 0x34D)
        return -1;
    return id / 625;
}
