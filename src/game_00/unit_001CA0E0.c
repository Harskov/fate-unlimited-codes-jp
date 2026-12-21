#include "common.h"

typedef struct Obj_001CA7F0 {
    /* 0x000 */ u32 flags;
    u8 pad_4[4];
    /* 0x008 */ f32 unk_8;
    u8 pad_C[0x25C];
    /* 0x268 */ s32 unk_268[16];
    /* 0x2A8 */ f32 unk_2A8[16];
    u8 pad_2E8[0x1C];
    /* 0x304 */ f32 *unk_304;
} Obj_001CA7F0;

typedef struct Obj_001CAE20 {
    u8 pad_0[0x28];
    /* 0x28 */ u32 flags;
    u8 pad_2C[4];
    /* 0x30 */ s32 unk_30;
    u8 pad_34[4];
    /* 0x38 */ s32 unk_38;
} Obj_001CAE20;

s32 func_001CAC30(Obj_001CAE20 *arg0, Obj_001CAE20 *arg1);

void func_001CA300(s32 *arg0);

typedef struct Obj28 {
    u8 pad_0[0x1C];
} Obj28;

typedef struct Obj44 {
    u8 pad_0[0x2C];
} Obj44;

typedef struct Obj36 {
    u8 pad_0[0x24];
} Obj36;

typedef struct Obj_001CA550 {
    u8 pad_0[0x308];
    /* 0x308 */ s32 unk_308;
    /* 0x30C */ void *unk_30C;
    u8 pad_310[4];
    /* 0x314 */ s32 count;
} Obj_001CA550;

void func_001AA180(void *arg0);

void func_001AA2A0(void *arg0);

void func_001AA3F0(void *arg0);

typedef struct Obj_001CB090 {
    u8 pad_0[0x114];
    /* 0x114 */ s32 counter_114;
    u8 pad_118[0x10];
    /* 0x128 */ s32 unk_128[16];
    /* 0x168 */ s32 unk_168[16];
    /* 0x1A8 */ s32 counter_1A8[16];
    /* 0x1E8 */ s32 unk_1E8[16];
} Obj_001CB090;

typedef struct Sub_001CB090 {
    /* 0x000 */ s32 unk_0;
    u8 pad_4[0x28];
    /* 0x02C */ s32 unk_2C;
    u8 pad_30[0x1AC];
    /* 0x1DC */ u32 flags_1DC;
    /* 0x1E0 */ u32 flags_1E0;
    u8 pad_1E4[0x18];
    /* 0x1FC */ u32 flags_1FC;
} Sub_001CB090;

Sub_001CB090 *func_0019CFF0(Sub_001CB090 *arg0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001CA0E0", func_001CA0E0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001CA0E0", func_001CA210);

void func_001CA2D0(s32 *arg0)
{
    func_001CA300(arg0);
    *arg0 |= 0x10;
}

/* Clears bit 0x1 of the first word, then calls func_001AA2A0 on each of the unk_314
   elements of the array at +0x30C. The word at +0x308 selects the element size
   (1: 0x1C, 2: 0x2C, 3: 0x24 bytes); any other value writes to address 1 and faults on purpose. */
void func_001CA300(s32 *arg0)
{
    Obj_001CA550 *obj;
    s32 i;

    *arg0 &= ~1;
    obj = (Obj_001CA550 *)arg0;
    switch (obj->unk_308) {
    case 1:
        for (i = 0; i < obj->count; i++) {
            func_001AA2A0(&((Obj28 *)obj->unk_30C)[i]);
        }
        break;
    case 2:
        for (i = 0; i < obj->count; i++) {
            func_001AA2A0(&((Obj44 *)obj->unk_30C)[i]);
        }
        break;
    case 3:
        for (i = 0; i < obj->count; i++) {
            func_001AA2A0(&((Obj36 *)obj->unk_30C)[i]);
        }
        break;
    default:
        *(long long *)1 = 0;
        break;
    }
}

/* Returns at once when bit 0x10 of the first word is set. Otherwise sets bit 0x1, then calls
   func_001AA3F0 on each of the unk_314 elements of the array at +0x30C. The word at +0x308
   selects the element size (1: 0x1C, 2: 0x2C, 3: 0x24 bytes); any other value faults on purpose. */
void func_001CA420(s32 *arg0)
{
    Obj_001CA550 *obj;
    s32 i;

    if (*arg0 & 0x10)
        return;

    *arg0 |= 1;
    obj = (Obj_001CA550 *)arg0;
    switch (obj->unk_308) {
    case 1:
        for (i = 0; i < obj->count; i++) {
            func_001AA3F0(&((Obj28 *)obj->unk_30C)[i]);
        }
        break;
    case 2:
        for (i = 0; i < obj->count; i++) {
            func_001AA3F0(&((Obj44 *)obj->unk_30C)[i]);
        }
        break;
    case 3:
        for (i = 0; i < obj->count; i++) {
            func_001AA3F0(&((Obj36 *)obj->unk_30C)[i]);
        }
        break;
    default:
        *(long long *)1 = 0;
        break;
    }
}

/* Calls func_001AA180 on each of the unk_314 elements of the array at +0x30C.
   The word at +0x308 selects the element size (1: 0x1C, 2: 0x2C, 3: 0x24 bytes);
   any other value writes to address 1 and faults on purpose. */
void func_001CA550(Obj_001CA550 *arg0)
{
    s32 i;

    switch (arg0->unk_308) {
    case 1:
        for (i = 0; i < arg0->count; i++) {
            func_001AA180(&((Obj28 *)arg0->unk_30C)[i]);
        }
        break;
    case 2:
        for (i = 0; i < arg0->count; i++) {
            func_001AA180(&((Obj44 *)arg0->unk_30C)[i]);
        }
        break;
    case 3:
        for (i = 0; i < arg0->count; i++) {
            func_001AA180(&((Obj36 *)arg0->unk_30C)[i]);
        }
        break;
    default:
        *(long long *)1 = 0;
        break;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001CA0E0", func_001CA660);

void func_001CA7F0(Obj_001CA7F0 *arg0)
{
    s32 i;

    if (arg0->unk_8 <= -1.0f) {
        return;
    }
    if (arg0->flags & 8) {
        return;
    }
    for (i = 0; i < 16; i++) {
        if (arg0->unk_268[i] >= 0) {
            arg0->unk_2A8[i] = arg0->unk_2A8[i] + *arg0->unk_304;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001CA0E0", func_001CA860);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001CA0E0", func_001CA920);

/* The same priority ranking as func_001CAE20, with one more bit pair (0x1000 against 0x1002)
   and, when every bit test passes, a tie-break on the words at +0x30: the larger wins,
   equal leaves it undecided (3). */
/* locals: flags0, flags1 = the words at +0x28 of arg0 and arg1, only ever tested against masks */
s32 func_001CAC30(Obj_001CAE20 *arg0, Obj_001CAE20 *arg1)
{
    u32 flags0;
    u32 flags1;
    s32 n1;
    s32 n0;

    flags0 = arg0->flags;
    flags1 = arg1->flags;
    if (flags0 & 0x200) {
        return 3;
    }
    if (flags1 & 0x200) {
        return 3;
    }
    if (flags0 & 0x400) {
        return 0;
    }
    if (flags1 & 0x400) {
        return 0;
    }
    if ((flags0 & 0x2000) && arg1->unk_38 != 3) {
        return 0;
    }
    if ((flags1 & 0x2000) && arg0->unk_38 != 3) {
        return 0;
    }
    if ((flags0 & 0x4000) && arg1->unk_38 == 3) {
        return 0;
    }
    if ((flags1 & 0x4000) && arg0->unk_38 == 3) {
        return 0;
    }
    if ((flags0 & 0x800) && !(flags1 & 0x800)) {
        return 1;
    }
    if (!(flags0 & 0x800) && (flags1 & 0x800)) {
        return 2;
    }
    if ((flags0 & 0x1000) && !(flags1 & 0x1002)) {
        return 1;
    }
    if (!(flags0 & 0x1002) && (flags1 & 0x1000)) {
        return 2;
    }
    if ((flags0 & 0x2) && !(flags1 & 0x2)) {
        return 1;
    }
    if ((flags1 & 0x2) && !(flags0 & 0x2)) {
        return 2;
    }
    if ((flags0 & 0x1) && !(flags1 & 0x3)) {
        return 1;
    }
    if ((flags1 & 0x1) && !(flags0 & 0x3)) {
        return 2;
    }
    n1 = arg1->unk_30;
    n0 = arg0->unk_30;
    if (n0 == n1) {
        return 3;
    }
    if (n0 > n1) {
        return 1;
    }
    if (n0 < n1) {
        return 2;
    }
    return 0;
}

/* Ranks two objects by the bit words at +0x28, checked in a fixed priority order.
   Probably a precedence decision: 1 favours the first object, 2 the second,
   0 rules both out, 3 leaves it undecided. */
/* locals: flags0, flags1 = the words at +0x28 of arg0 and arg1, only ever tested against masks */
s32 func_001CAE20(Obj_001CAE20 *arg0, Obj_001CAE20 *arg1)
{
    u32 flags0;
    u32 flags1;

    flags0 = arg0->flags;
    flags1 = arg1->flags;
    if (flags0 & 0x200) {
        return 3;
    }
    if (flags1 & 0x200) {
        return 3;
    }
    if (flags0 & 0x400) {
        return 0;
    }
    if (flags1 & 0x400) {
        return 0;
    }
    if ((flags0 & 0x2000) && arg1->unk_38 != 3) {
        return 0;
    }
    if ((flags1 & 0x2000) && arg0->unk_38 != 3) {
        return 0;
    }
    if ((flags0 & 0x4000) && arg1->unk_38 == 3) {
        return 0;
    }
    if ((flags1 & 0x4000) && arg0->unk_38 == 3) {
        return 0;
    }
    if ((flags0 & 0x800) && !(flags1 & 0x800)) {
        return 1;
    }
    if (!(flags0 & 0x800) && (flags1 & 0x800)) {
        return 2;
    }
    if ((flags0 & 0x2) && !(flags1 & 0x2)) {
        return 1;
    }
    if ((flags1 & 0x2) && !(flags0 & 0x2)) {
        return 2;
    }
    if ((flags0 & 0x1) && !(flags1 & 0x3)) {
        return 1;
    }
    if ((flags1 & 0x1) && !(flags0 & 0x3)) {
        return 2;
    }
    return 3;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001CA0E0", func_001CAFB0);

/* Records the pair (0 and +0x0 of arg1 when arg2 is 0, 1 and +0x2C when it is 1 or 2) in one of 16 slots:
   a slot already holding the pair, else the first slot with -1 at +0x168. The slot's +0x1A8 counts up,
   its +0x1E8 clears; with arg2 0 and the bits below, it records the object func_0019CFF0 returns too. */
void func_001CB090(Obj_001CB090 *arg0, Sub_001CB090 *arg1, s32 arg2)
{
    s32 val168;
    s32 val128;
    s32 i;

    switch (arg2) {
    case 0:
        val168 = arg1->unk_0;
        val128 = 0;
        break;
    case 1:
    case 2:
        val168 = arg1->unk_2C;
        val128 = 1;
        break;
    default:
        return;
    }
    arg0->counter_114++;
    for (i = 0; i < 16; i++) {
        if (arg0->unk_128[i] == val128 && arg0->unk_168[i] == val168) {
            arg0->counter_1A8[i]++;
            arg0->unk_1E8[i] = 0;
            return;
        }
    }
    for (i = 0; i < 16; i++) {
        if (arg0->unk_168[i] == -1) {
            arg0->unk_128[i] = val128;
            arg0->unk_168[i] = val168;
            arg0->counter_1A8[i]++;
            arg0->unk_1E8[i] = 0;
            break;
        }
    }
    if (arg2 == 0 && (arg1->flags_1DC & 0x8) && (arg1->flags_1FC & 0x10) && !(arg1->flags_1E0 & 0x100000)) {
        func_001CB090(arg0, func_0019CFF0(arg1), 0);
    }
}
