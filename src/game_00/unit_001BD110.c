#include "common.h"
#include "game_00/obj_0019D1E0.h"

typedef struct Obj_001BF3F0 {
    /* 0x00 */ unsigned char pad_0[0x24];
    /* 0x24 */ float unk_24;
    /* 0x28 */ float unk_28;
} Obj_001BF3F0;

int func_001C2AD0(void *arg0);

typedef struct Obj_001BDF30 {
    /* 0x00 */ unsigned char unk_0[0x34];
    /* 0x34 */ int unk_34;
} Obj_001BDF30;

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BD110);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BD490);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BD600);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BD7E0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BD9C0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BDB60);

void func_001BDF30(Obj_001BDF30 *arg0, int *arg1)
{
    if (!arg1) {
        return;
    }
    if (arg0) {
        switch (arg0->unk_34) {
        case 0:
        case 1:
        default:
            *arg1 |= 4;
            break;
        case 2:
            *arg1 |= 6;
            break;
        }
    } else {
        *arg1 |= 4;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BDFA0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BE2D0);

int func_001BE4F0(Obj_0019D1E0 *arg0)
{
    if (arg0 == 0)
        return 0;
    switch (arg0->unk_C) {
    case 1:
        return 8;
    case 2:
        return 10;
    case 3:
        return 10;
    case 4:
        return 7;
    case 5:
        return 6;
    case 6:
        return 6;
    case 7:
        return 8;
    case 8:
        return 9;
    case 9:
        return 7;
    case 10:
        return 7;
    case 11:
        return 14;
    case 12:
        return 7;
    case 13:
        return 7;
    case 16:
        return 10;
    case 17:
        return 10;
    case 18:
        return 8;
    case 19:
        return 10;
    default:
        return 10;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BE5C0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BE6D0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BED60);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BEDE0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BEFE0);

int func_001BF3F0(void *arg0, Obj_0019D1E0 *arg1, s32 arg2, Obj_001BF3F0 *arg3)
{
    float limit;

    if (arg0 == 0) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    if (arg2 == 0) {
        return 0;
    }
    if (arg3 == 0) {
        return 0;
    }
    if (func_001C2AD0(arg0) != 0 && (arg1->flags & 0x2000)) {
        return 1;
    }
    if ((arg1->unk_C10.flags_0 & 3) || (arg1->flags_1E4 & 0x80000) || (arg1->unk_C10.flags_24 & 4)) {
        switch (arg1->unk_C) {
        case 1:
            limit = 3.5f;
            break;
        case 2:
            limit = 4.0f;
            break;
        case 3:
            limit = 4.0f;
            break;
        case 5:
            limit = 4.0f;
            break;
        case 6:
            limit = 3.5f;
            break;
        case 8:
            limit = 4.0f;
            break;
        case 11:
            limit = 4.0f;
            break;
        case 12:
            limit = 3.5f;
            break;
        case 19:
            limit = 4.0f;
            break;
        case 18:
            limit = 4.0f;
            break;
        default:
            limit = 3.0f;
            break;
        }
        if (arg3->unk_24 <= 1.75f || arg3->unk_28 <= limit) {
            return 1;
        }
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BD110", func_001BF5E0);
