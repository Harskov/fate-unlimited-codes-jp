#include "common.h"
#include "libc.h"
#include "types.h"
#include "game_00/unit_002240B0.h"

typedef struct Obj_00222930 {
    /* 0x00 */ s32 unk_0;
} Obj_00222930;

#include "game_00/obj_00527A00.h"

typedef struct Obj_00223940 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 pad_4[2];
    /* 0x06 */ u16 unk_6;
    /* 0x08 */ u16 unk_8;
    /* 0x0A */ u16 unk_A;
    /* 0x0C */ u8 *unk_C;
    /* 0x10 */ u8 *unk_10;
    /* 0x14 */ u8 *unk_14;
    /* 0x18 */ u8 *unk_18;
} Obj_00223940;

extern s32 D_00522DB0[];

extern u8 *func_0020F180(s32 *pool, s32 size);

extern u8 *(*D_003DF660[])(Obj_00225720 *, s32 *, u8 *);

void func_002052F0();

typedef struct Obj_00223FD0 {
    /* 0x00 */ Obj_00222930 *unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ u8 pad_8[8];
} Obj_00223FD0;

void func_00167130();

void func_001795F0();

typedef struct Sub_002238B0 {
    u8 pad_0[0x38];
    /* 0x38 */ s32 unk_38;
} Sub_002238B0;

typedef struct Elem_002238B0 {
    u8 pad_0[0xC];
    /* 0x0C */ s32 *flags;
} Elem_002238B0;

typedef struct Obj_002238B0 {
    u8 pad_0[0x4];
    /* 0x04 */ u16 flags;
    u8 pad_6[0x6];
    /* 0x0C */ Sub_002238B0 *unk_C;
    u8 pad_10[0xC];
    /* 0x1C */ Elem_002238B0 *unk_1C;
} Obj_002238B0;

void func_00200690(s32 *arg0, s32 arg1);

void func_0020F230(s32 *arg0, void *arg1);

void func_00223EF0(s32 arg0);

void func_00179380(void *);

typedef struct Obj_00223760 {
    /* 0x00 */ void *unk_0;
} Obj_00223760;

extern s32 D_0051D890[];

extern s32 D_00522E20[];

extern s32 D_00522E90[];

extern s32 D_00522EF4[];

#include "game_00/obj_005231C0.h"

extern s32 D_00523900[];

extern s32 D_00523AF0[];

extern s32 D_00523D50[];

extern s32 D_00531B60[];

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00222930", func_00222930);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00222930", func_002229D0);

/* Stores arg2 and the value its bits select, then walks the byte stream at unk_14,
   each byte indexing the handler table D_003DF660, with unk_4 held at 0xFFFD0001
   meanwhile; returns 1 when the stream ran, 0 otherwise. */
s32 func_00222A70(Obj_00225720 *arg0, s32 arg1, s32 arg2)
{
    Obj_002240B0 *s;
    s32 *p60;
    u8 *p;
    s32 saved;

    s = arg0->unk_C;
    s->unk_18 = arg2;
    s->unk_C = 0;
    if (s->flags_10 & 0x7F) {
        if (arg2 & 0x10)
            s->unk_C = 1;
        if (arg2 & 0x20)
            s->unk_C = 2;
        if (arg2 & 0x40)
            s->unk_C = 4;
        if (arg2 & 0x80)
            s->unk_C = 8;
        if (arg2 & 0x8)
            s->unk_C = 0x40;
        s = arg0->unk_C;
        p = s->unk_14;
        p60 = &s[1].unk_0;
        if (p != 0) {
            saved = s->unk_4;
            s->unk_4 = 0xFFFD0001;
            do {
                p = D_003DF660[*p](arg0, p60, p);
            } while (p != 0);
            arg0->unk_C->unk_4 = saved;
            return 1;
        }
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00222930", func_00222B80);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00222930", func_00222C50);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00222930", func_00223130);

void func_00223240(void *arg0, void *arg1, void *arg2)
{
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00222930", func_00223250);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00222930", func_002235A0);

s32 *func_00223760(s32 arg0, Obj_00223760 *arg1, s32 *arg2)
{
    switch (arg0) {
    case 0x30:
        arg1->unk_0 = D_00523D50;
        break;
    case 0x31:
        arg1->unk_0 = D_00522E90;
        break;
    case 0x32:
        arg1->unk_0 = D_00522E90;
        break;
    case 0x33:
        arg1->unk_0 = D_00522EF4;
        break;
    case 0x34:
        arg1->unk_0 = D_00522E20;
        break;
    case 0x35:
        arg1->unk_0 = D_00523900;
        break;
    case 0x36:
        arg1->unk_0 = D_00523AF0;
        break;
    case 0x37:
        arg1->unk_0 = &D_005231C0;
        break;
    case 0x38:
        arg1->unk_0 = D_0051D890;
        break;
    case 0x39:
        arg1->unk_0 = D_00531B60;
        break;
    case 0x3F:
        arg2++;
        arg1->unk_0 = arg2;
        break;
    }
    return arg2;
}

void func_00223840(void *arg0, s32 arg1)
{
}

void func_00223850(void *arg0, s32 arg1)
{
}

void func_00223860(Obj_00225720 *arg0, char *str)
{
    Obj_002240B0 *sub = arg0->unk_C;

    if (sub->unk_30 <= 0 && (sub->flags & 4)) {
        func_002052F0(str);
    }
}

void func_002238B0(Obj_002238B0 *arg0, s32 arg1)
{
    Elem_002238B0 *elem;
    s32 *obj;

    elem = arg0->unk_1C;
    if (elem != 0) {
        obj = elem->flags;
        if (obj != 0 && !(arg0->flags & 1) && !(*obj & 0x08000000)) {
            func_00200690(obj, *obj);
        }
    }
    arg0->unk_1C = 0;
    if (arg0->unk_C != 0) {
        func_00223EF0(arg0->unk_C->unk_38);
        func_0020F230(D_00522DB0, arg0->unk_C);
    }
    arg0->unk_C = 0;
}

void func_00223940(Obj_00223940 *arg0, s32 arg1, u16 arg2, u16 arg3)
{
    arg0->unk_6 = arg1 + 1;
    arg0->unk_8 = arg2;
    arg0->unk_A = arg3;
    arg0->unk_0 = arg0->unk_8 + ((u32)(arg0->unk_6 * 0x60) >> 2) + arg0->unk_A * arg1;
    arg0->unk_C = func_0020F180(D_00522DB0, arg0->unk_0 * 4 + arg0->unk_6 * 0xC);
    arg0->unk_14 = arg0->unk_C + ((arg0->unk_6 * 0x60) & ~3);
    arg0->unk_18 = arg0->unk_14 + arg0->unk_8 * 4;
    arg0->unk_10 = arg0->unk_18 + arg0->unk_A * arg1 * 4;
    memset(arg0->unk_C, 0, (arg0->unk_6 * 0x60) & ~3);
    memset(arg0->unk_10, 0, arg0->unk_6 * 0xC);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00222930", func_00223A60);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00222930", func_00223BE0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00222930", func_00223CA0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00222930", func_00223D60);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00222930", func_00223E00);

s32 func_00223EA0(s32 arg0)
{
    Node_00178060 *n;

    n = D_00527A00.unk_C.unk_8;
    while (n->unk_0 != 1) {
        if (((Obj_00222930 *)n->unk_0)->unk_0 == arg0) {
            return 1;
        }
        n = n->unk_8;
    }
    return 0;
}

void func_00223EF0(s32 arg0)
{
    Node_00178060 *p;
    Obj_00222930 *q;

    p = D_00527A00.unk_C.unk_8;
    for (q = (Obj_00222930 *)p->unk_0; q != (Obj_00222930 *)1; q = (Obj_00222930 *)p->unk_0) {
        if (q->unk_0 == arg0) {
            func_00179380(p);
            func_0020F230(D_00522DB0, q);
            D_00527A00.unk_8--;
            break;
        }
        p = p->unk_8;
    }
}

void func_00223F70(Obj_00222930 *arg0)
{
    Obj_00223FD0 *n;

    n = (Obj_00223FD0 *)func_0020F180(D_00522DB0, 0x10);
    n->unk_0 = arg0;
    func_001795F0(n, &n->unk_4, &D_00527A00.unk_C);
    D_00527A00.unk_8 += 1;
}

void func_00223FD0(Obj_00222930 *arg0)
{
    Obj_00223FD0 *n;

    n = (Obj_00223FD0 *)func_0020F180(D_00522DB0, 0x10);
    n->unk_0 = arg0;
    func_00167130(n, &n->unk_4, &D_00527A00.unk_C);
    D_00527A00.unk_8 += 1;
}

// adds 1 to the 8-bit counter until no object in the list holds its value, then returns it;
// the list ends at the node whose first word is 1
s32 func_00224030(void)
{
    Node_00178060 *head;
    Node_00178060 *n;
    s32 found;

    head = &D_00527A00.unk_C;
    do {
        found = 0;
        D_00527A00.unk_4 = (D_00527A00.unk_4 + 1) & 0xFF;
        for (n = head->unk_8; n->unk_0 != 1; n = n->unk_8) {
            if (((Obj_00222930 *)n->unk_0)->unk_0 == D_00527A00.unk_4) {
                found = 1;
                break;
            }
        }
    } while (found != 0);
    return D_00527A00.unk_4;
}
