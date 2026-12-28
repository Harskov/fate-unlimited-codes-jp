#include "common.h"
#include "game_model/obj_0036EBE0.h"
#include "libc.h"

extern s32 D_00532048;

extern s32 D_00532060[];

typedef struct Obj_00532060 {
    /* 0x00 */ s32 flags;
    u8 pad_4[0xC];
    f32 unk_10;
    u8 pad_14[0x54];
} Obj_00532060;

typedef struct Obj_0036D830 {
    /* 0x00 */ Obj_00532060 unk_0[16];
} Obj_0036D830;

typedef struct Entry {
    u8 unk_0[0x14];
    f32 unk_14[8];
    u8 unk_34[0x34];
} Entry;

typedef struct Slot {
    Entry unk_0[16];
} Slot;

typedef struct Sub_0036E6D0 {
    u8 pad_0[0xC];
    s32 unk_C;
    u8 pad_10[0x1CC];
    /* 0x1DC */ s32 flags;
} Sub_0036E6D0;

typedef struct Obj_0036E6D0 {
    s32 unk_0;
    Sub_0036E6D0 *unk_4;
    /* 0x08 */ struct Obj_0036E510 *unk_8;
} Obj_0036E6D0;

typedef s32 (*Handler_0036E6D0)(Obj_0036E6D0 *, s32);

extern Handler_0036E6D0 D_004DCB10[];

void func_0036CE00();

typedef struct Obj_0036E8C0 {
    s32 unk_0;
    s32 unk_4;
    /* 0x08 */ struct Obj_0036E8C0 *next;
    Obj_0036E6D0 *unk_C;
} Obj_0036E8C0;

typedef struct Elem_0036E510 {
    /* 0x00 */ u8 unk_0[0x4];
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ u8 unk_8[0x1C];
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ s32 unk_2C;
    /* 0x30 */ u8 unk_30[0x80];
} Elem_0036E510;

typedef struct Obj_0036E510 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ s32 count;
    /* 0x08 */ struct Elem_0036E510 *unk_8;
    u8 unk_C[0x5C];
} Obj_0036E510;

s32 func_0036E6D0(Obj_0036E6D0 *arg0, s32 arg1);

extern s32 D_00522DB0[];

void func_0020F230(s32 *arg0, Obj_0036E6D0 *arg1);

void func_0015A2E0(s32 arg0);

typedef struct Obj_0036E930 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ void *unk_4;
    /* 0x08 */ void *unk_8;
    /* 0x0C */ void *unk_C;
} Obj_0036E930;

void *func_0015A360(void *);

void *func_0015A410(void *);

typedef struct Obj_0036E630 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ void *unk_8;
} Obj_0036E630;

void *func_0020F180(s32 *, s32);

typedef struct Sub_00532060 {
    /* 0x00 */ Obj_0036E510 unk_0[16];
} Sub_00532060;

typedef struct Obj_0036E2B0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 pad_4[0x38];
    /* 0x3C */ s32 unk_3C;
} Obj_0036E2B0;

s32 *func_0016D020(s32, s32);

typedef struct Entry_0036D890 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ u8 unk_8[8];
    /* 0x10 */ f32 unk_10[4][4];
} Entry_0036D890;

typedef struct Elem_0036D890 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ Entry_0036D890 *unk_8;
    /* 0x0C */ f32 (*unk_C)[4];
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ f32 unk_14[3];
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ f32 unk_30[3];
    /* 0x3C */ f32 unk_3C[3];
    /* 0x48 */ f32 unk_48[3];
    /* 0x54 */ f32 unk_54[3];
    /* 0x60 */ u8 unk_60[4];
    /* 0x64 */ f32 unk_64;
    /* 0x68 */ f32 unk_68;
    /* 0x6C */ f32 unk_6C;
    /* 0x70 */ f32 unk_70[4][4];
} Elem_0036D890;

typedef struct Obj_0036D890 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ Elem_0036D890 *unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ u8 unk_10[4];
    /* 0x14 */ f32 unk_14[8];
    /* 0x34 */ char unk_34[0x20];
    /* 0x54 */ s32 unk_54;
    /* 0x58 */ u8 unk_58[8];
    /* 0x60 */ s32 unk_60;
    /* 0x64 */ s32 unk_64;
} Obj_0036D890;

typedef struct Node_0036D890 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0x1C];
    /* 0x20 */ f32 unk_20;
    /* 0x24 */ f32 unk_24;
    /* 0x28 */ f32 unk_28;
} Node_0036D890;

typedef struct Sub_0036D890 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ f32 unk_10[3];
    /* 0x1C */ u8 unk_1C[0xD4];
} Sub_0036D890;

void func_0015D130(void *, void *);

Entry_0036D890 *func_00171E40(s32, s32);

void func_0020D040(void *, void *);

int func_002E6C10(void *);

void func_0035A940(s32, Sub_0036D890 *, s32);

s32 func_0036E630(Obj_0036E630 *arg0, s32 arg1);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_0036D830", func_0036D830);

// fills arg1 with arg3 elements, one for each bone index in arg4 of the model arg2: its frame and matrix, the four
// vectors arg6 holds for it and its size arg7; the five numbers of arg5 are taken only where unk_14 is still all 0
s32 func_0036D890(void *arg0, Obj_0036D890 *arg1, s32 arg2, s32 arg3, s32 *arg4, f32 *arg5, f32 (*arg6)[4][3], f32 *arg7, s32 arg8, s32 arg9, char *arg10)
{
    Sub_0036D890 bone;
    Node_0036D890 *node;
    s32 i;

    if (arg0 == 0) {
        return 0;
    }
    if (arg2 == 0) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    func_0036E630((Obj_0036E630 *)arg1, arg3);
    if (!arg1->unk_14[0] && !arg1->unk_14[1] && !arg1->unk_14[2] && !arg1->unk_14[3]
        && !arg1->unk_14[4] && !arg1->unk_14[5] && !arg1->unk_14[6] && !arg1->unk_14[7]) {
        arg1->unk_14[0] = arg5[0];
        arg1->unk_14[1] = arg5[1];
        arg1->unk_14[2] = arg5[2];
        arg1->unk_14[3] = arg5[3];
        arg1->unk_14[4] = arg5[4];
    }
    for (i = 0; i < arg3; i++) {
        arg1->unk_8[i].unk_4 = arg4[i];
        arg1->unk_8[i].unk_8 = func_00171E40(arg2, arg1->unk_8[i].unk_4);
        arg1->unk_8[i].unk_C = arg1->unk_8[i].unk_8->unk_10;
        arg1->unk_8[i].unk_10 = func_002E6C10(arg1->unk_8[i].unk_8);
        arg1->unk_8[i].unk_20 = arg1->unk_8[i].unk_8->unk_4;
        func_0020D040(arg1->unk_8[i].unk_70, arg1->unk_8[i].unk_C);
        func_0015D130(arg1->unk_8[i].unk_30, arg6[i][0]);
        func_0015D130(arg1->unk_8[i].unk_3C, arg6[i][1]);
        func_0015D130(arg1->unk_8[i].unk_48, arg6[i][2]);
        func_0015D130(arg1->unk_8[i].unk_54, arg6[i][3]);
        arg1->unk_8[i].unk_68 = arg7[i];
        node = (Node_0036D890 *)func_0016D020(arg2, 3);
        if (node == 0) {
            arg1->unk_8[i].unk_64 = 1.0f;
        } else {
            arg1->unk_8[i].unk_64 = (node->unk_20 + node->unk_24 + node->unk_28) / 3.0f;
        }
        arg1->unk_8[i].unk_6C = arg1->unk_8[i].unk_68 * arg1->unk_8[i].unk_64;
        func_0035A940(arg2, &bone, arg1->unk_8[i].unk_4);
        func_0015D130(arg1->unk_8[i].unk_14, bone.unk_10);
        node = (Node_0036D890 *)func_0016D020(arg2, arg1->unk_8[i].unk_4);
        node->unk_0 |= 0x400000;
        node->unk_0 &= ~0xE00;
    }
    arg1->unk_C = arg8;
    arg1->unk_0 = 1;
    if (arg9 != 0) {
        arg1->unk_0 |= arg9;
    }
    strcpy(arg1->unk_34, arg10);
    arg1->unk_54 = 0;
    arg1->unk_60 = 0;
    arg1->unk_64 = 0;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_0036D830", func_0036DC20);

void func_0036DFB0(s32 *arg0, s32 arg1, s32 arg2, f32 arg3)
{
    if (arg2 < 8) {
        ((Slot *)D_00532060)[*arg0].unk_0[arg1].unk_14[arg2] = arg3;
    }
}

void func_0036E020(s32 *arg0, s32 arg1, f32 *arg2)
{
    Entry *entry;
    s32 i;

    entry = &((Slot *)D_00532060)[*arg0].unk_0[arg1];
    for (i = 0; i < 8; i++)
        entry->unk_14[i] = arg2[i];
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_0036D830", func_0036E0A0);

void func_0036E140(s32 *arg0, s32 arg1, f32 arg2)
{
    Obj_0036D830 *bank;

    if (arg0 != 0) {
        bank = (Obj_0036D830 *)D_00532060 + *arg0;
        if (bank != 0 && arg1 >= 0 && arg1 < 16) {
            bank->unk_0[arg1].unk_10 = arg2;
        }
    }
}

void func_0036E1B0(s32 *arg0)
{
    Obj_0036D830 *bank;
    s32 i;

    if (arg0 == 0) {
        return;
    }
    bank = (Obj_0036D830 *)D_00532060 + *arg0;
    if (bank == 0) {
        return;
    }
    for (i = 0; i < 16; i++) {
        if (bank->unk_0[i].flags & 1) {
            bank->unk_0[i].flags &= ~2;
        }
    }
}

void func_0036E230(s32 *arg0)
{
    Obj_0036D830 *bank;
    s32 i;

    if (arg0 == 0) {
        return;
    }
    bank = (Obj_0036D830 *)D_00532060 + *arg0;
    if (bank == 0) {
        return;
    }
    for (i = 0; i < 16; i++) {
        if (bank->unk_0[i].flags & 1) {
            bank->unk_0[i].flags |= 2;
        }
    }
}

void func_0036E2B0(Obj_0036E2B0 *arg0, s32 arg1)
{
    Sub_00532060 *bank;
    s32 *word;
    s32 i;

    if (!arg0) {
        return;
    }
    bank = (Sub_00532060 *)D_00532060 + arg0->unk_0;
    if (!bank || arg1 < 0 || arg1 >= 16) {
        return;
    }
    bank->unk_0[arg1].flags &= ~2;
    for (i = 0; i < bank->unk_0[arg1].count; i++) {
        word = func_0016D020(arg0->unk_3C, bank->unk_0[arg1].unk_8[i].unk_4);
        if (word) {
            *word |= 0xE00;
            *word &= ~0x400000;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_0036D830", func_0036E3E0);

// finds the first listed object whose +4 is arg0 and clears three words of every element
// in its flagged entries; returns 1 when it found one, 0 otherwise
s32 func_0036E510(Sub_0036E6D0 *arg0)
{
    Obj_0036E8C0 *node;
    Obj_0036E6D0 *obj;
    Obj_0036E510 *entry;
    s32 i;
    s32 j;

    node = (Obj_0036E8C0 *)D_00532048;
    if (node == 0)
        return 0;
    while (node != 0) {
        if (node->unk_0 != 0) {
            obj = node->unk_C;
            if (obj != 0 && obj->unk_4 == arg0) {
                if (obj->unk_0 == 1)
                    func_0036E6D0(obj, 1);
                for (i = 0; i < 16; i++) {
                    entry = &obj->unk_8[i];
                    if (entry->flags & 1) {
                        for (j = 0; j < entry->count; j++) {
                            entry->unk_8[j].unk_2C = 0;
                            entry->unk_8[j].unk_28 = 0;
                            entry->unk_8[j].unk_24 = 0;
                        }
                    }
                }
                return 1;
            }
        }
        node = node->next;
    }
    return 0;
}

s32 func_0036E630(Obj_0036E630 *arg0, s32 arg1)
{
    if (arg0 == 0) {
        return 0;
    }
    if (arg0 != 0 && arg1 > 0) {
        arg0->unk_4 = arg1;
        arg0->unk_8 = func_0020F180(D_00522DB0, arg1 * 0xB0);
        if (arg0->unk_8 != 0) {
            memset(arg0->unk_8, 0, arg1 * 0xB0);
            return 1;
        }
    }
    return 0;
}

s32 func_0036E6D0(Obj_0036E6D0 *arg0, s32 arg1)
{
    Sub_0036E6D0 *sub;
    Handler_0036E6D0 handler;

    if (arg0 == 0)
        return 0;
    sub = arg0->unk_4;
    handler = D_004DCB10[sub->unk_C];
    if (handler == 0)
        return 0;
    if (arg0->unk_0 == 1 && arg1 == 0 && (sub->flags & 0x80000))
        return 0;
    return handler(arg0, 0);
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_0036D830", func_0036E750);

void func_0036E8C0(void)
{
    Obj_0036E8C0 *node;

    node = (Obj_0036E8C0 *)D_00532048;
    if (node != 0) {
        while (node != 0) {
            if (node->unk_0 != 0)
                func_0036E6D0(node->unk_C, 0);
            node = node->next;
        }
    }
}

void func_0036E930(void *arg0)
{
    Obj_0036E6D0 *obj;
    Obj_0036E930 *p;
    Obj_0036E930 *next;
    Obj_0036E930 *head;

    if (arg0 == 0) {
        return;
    }
    head = (void *)D_00532048;
    if (head == 0) {
        return;
    }
    for (p = head; p != 0; p = next) {
        obj = p->unk_C;
        next = p->unk_8;
        if (arg0 == obj) {
            obj->unk_0 = 0xF0;
            func_0036E6D0(obj, 1);
            func_0020F230(D_00522DB0, obj);
            p->unk_C = 0;
            D_00532048 = (s32)func_0015A410(func_0015A360(p));
            return;
        }
    }
    for (p = head; p != 0; p = next) {
        obj = p->unk_C;
        next = p->unk_4;
        if (arg0 == obj) {
            obj->unk_0 = 0xF0;
            func_0036E6D0(obj, 1);
            func_0020F230(D_00522DB0, obj);
            p->unk_C = 0;
            D_00532048 = (s32)func_0015A410(func_0015A360(p));
            return;
        }
    }
}

/* walks the list held in D_00532048, sets each entry's object word to 0xF0 and hands the object
   to func_0036E6D0 and func_0020F230, then passes the list head to func_0015A2E0 and clears it */
void func_0036EA30(void)
{
    Obj_0036E8C0 *node = (Obj_0036E8C0 *)D_00532048;
    Obj_0036E6D0 *obj;

    if (node != 0) {
        while (node != 0) {
            obj = node->unk_C;
            obj->unk_0 = 0xF0;
            func_0036E6D0(obj, 1);
            func_0020F230(D_00522DB0, obj);
            node = node->next;
        }
        func_0015A2E0(D_00532048);
        D_00532048 = 0;
    }
}

void func_0036EAC0(void)
{
    D_00532048 = 0;
    memset(D_00532060, 0, 0x4100);
}

s32 func_0036EAE0(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_0036EAF0(Obj_0036EBE0_A *arg0, s32 *arg1)
{
    s32 v = *arg1;
    if ((v & 1) && (v & 2)) {
        func_0036CE00(arg0, arg1, arg0->unk_4->unk_3C, 1);
    }
}
