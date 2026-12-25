#include "common.h"
#include "game_model/obj_0036EBE0.h"
#include "libc.h"

extern s32 D_00532048[];

extern s32 D_00532060[];

typedef struct Obj_00532060 {
    /* 0x00 */ s32 unk_0;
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

INCLUDE_ASM("asm/nonmatchings/game_02/unit_0036D830", func_0036D830);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_0036D830", func_0036D890);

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
        if (bank->unk_0[i].unk_0 & 1) {
            bank->unk_0[i].unk_0 &= ~2;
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
        if (bank->unk_0[i].unk_0 & 1) {
            bank->unk_0[i].unk_0 |= 2;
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

    node = (Obj_0036E8C0 *)D_00532048[0];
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

    node = (Obj_0036E8C0 *)D_00532048[0];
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
    head = (void *)D_00532048[0];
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
            D_00532048[0] = (s32)func_0015A410(func_0015A360(p));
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
            D_00532048[0] = (s32)func_0015A410(func_0015A360(p));
            return;
        }
    }
}

/* walks the list held in D_00532048, sets each entry's object word to 0xF0 and hands the object
   to func_0036E6D0 and func_0020F230, then passes the list head to func_0015A2E0 and clears it */
void func_0036EA30(void)
{
    Obj_0036E8C0 *node = (Obj_0036E8C0 *)D_00532048[0];
    Obj_0036E6D0 *obj;

    if (node != 0) {
        while (node != 0) {
            obj = node->unk_C;
            obj->unk_0 = 0xF0;
            func_0036E6D0(obj, 1);
            func_0020F230(D_00522DB0, obj);
            node = node->next;
        }
        func_0015A2E0(D_00532048[0]);
        D_00532048[0] = 0;
    }
}

void func_0036EAC0(void)
{
    D_00532048[0] = 0;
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
