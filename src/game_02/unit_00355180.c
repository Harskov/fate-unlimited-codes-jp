#include "common.h"

int scePrintf(const char *fmt, ...);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00355180", sceCdMmode);

int sceCdChgSys(void)
{
    scePrintf("sceCdChgSys: Illegal_function_call\n");
    return 2;
}
