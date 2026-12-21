#include "common.h"

typedef struct Obj_00358C00 {
    u8 pad_0[0x10];
    /* 0x10 */ s32 flags_10;
    /* 0x14 */ s32 flags_14;
    /* 0x18 */ s32 flags_18;
    u8 pad_1C[0x150 - 0x1C];
    s32 unk_150;
} Obj_00358C00;

typedef struct Obj_00358DF0 {
    u8 pad_0[0xC];
    /* 0x0C */ s32 unk_C;
} Obj_00358DF0;

extern f32 D_005073C0[];

typedef struct Sub_003591D0 {
    u8 pad_0[0x4];
    /* 0x004 */ s32 unk_4;
    u8 pad_8[0x1F8 - 0x8];
    /* 0x1F8 */ s32 flags;
} Sub_003591D0;

typedef struct Obj_003591D0 {
    u8 pad_0[0x4];
    /* 0x0004 */ s32 unk_4;
    u8 pad_8[0x4];
    /* 0x000C */ s32 unk_C;
    u8 pad_10[0x1DC - 0x10];
    /* 0x01DC */ s32 flags_1DC;
    /* 0x01E0 */ s32 flags_1E0;
    /* 0x01E4 */ s32 flags_1E4;
    u8 pad_1E8[0x4];
    /* 0x01EC */ s32 unk_1EC;
    u8 pad_1F0[0x4];
    /* 0x01F4 */ s32 flags_1F4;
    u8 pad_1F8[0x53C - 0x1F8];
    /* 0x053C */ s32 unk_53C;
    u8 pad_540[0x548 - 0x540];
    /* 0x0548 */ s32 unk_548;
    u8 pad_54C[0x5C4 - 0x54C];
    /* 0x05C4 */ s32 unk_5C4;
    u8 pad_5C8[0x2440 - 0x5C8];
    /* 0x2440 */ s32 unk_2440;
    u8 pad_2444[0x24B0 - 0x2444];
    /* 0x24B0 */ s32 unk_24B0;
    u8 pad_24B4[0x24C4 - 0x24B4];
    /* 0x24C4 */ s32 unk_24C4;
    u8 pad_24C8[0x2508 - 0x24C8];
    /* 0x2508 */ Sub_003591D0 *unk_2508;
} Obj_003591D0;

typedef struct Elem_00522EA0 {
    /* 0x00 */ s32 unk_0;
    u8 pad_4[0x64 - 0x4];
} Elem_00522EA0;

extern Elem_00522EA0 D_00522EA0[];

s32 func_001B0550(s32, s32);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00358320", func_00358320);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00358320", func_00358450);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00358320", func_00358550);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00358320", func_003586C0);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00358320", func_00358970);

f32 func_00358B50(s32 arg0)
{
    f32 r;

    r = (2.0f * ((f32)arg0 / 100.0f)) / 100.0f;
    if (r <= 0.01f) {
        r = 0.01f;
    }
    return r;
}

s32 func_00358BB0(Obj_00358C00 *arg0, Obj_00358C00 *arg1, s32 arg2)
{
    s32 kind0;

    kind0 = arg0->unk_150;
    if (kind0 == 0x19 && arg1->unk_150 != 0x19) {
        arg2 = 1;
    }
    if (kind0 != 0x19 && arg1->unk_150 == 0x19) {
        arg2 = 2;
    }
    return arg2;
}

s32 func_00358C00(Obj_00358C00 *arg0, Obj_00358C00 *arg1)
{
    s32 r;
    s32 flags0;
    s32 flags1;

    r = 1;
    if (arg0->unk_150 == 0x10 && arg1->unk_150 == 0x10) {
        r = 0;
    }
    flags0 = arg0->flags_18;
    if ((flags0 & 0x4) && (arg1->flags_10 & 0x1)) {
        r = 0;
    }
    flags1 = arg1->flags_18;
    if ((flags1 & 0x4) && (arg0->flags_10 & 0x1)) {
        r = 0;
    }
    if ((flags0 & 0x8) && (arg1->flags_10 & 0x2)) {
        r = 0;
    }
    if ((flags1 & 0x8) && (arg0->flags_10 & 0x2)) {
        r = 0;
    }
    if ((flags0 & 0x20) && (arg1->flags_14 & 0x400000)) {
        r = 0;
    }
    if ((flags1 & 0x20) && (arg0->flags_14 & 0x400000)) {
        r = 0;
    }
    return r;
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00358320", func_00358D00);

f32 func_00358DF0(Obj_00358DF0 *arg0)
{
    return D_005073C0[arg0->unk_C];
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00358320", func_00358E10);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00358320", func_00358EE0);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00358320", func_00358FF0);

// Checks the object's state words; when both table lookups through func_001B0550 report bits 0x70, sets state 0xC9 and its flags.
void func_003591D0(Obj_003591D0 *arg0)
{
    Sub_003591D0 *sub;
    s32 idx;
    s32 state;
    s32 flags;
    s32 first;
    s32 second;
    s32 hit;

    sub = arg0->unk_2508;
    if (arg0->unk_C != 2)
        return;
    idx = arg0->unk_4;
    if (idx >= 2)
        return;
    if (arg0->unk_2440 != 0)
        return;
    state = arg0->unk_53C;
    if (state == 0xC9)
        return;
    if (sub == 0)
        return;
    if (!(sub->flags & 0x8))
        return;
    flags = arg0->flags_1E0;
    if (flags & 0x100000)
        return;
    if (arg0->flags_1DC & 0x1000)
        return;
    if (!(arg0->flags_1F4 & 0x18000))
        return;
    if (flags & 0x18)
        return;
    if (arg0->flags_1E4 & 0x4)
        return;
    if (state == 0x3A || state == 0x3C) {
        if (arg0->unk_5C4 == 0)
            return;
    }

    first = func_001B0550(idx, D_00522EA0[idx].unk_0);
    second = func_001B0550(sub->unk_4, D_00522EA0[sub->unk_4].unk_0);
    hit = 0;
    if ((first & 0x70) == 0x70)
        hit = 1;
    if ((second & 0x80000) && (second & 0x70) == 0x70)
        hit = 1;
    if (hit != 0) {
        arg0->flags_1DC |= 0x400;
        arg0->unk_548 = 0xC9;
        arg0->unk_24C4 = 2;
        arg0->unk_24B0 = 2;
        arg0->unk_1EC |= 0x4000D0;
    }
}
