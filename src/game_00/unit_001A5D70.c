#include "common.h"

#include "game_00/kindflags.h"

typedef struct Obj_001A9A00 {
    unsigned char unk_0[0x1E0];
    /* 0x1E0 */ u32 flags_1E0;
    unsigned char unk_1E4[8];
    /* 0x1EC */ u32 flags_1EC;
} Obj_001A9A00;

typedef struct Obj_001A9D80 {
    unsigned char unk_0[0x1F4];
    /* 0x1F4 */ int unk_1F4;
    unsigned char unk_1F8[0x49C - 0x1F8];
    float unk_49C;
    unsigned char unk_4A0[0x4EC - 0x4A0];
    float unk_4EC;
} Obj_001A9D80;

int func_001B7CC0();

void func_0015F060();

void func_0020CF00();

int func_001A6300(Obj28 *arg0);

typedef struct Elem_001A67F0 {
    unsigned char unk_0[8];
    /* 0x08 */ int unk_8;
} Elem_001A67F0;

typedef struct Sub_001A67F0 {
    unsigned char unk_0[0x24];
    /* 0x24 */ int flags_24;
    /* 0x28 */ int flags_28;
    unsigned char unk_2C[8];
    /* 0x34 */ int unk_34;
} Sub_001A67F0;

typedef struct Obj_001A67F0 {
    unsigned char unk_0[8];
    /* 0x008 */ int unk_8;
    unsigned char unk_C[0x1DC - 0xC];
    /* 0x1DC */ int flags_1DC;
    /* 0x1E0 */ int flags_1E0;
    /* 0x1E4 */ int flags_1E4;
    unsigned char unk_1E8[4];
    /* 0x1EC */ int flags_1EC;
    /* 0x1F0 */ int flags_1F0;
    /* 0x1F4 */ int flags_1F4;
    unsigned char unk_1F8[0x5C4 - 0x1F8];
    /* 0x5C4 */ int unk_5C4;
    unsigned char unk_5C8[0x24B0 - 0x5C8];
    /* 0x24B0 */ int unk_24B0;
    unsigned char unk_24B4[0x24CC - 0x24B4];
    /* 0x24CC */ int unk_24CC;
} Obj_001A67F0;

int func_00333670(void *arg0, int arg1);

typedef struct Obj_001A7470 {
    /* 0x000 */ u8 unk_0[0x1DC];
    /* 0x1DC */ s32 unk_1DC;
    /* 0x1E0 */ u8 unk_1E0[0xC];
    /* 0x1EC */ s32 unk_1EC;
    /* 0x1F0 */ u8 unk_1F0[0xA20];
    /* 0xC10 */ s32 unk_C10;
} Obj_001A7470;

typedef struct Entry_001A7470 {
    /* 0x00 */ void *unk_0;
    /* 0x04 */ u8 unk_4[8];
    /* 0x0C */ void *unk_C;
} Entry_001A7470;

typedef struct Slot_001A7470 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ struct Entry_001A7470 *unk_C;
} Slot_001A7470;

typedef struct Sub_001A7470 {
    /* 0x00 */ struct Slot_001A7470 *unk_0;
} Sub_001A7470;

typedef struct Item_001A7470 {
    /* 0x00 */ void *unk_0;
    /* 0x04 */ u8 unk_4[8];
    /* 0x0C */ void *unk_C;
} Item_001A7470;

typedef struct Obj_001A7474 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ struct Item_001A7470 *unk_C;
} Obj_001A7474;

typedef struct Elem_001A7470 {
    /* 0x00 */ struct Obj_001A7474 *unk_0;
} Elem_001A7470;

typedef struct Node_001A7470 {
    /* 0x000 */ u8 unk_0[0x1DC];
    /* 0x1DC */ s32 unk_1DC;
} Node_001A7470;

typedef struct Rec_001A7470 {
    /* 0x000 */ u8 unk_0[0x1DC];
    /* 0x1DC */ s32 unk_1DC;
} Rec_001A7470;

void func_001A66B0(void *);

s32 func_001AD2A0(void *, s32);

void func_001A7040(void *, void *);

extern s32 D_0051C858[];

void func_0015D130(void *, void *);

typedef struct Obj_001A6190 {
    /* 0x00 */ Obj28 unk_0;
    /* 0x1C */ f32 unk_1C[3];
} Obj_001A6190;

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001A5D70", func_001A5D70);

void func_001A6190(void *arg0, void *arg1, Obj_001A6190 *arg2)
{
    if (func_001A6300(&arg2->unk_0) == 0) {
        return;
    }
    if (arg0 != 0) {
        if (arg2->unk_0.unk_8 == 0) {
            func_0015D130(arg0, arg2->unk_0.unk_10);
        } else if (arg2->unk_0.flags & 4) {
            func_0020CF00(arg0, 3, arg2->unk_0.unk_8);
        } else {
            func_0015F060(arg0, arg2->unk_0.unk_8, arg2->unk_0.unk_10);
        }
    }
    if (arg1 != 0) {
        if (arg2->unk_0.unk_C == 0) {
            func_0015D130(arg1, arg2->unk_1C);
        } else {
            if (!(arg2->unk_0.flags & 8)) {
                func_0015F060(arg1, arg2->unk_0.unk_C, arg2->unk_1C);
                return;
            }
            func_0020CF00(arg1, 3, arg2->unk_0.unk_C);
        }
    }
}

void func_001A6290(int arg0, Obj28 *arg1)
{
    if (func_001A6300(arg1) == 0)
        return;
    if (arg1->flags & 4) {
        func_0020CF00(arg0, 3, arg1->unk_8);
    } else {
        func_0015F060(arg0, arg1->unk_8, &arg1->unk_C);
    }
}

int func_001A6300(Obj28 *arg0)
{
    switch (arg0->unk_0) {
    case 1:
        return func_001A6390(arg0);
    case 2:
        return func_001A6380(arg0);
    case 3:
        return func_001A6370(arg0);
    }
    return 0;
}

int func_001A6370(Obj28 *p)
{
    return p->flags & 1;
}

int func_001A6380(Obj28 *p)
{
    return p->flags & 1;
}

int func_001A6390(Obj28 *p)
{
    return p->flags & 1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001A5D70", func_001A63A0);

int func_001A6680(void *arg0, void *arg1, void *arg2, void *arg3)
{
    int r;

    r = func_001B7CC0(arg0, arg1, arg2, arg3);
    if (r != 0)
        return r;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001A5D70", func_001A66B0);

/* Returns 1 when arg3 passes every flag test for mode arg0 against arg2, else 0;
   modes 0 and 1 also ask func_00333670 about arg3 with 0x80 and 0x100. */
int func_001A67F0(int arg0, Elem_001A67F0 *arg1, Sub_001A67F0 *arg2, Obj_001A67F0 *arg3)
{
    int flags;
    int bits;

    if (arg1->unk_8 == arg3->unk_8)
        return 0;
    if (arg3->unk_24B0 > 0)
        return 0;
    if (arg3->flags_1DC & 0x80)
        return 0;
    flags = arg3->flags_1EC;
    if (flags & 1)
        return 0;
    if (arg3->flags_1F0 & 8)
        return 0;
    if (arg2->flags_28 & 0x10000)
        return 0;
    if (arg3->unk_24CC <= 0) {
        if (arg3->flags_1E4 & 0x200)
            return 0;
    }

    if (arg0 == 0) {
        if (flags & 0x10)
            return 0;
        if (func_00333670(arg3, 0x80) != 0)
            return 0;
        if (arg3->flags_1E0 & 0x2000000) {
            if (arg3->unk_5C4 / 256 == 0)
                return 0;
        }
    }

    if (arg0 == 0) {
        bits = arg2->flags_24;
        if (bits & 0x10) {
            if (!(arg3->flags_1E0 & 0x18) && !(arg3->flags_1E4 & 4))
                return 0;
        }
        if (bits & 0x20) {
            if (arg3->flags_1E0 & 6)
                return 0;
        }
        if (bits & 0x40) {
            if (arg3->flags_1E0 & 4)
                return 0;
        }
        if (bits & 0x80) {
            if ((arg3->flags_1E0 & 0x18) || (arg3->flags_1E4 & 4))
                return 0;
        }
        switch (arg2->unk_34) {
        case 0:
            if (arg3->flags_1F0 & 1)
                return 0;
            break;
        case 1:
            if (arg3->flags_1F0 & 2)
                return 0;
            break;
        case 2:
            if (arg3->flags_1F0 & 4)
                return 0;
            break;
        }
    }

    if (arg0 == 1) {
        if (func_00333670(arg3, 0x100) != 0)
            return 0;
    }

    bits = arg2->flags_28;
    if ((bits & 8) && !(bits & 0x10)) {
        if ((arg3->flags_1E0 & 0x600000) || (arg3->flags_1F4 & 0x4000))
            return 0;
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001A5D70", func_001A6AA0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001A5D70", func_001A7040);

void func_001A7470(Obj_001A7470 *arg0)
{
    Rec_001A7470 *sub;
    Elem_001A7470 *p;
    s32 i;
    s32 j;
    Node_001A7470 *sub2;
    Sub_001A7470 *q;
    Entry_001A7470 *cur;
    Item_001A7470 *p2;

    func_001A66B0(arg0);
    if (!(arg0->unk_C10 & 1)) {
        return;
    }
    if (func_001AD2A0(arg0, 1) == 0 || (arg0->unk_1EC & 1) || (arg0->unk_1DC & 0x80)) {
        return;
    }
    j = 0;
    q = (void *)D_0051C858;
    while (j < 2) {
        for (cur = q->unk_0->unk_C; cur != 0; cur = cur->unk_C) {
            sub2 = cur->unk_0;
            if (sub2->unk_1DC & 8) {
                func_001A7040(arg0, sub2);
            }
        }
        j++;
        q++;
    }
    i = 0;
    p = (void *)D_0051C858;
    while (i < 2) {
        for (p2 = p->unk_0->unk_C; p2 != 0; p2 = p2->unk_C) {
            sub = p2->unk_0;
            if (!(sub->unk_1DC & 8)) {
                func_001A7040(arg0, sub);
            }
        }
        i++;
        p++;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001A5D70", func_001A75D0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001A5D70", func_001A9320);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001A5D70", func_001A9950);

int func_001A9A00(Obj_001A9A00 *arg0)
{
    u32 v = arg0->flags_1E0;
    if (v & 0x20000)
        return 1;
    if (v & ~0x1107)
        return 0;
    return !(arg0->flags_1EC & 0x10000100);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001A5D70", func_001A9A50);

void func_001A9D80(Obj_001A9D80 *o)
{
    o->unk_49C = o->unk_4EC;
    o->unk_1F4 = o->unk_1F4 & ~4;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001A5D70", func_001A9DA0);
