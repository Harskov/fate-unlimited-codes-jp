#include "common.h"

typedef struct Obj {
    u8 pad[0x14C];
    s32 unk_14C;
} Obj;

typedef struct Obj_001C42B0 {
    /* 0x00 */ u16 flags;
    u8 unk_2;
    u8 unk_3;
} Obj_001C42B0;

typedef struct Sub_001C33F0 {
    u8 pad[0x90];
    s32 unk_90;
} Sub_001C33F0;

typedef struct Obj_001C33F0 {
    u8 pad[0x2448];
    Sub_001C33F0 *unk_2448;
} Obj_001C33F0;

typedef struct Obj56 {
    s32 unk_0[14];
} Obj56;

typedef struct Obj_001C3940 {
    u8 pad[0x94];
    s16 unk_94;
} Obj_001C3940;

typedef struct Obj_001C41A0 {
    u8 pad_0[0xB4];
    /* 0xB4 */ u8 count;
    u8 pad_B5[6];
    /* 0xBB */ u8 unk_BB;
    u8 pad_BC[4];
    Obj_001C42B0 unk_C0[16];
} Obj_001C41A0;

typedef struct Sub_001C42D0 {
    /* 0x00 */ s16 unk_0;
    /* 0x02 */ s16 unk_2;
} Sub_001C42D0;

typedef struct Obj_001C42D0 {
    u8 pad_0[4];
    /* 0x04 */ Sub_001C42D0 unk_4[7];
    /* 0x20 */ Sub_001C42D0 unk_20[6];
} Obj_001C42D0;

void func_001C37C0(Obj_001C41A0 *arg0, Obj_001C42B0 *arg1, u8 arg2);

typedef struct Elem_001C3A10 {
    u8 pad_0[0x1DC];
    /* 0x1DC */ s32 flags;
} Elem_001C3A10;

typedef struct Sub_001C3A10 {
    u8 pad_0[0x2440];
    /* 0x2440 */ s32 unk_2440;
    u8 pad_2444[0xC4];
    /* 0x2508 */ Elem_001C3A10 *unk_2508;
} Sub_001C3A10;

typedef struct Obj_001C3A10 {
    u8 pad_0[0xC];
    /* 0x0C */ Sub_001C3A10 *unk_C;
    u8 pad_10[0x13C];
    /* 0x14C */ s32 unk_14C;
} Obj_001C3A10;

typedef struct Obj_001C3A10_2 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4;
} Obj_001C3A10_2;

extern s32 D_0051D8A0[];

void func_001C3300(Sub_001C3A10 *arg0);

typedef struct Elem_001C3420 {
    /* 0x00 */ u8 unk_0[0x90];
    /* 0x90 */ s32 flags;
} Elem_001C3420;

typedef struct Obj_001C3420 {
    /* 0x0000 */ u8 unk_0[0x2448];
    /* 0x2448 */ struct Elem_001C3420 *unk_2448;
} Obj_001C3420;

typedef struct Sub_001C3420 {
    /* 0x00 */ u8 unk_0[0x54];
    /* 0x54 */ s32 unk_54;
} Sub_001C3420;

void func_001C46F0(void *);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C3100", func_001C3100);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C3100", func_001C3260);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C3100", func_001C3300);

void func_001C33F0(Obj_001C33F0 *arg0)
{
    Sub_001C33F0 *sub;

    if (arg0 != 0) {
        sub = arg0->unk_2448;
        if (sub != 0) {
            sub->unk_90 |= 1;
        }
    }
}

void func_001C3420(Obj_001C3420 *arg0, Sub_001C3420 *arg1)
{
    Elem_001C3420 *sub;

    if (!arg0) {
        return;
    }
    sub = arg0->unk_2448;
    if (!sub || !arg1) {
        return;
    }
    if (sub->flags & 1) {
        if (sub->flags & 2) {
            sub->flags &= ~2;
            arg1->unk_54 = -1;
            func_001C46F0(arg0);
        } else {
            sub->flags |= 2;
            arg1->unk_54 = 1;
        }
        sub->flags &= ~1;
    } else {
        arg1->unk_54 = 0;
    }
}

void func_001C34D0(Obj_001C41A0 *arg0, s32 *arg1, s32 arg2)
{
    if (arg0 == 0) {
        return;
    }
    if (arg1 == 0) {
        return;
    }
    if (arg2 < 0) {
        return;
    }
    if (arg0->unk_BB != arg0->unk_C0[arg2].unk_3) {
        func_001C37C0(arg0, &arg0->unk_C0[arg2], arg0->unk_BB);
        arg1[2] = arg0->unk_BB;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C3100", func_001C3550);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C3100", func_001C3660);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C3100", func_001C3770);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C3100", func_001C37C0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C3100", func_001C3860);

s32 func_001C3940(Obj_001C3940 *arg0)
{
    if (arg0 == 0)
        return 0;
    switch (arg0->unk_94) {
    case 1:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2A:
    case 0x2B:
    case 0x2C:
    case 0x2D:
    case 0x2E:
    case 0x2F:
        return 0;
    default:
        return 1;
    }
}

// Tests the kind byte of arg2 (0, 0x1B or 0x45) against arg1's object and bit 0x2 of D_0051D8A0.
// Returns 1 when the test passes, else 0; kind 0 also calls func_001C3300 on that object.
s32 func_001C3A10(s32 arg0, Obj_001C3A10 *arg1, Obj_001C3A10_2 *arg2)
{
    s32 ret = 0;
    Sub_001C3A10 *sub;
    Elem_001C3A10 *elem;

    if (arg1 == 0)
        return ret;
    if (arg2 == 0)
        return ret;
    if (arg0 == 0)
        return ret;
    sub = arg1->unk_C;
    if (sub == 0)
        return ret;
    elem = sub->unk_2508;
    if (elem == 0)
        return ret;
    // The address test may come from a helper that accepts a null pointer.
    if (&arg1->unk_14C == 0)
        return ret;

    switch (arg2->unk_4) {
    case 0:
        if (!(D_0051D8A0[0] & 2) || (elem->flags & 0x1000)) {
            func_001C3300(sub);
            ret = 1;
        }
        break;
    case 0x1B:
        if ((D_0051D8A0[0] & 2) && sub->unk_2440 == arg2->unk_0)
            ret = 1;
        break;
    case 0x45:
        if ((D_0051D8A0[0] & 2) && sub->unk_2440 == 0)
            ret = 1;
        break;
    }
    return ret;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C3100", func_001C3B20);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C3100", func_001C4080);

Obj_001C42B0 *func_001C41A0(Obj_001C41A0 *arg0, Obj_001C42B0 *arg1)
{
    s32 i;
    u8 n;

    if (arg0 == 0) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    n = arg0->count;
    if (n >= 0x10) {
        return 0;
    }
    for (i = 0; i < n; i++) {
        if (arg0->unk_C0[i].unk_3 == arg1->unk_3) {
            if (arg1->flags & 8) {
                arg0->unk_C0[i].flags |= 8;
            } else if (arg1->flags & 0x10) {
                arg0->unk_C0[i].flags |= 0x10;
            } else if (arg0->unk_C0[i].unk_2 < arg1->unk_2) {
                arg0->unk_C0[i].unk_2 = arg1->unk_2;
            }
            return 0;
        }
    }
    arg0->unk_C0[n] = *arg1;
    arg0->count++;
    return &arg0->unk_C0[arg0->count - 1];
}

void func_001C42B0(Obj_001C42B0 *arg0)
{
    if (arg0 != 0) {
        arg0->flags = 0;
        arg0->unk_2 = 0;
        arg0->unk_3 = 0xFF;
    }
}

/* averages the second halfword of the entries whose first halfword is a bit set in arg0;
   arg2 == 1 selects the six-entry table at 0x20, anything else the seven-entry one at 0x4;
   100 when nothing is found */
u16 func_001C42D0(u16 arg0, Obj_001C42D0 *arg1, s32 arg2, s32 arg3)
{
    s32 count;
    s32 sum;
    s32 i;
    s32 j;

    count = 0;
    sum = 0;
    if (arg1 == 0) {
        return 100;
    }
    if (arg2 != 1) {
        for (i = 0; i < 7; i++) {
            if (arg0 & (1 << i)) {
                for (j = 0; j < 7; j++) {
                    if (arg1->unk_4[j].unk_0 == i) {
                        count++;
                        sum += arg1->unk_4[j].unk_2;
                        break;
                    }
                }
            }
        }
    } else {
        for (i = 0; i < 6; i++) {
            if (arg0 & (1 << i)) {
                for (j = 0; j < 6; j++) {
                    if (arg1->unk_20[j].unk_0 == i) {
                        count++;
                        sum += arg1->unk_20[j].unk_2;
                        break;
                    }
                }
            }
        }
    }
    if (count != 0) {
        return sum / count;
    }
    return 100;
}

void func_001C43F0(Obj56 *arg0, Obj56 *arg1, s32 arg2)
{
    *arg0 = *arg1;
}

s32 func_001C4420(Obj *arg0, s32 arg1)
{
    return arg0->unk_14C & arg1;
}
