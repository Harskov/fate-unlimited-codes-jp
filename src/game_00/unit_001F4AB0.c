#include "common.h"
#include "game_00/unit_001FE660.h"

extern s32 D_00501678[];

extern s32 D_0051FA30[];

extern s32 D_00522DB0[];

void func_001F59E0();

void func_0020F230();

typedef struct Obj_001F5500 {
    u8 unk_0[0x60];
    void *unk_60;
    u8 unk_64[0x13C];
    void *unk_1A0;
} Obj_001F5500;

extern s16 D_0051FAC0[];

void func_00179380();

extern s32 D_0051FAC4[];

void func_001795F0();

typedef struct Obj_001F5AD0 {
    /* 0x00 */ s32 flags;
    u8 unk_4[0x1C];
    s16 *unk_20;
    s16 *unk_24;
} Obj_001F5AD0;

typedef struct Sub_001F4FA0 {
    u8 pad_0[0xC];
    s32 unk_C;
} Sub_001F4FA0;

typedef struct Obj_001AD460 {
    int unk_0;
    u8 unk_4[8];
    Sub_001F4FA0 *unk_C;
    u8 unk_10[0x20];
    u8 unk_30[0x10];
} Obj_001AD460;

Obj_001AD460 *func_001F51B0(s32, s32);
Obj_001AD460 *func_001F5AD0(Obj_001F5AD0 *arg0, s32 arg1, s32 arg2);

typedef struct Obj_001F5980 {
    s32 unk_0;
    u8 pad_4[4];
    /* 0x08 */ struct Obj_001F5980 *next;
} Obj_001F5980;

extern Obj_001F5980 *D_0051FACC[];

extern f32 D_0051FA80[][4];

extern f32 D_0051FA40[][4];

void func_00178060();

void func_0020D070(f32 (*)[4]);

typedef struct Elem_001F4B00 {
    u8 unk_0[0x2C];
    s32 unk_2C;
} Elem_001F4B00;

typedef struct Sub_001F4B00 {
    Elem_001F4B00 *unk_0;
    u8 pad_4[4];
    /* 0x08 */ struct Sub_001F4B00 *next;
} Sub_001F4B00;

typedef struct Obj_001F4B00 {
    u8 unk_0[0x28];
    Sub_001F4B00 *unk_28;
} Obj_001F4B00;

int func_002E6C10(int);

typedef struct Obj_001F5490 {
    /* 0x00 */ u32 flags;
    u8 unk_4[0x184];
    void *unk_188;
    void *unk_18C;
    void *unk_190;
} Obj_001F5490;

void func_002A7C48();

void func_002A7038();

typedef struct Sub_001F4AB0 {
    void *unk_0;
    u8 pad_4[4];
    /* 0x08 */ struct Sub_001F4AB0 *next;
} Sub_001F4AB0;

typedef struct Obj_001F4AB0 {
    u8 unk_0[0x28];
    Sub_001F4AB0 *unk_28;
} Obj_001F4AB0;

typedef struct Elem_001F4FD0 {
    u8 unk_0[0xC];
    Sub_001F4FA0 *unk_C;
    u8 unk_10[0xE0];
} Elem_001F4FD0;

struct Sub_001F4FD0;

typedef struct Obj_001F4FD0 {
    /* 0x00 */ u32 flags;
    u8 unk_4[0x24];
    struct Sub_001F4FD0 *unk_28;
    u8 unk_2C[0x40];
    Elem_001F4FD0 *unk_6C;
} Obj_001F4FD0;

typedef struct Sub_001F4FD0 {
    Obj_001F4FD0 *unk_0;
    u8 pad_4[4];
    /* 0x08 */ struct Sub_001F4FD0 *next;
} Sub_001F4FD0;

s32 func_001619C0(Obj_001F4FD0 *arg0, s32 arg1);

typedef struct Obj_001F5150 {
    /* 0x00 */ u8 unk_0[0x60];
    /* 0x60 */ s16 *unk_60;
    /* 0x64 */ u8 unk_64[8];
    /* 0x6C */ s32 unk_6C;
} Obj_001F5150;

typedef struct Obj_001F4B50 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0x1C];
    /* 0x20 */ u8 unk_20[0xc];
    /* 0x2C */ s32 counter;
} Obj_001F4B50;

typedef struct Sub_001F4B50 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0x1C];
    /* 0x20 */ u8 unk_20[0xc];
    /* 0x2C */ s32 unk_2C;
    /* 0x30 */ struct Obj_001F4B50 *unk_30;
} Sub_001F4B50;

// Returns the arg1-th entry, counting from 1, of the list at +0x28; an entry of 1 ends the list.
// With arg1 0 it returns the object itself.
void *func_001F4AB0(Obj_001F4AB0 *arg0, s32 arg1)
{
    Sub_001F4AB0 *link;
    void *entry;
    s32 i;

    i = 1;
    if (arg1 == 0)
        return arg0;
    link = arg0->unk_28;
    entry = link->unk_0;
    while (entry != (void *)1) {
        if (i == arg1)
            return entry;
        link = link->next;
        entry = link->unk_0;
        i++;
    }
    return 0;
}

void *func_001F4B00(Obj_001F4B00 *arg0, s32 arg1)
{
    Sub_001F4B00 *link;
    Elem_001F4B00 *elem;

    if (arg1 == 0)
        return arg0;
    link = arg0->unk_28;
    elem = link->unk_0;
    while (elem != (Elem_001F4B00 *)1) {
        if (elem->unk_2C == arg1)
            return elem;
        link = link->next;
        elem = link->unk_0;
    }
    return 0;
}

void *func_001F4B50(Obj_001F4B50 *arg0, Sub_001F4B50 *arg1, s32 arg2)
{
    arg0->unk_0 |= 0x40000;
    arg1->unk_0 |= 0x80000;
    arg1->unk_30 = arg0;
    arg0->counter++;
    func_001795F0(arg1, arg1->unk_20, arg0->unk_20);
    arg1->unk_2C = arg0->counter;
    if (arg2 >= 0) {
        arg1->unk_2C = arg2;
    }
    return arg1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F4AB0", func_001F4BE0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F4AB0", func_001F4C80);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F4AB0", func_001F4E20);

s32 func_001F4FA0(s32 arg0, s32 arg1)
{
    Obj_001AD460 *p;

    p = func_001F51B0(arg0, arg1);
    if (p != 0)
        return func_002E6C10(p->unk_C->unk_C);
    return 0;
}

// Looks arg1 up in arg0's table, then in each object of arg0's list (ended by
// the sentinel 1) whose word at 0 has bit 0x400000 clear; the first index found
// selects the entry of arg0's array at 0x6C, whose value goes to func_002E6C10.
s32 func_001F4FD0(Obj_001F4FD0 *arg0, s32 arg1)
{
    Sub_001F4FD0 *node;
    Obj_001F4FD0 *p;
    s32 i;

    i = func_001619C0(arg0, arg1);
    if (i >= 0)
        return func_002E6C10(arg0->unk_6C[i].unk_C->unk_C);
    node = arg0->unk_28;
    p = node->unk_0;
    while (p != (Obj_001F4FD0 *)1) {
        if (!(p->flags & 0x400000)) {
            i = func_001619C0(p, arg1);
            if (i >= 0)
                return func_002E6C10(arg0->unk_6C[i].unk_C->unk_C);
        }
        node = node->next;
        p = node->unk_0;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F4AB0", func_001F50B0);

s32 func_001F5150(Obj_001F5150 *arg0, s32 arg1)
{
    s16 *t;

    t = arg0->unk_60;
    if (t == 0) {
        return -1;
    }
    if (t[0] <= 0) {
        return -1;
    }
    if (arg1 >= t[0]) {
        return -1;
    }
    if (arg0->unk_6C == 0) {
        return -1;
    }
    return (t[arg1 + 1] < 0) ? (-1) : (arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F4AB0", func_001F51B0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F4AB0", func_001F5280);

void func_001F5300(void)
{
    void *p;

    while (1) {
        p = (void *)func_001F5980(0);
        if (p == 0)
            break;
        func_001F5340(p);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F4AB0", func_001F5340);

void func_001F5490(Obj_001F5490 *arg0)
{
    void *p;

    if (arg0->flags & 0x80000000) {
        p = arg0->unk_190;
        if (p != 0) {
            func_002A7C48(p);
        }
        p = arg0->unk_188;
        if (p != 0) {
            func_002A7038(p);
        }
        p = arg0->unk_18C;
        if (p != 0) {
            func_002A7038(p);
        }
    }
}

void func_001F5500(Obj_001F5500 *arg0)
{
    void *p;

    p = arg0->unk_60;
    if (p != 0) {
        func_0020F230(D_00522DB0, p);
    }
    p = arg0->unk_1A0;
    if (p != 0) {
        func_0020F230(D_00522DB0, p);
    }
    func_001F59E0(arg0);
    func_0020F230(D_00522DB0, arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F4AB0", func_001F5570);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F4AB0", func_001F58F0);

s32 func_001F5980(s32 arg0)
{
    s32 i;
    Obj_001F5980 *p;

    if (arg0 < 0)
        return 0;
    if (arg0 >= D_0051FAC0[0])
        return 0;
    p = D_0051FACC[0];
    i = 0;
    while (p->unk_0 != 1) {
        if (i == arg0)
            return p->unk_0;
        p = p->next;
        i++;
    }
    return 0;
}

void func_001F59E0(s32 arg0)
{
    D_0051FAC0[0]--;
    func_00179380(arg0 + 4);
}

void func_001F5A00(s32 arg0)
{
    D_0051FAC0[0]++;
    func_001795F0(arg0, arg0 + 4, D_0051FAC4);
}

void func_001F5A30(void)
{
    D_0051FA30[0] = (s32)func_001FF000(D_00501678, 0x04000040);
}

void func_001F5A60(void)
{
    D_0051FAC0[0] = 0;
    func_00178060(D_0051FAC4);
    func_0020D070(D_0051FA80);
    func_0020D070(D_0051FA40);
}

s32 func_001F5AA0(Obj_001F5AD0 *arg0, s32 arg1, s32 arg2)
{
    Obj_001AD460 *p;

    p = func_001F5AD0(arg0, arg1, arg2);
    if (p != 0)
        return func_002E6C10(p->unk_C->unk_C);
    return 0;
}

Obj_001AD460 *func_001F5AD0(Obj_001F5AD0 *arg0, s32 arg1, s32 arg2)
{
    s16 *table;

    if (arg0->flags & 4) {
        table = arg0->unk_24;
    } else {
        table = arg0->unk_20;
    }
    if (arg2 < table[0]) {
        arg2 = table[arg2 + 1];
    }
    return func_001F51B0(arg1, arg2);
}
