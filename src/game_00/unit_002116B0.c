#include "common.h"

extern char D_003DEED0[][20];

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002116B0", func_002116B0);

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

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002116B0", func_00211BB0);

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
