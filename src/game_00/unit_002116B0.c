#include "common.h"
#include "libc.h"

extern char D_003DEED0[][20];

int func_002130B0(unsigned int);

typedef struct Obj_003DD110 {
    u8 pad_0[4];
    /* 0x04 */ u32 unk_4;
    /* 0x08 */ f32 unk_8;
    u8 pad_C[0xC];
} Obj_003DD110;

extern Obj_003DD110 D_003DD110[];

/* the float at +0x8 of each 24-byte row of D_003DD110, read through its own symbol at 0x003DD118 */
extern f32 D_003DD118[][6];

extern s32 D_00523850[];

extern s32 D_00523900[];

extern s32 D_00523AF0[];

extern s32 D_00523B00[];

extern s32 D_00523B0C[];

extern s32 D_00523D50[];

extern s32 D_00524780[];

extern s32 D_00524784[];

extern s32 D_00524788[];

extern s32 D_0052478C[];

extern s32 D_00524790[];

void func_002116B0(void)
{
    memset(D_00523D50, 0, 0xA50U);
    memset(D_00523AF0, 0, 0x260U);
    memset(D_00523900, 0, 0x1F0U);
    memset(D_00523850, 0, 0xB0U);
    D_00524780[0] = 0;
    D_00524784[0] = 0;
    D_00524788[0] = 0;
    D_0052478C[0] = 0;
    D_00524790[0] = 0;
    D_00523B0C[0] = 0x10;
    D_00523B00[0] = 3;
}

int func_00211760(const char *arg0)
{
    int i;

    for (i = 0; i < 0x4D; i++) {
        if (strcmp(D_003DEED0[i], arg0) == 0) {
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
    return D_003DEED0[arg0];
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002116B0", func_00211810);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002116B0", func_002118B0);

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
        inset = (20.0f - D_003DD118[idx][0]) / 2.0f;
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

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002116B0", func_00211E00);

int func_00211F60(int *ids)
{
    int count = 0;

    while (*ids != 0xFFFF) {
        ids++;
        count++;
    }
    return count;
}

float func_00211FA0(volatile int *arg0, float arg1)
{
    float total = 20.0f;

    // !FAKE: volatile reproduces the separate load of *arg0 at each of the three tests; the plain int pointer lets the compiler reuse one load
    while (*arg0 != 0xFFFF) {
        if (*arg0 == 0xFFFE)
            total += 20.0f + arg1;
        arg0++;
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
