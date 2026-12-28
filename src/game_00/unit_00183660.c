#include "common.h"
#include "types.h"

extern u32 D_0051AE68;

extern u32 D_0051AE50;

extern s32 D_0051C0D0[];

#include "libc.h"

typedef struct Obj_001850A0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    u8 pad_8[0x2C];
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ s32 unk_3C;
} Obj_001850A0;

typedef struct Obj36 {
    /* 0x00 */ s32 counter;
    /* 0x04 */ Obj_001850A0 **unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 *unk_14;
    /* 0x18 */ s32 *unk_18;
    /* 0x1C */ s32 *unk_1C;
    /* 0x20 */ s32 unk_20;
} Obj36;

extern Obj36 D_0051AED0[];

typedef struct Obj_00183660 {
    u8 unk_0[0xC8];
    s32 unk_C8;
    /* 0xCC */ struct Sub_00183FA0 *unk_CC;
    /* 0xD0 */ s32 unk_D0;
} Obj_00183660;

extern s32 D_0051AD68[];

void func_00179380();

void func_001795F0();

void func_00185030();

extern s32 D_0051C0DC;

void func_00178060();

s32 func_002E6CC0();

void func_0020D070();

typedef struct Obj12 {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
} Obj12;

extern Obj12 D_0051AD88[];

void func_001836B0(void);

typedef struct Sub_001847B0 {
    /* 0x00 */ u16 unk_0;
    /* 0x02 */ u16 unk_2;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C[1];
} Sub_001847B0;

typedef struct Obj_001847B0 {
    u8 pad_0[8];
    /* 0x08 */ Sub_001847B0 *unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 *unk_10;
    /* 0x14 */ s32 *unk_14;
} Obj_001847B0;

void func_00183B50(s32 arg0, Obj_001847B0 *arg1);

void func_00183C40(s32 arg0, Obj_001847B0 *arg1);

int func_001847A0(Obj36 *arg0);

Obj36 *func_001855E0(s32 arg0);

extern Obj12 D_0051AD80[];

extern void *D_0051AD60;

extern s32 D_00522DB0[];

void func_0020F230(s32 *arg0, void *arg1);

struct Obj_00183660;

typedef struct Elem_00183FA0 {
    u8 pad_0[4];
    /* 0x04 */ void (*callback)(struct Obj_00183660 *);
} Elem_00183FA0;

typedef struct Sub_00183FA0 {
    u8 pad_0[0x1C];
    /* 0x1C */ s32 counter;
    u8 pad_20[0xA8];
    /* 0xC8 */ Elem_00183FA0 *unk_C8;
} Sub_00183FA0;

void func_0017A4E0(Obj_00183660 *arg0);

void func_001840B0(Obj_00183660 *arg0);

s32 func_00183870(s32 arg0);

void func_00185570(void);

typedef struct Sub_00184940 {
    /* 0x00 */ u32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ u8 unk_8[0x28];
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ u8 unk_34[0x3C];
    /* 0x70 */ s32 unk_70;
} Sub_00184940;

typedef struct Obj_00184940 {
    /* 0x00 */ Sub_00184940 *unk_0;
    u8 pad_4[4];
    /* 0x08 */ struct Obj_00184940 *next;
} Obj_00184940;

extern Obj_00184940 *D_0051C0D8;

void func_00183630(s32, s32 *);

s32 func_001850F0();

void func_0027D7E8(s32);

typedef struct Obj_00184030 {
    /* 0x00 */ void *unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ void *unk_8;
} Obj_00184030;

void *func_0020F180(void *, s32);

typedef struct Obj_00183990 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ void *unk_8;
} Obj_00183990;

extern Obj_00183990 D_0051AE70[];

extern s32 D_0051AD70;

void func_00183780(void);

extern s32 D_00508C20;

typedef struct Sub_00185030 {
    u8 unk_0[4];
    /* 0x04 */ s32 unk_4;
    u8 unk_8[0x38];
    /* 0x40 */ s32 unk_40;
} Sub_00185030;

typedef struct Obj_00185030 {
    u8 unk_0[0x34];
    /* 0x34 */ s32 counter;
    u8 unk_38[0x38];
    /* 0x70 */ u8 *unk_70;
} Obj_00185030;

void *func_0017A820();

void *func_0020F180();

void func_00183660(Obj_00183660 *arg0)
{
    func_00185030(arg0->unk_C8);
    func_00179380(arg0);
    func_001795F0(arg0, arg0, D_0051AD68);
    func_001836B0();
}

void func_001836B0(void)
{
    D_0051AE68--;
}

void *func_001836D0(void *arg0, s32 arg1)
{
    void *p;

    p = (void *)*(s32 *)D_0051AD70;
    if (p == (void *)1) {
        return 0;
    }
    func_00183780();
    func_00179380(p);
    if (arg0) {
        func_001795F0(p, p, arg0);
    } else {
        func_001795F0(p, p, (void *)D_0051AD88[arg1].unk_0);
    }
    return p;
}

void func_00183780(void)
{
    u32 n;

    n = D_0051AE68 + 1;
    D_0051AE68 = n;
    if (n > D_0051AE50)
        D_0051AE50 = n;
}

s32 func_001837C0(s32 arg0)
{
    return D_0051AD88[arg0].unk_0;
}

/* Clears the two counters, calls func_00178060 on the head entry and on each of the 16 12-byte entries after it,
   then passes a nonzero word at D_0051AD60 to func_0020F230 and clears that word. */
void func_001837E0(void)
{
    s32 i;
    Obj12 *p;

    D_0051AE68 = 0;
    D_0051AE50 = 0;
    func_00178060(D_0051AD68);
    p = D_0051AD80;
    for (i = 0; i < 16; i++) {
        func_00178060(p);
        p++;
    }
    if (D_0051AD60 == 0)
        return;
    func_0020F230(D_00522DB0, D_0051AD60);
    D_0051AD60 = 0;
}

/* empties the sixteen lists at D_0051AD80 and the one at D_0051AD68, then allocates arg0 objects of 0xE0 bytes, clears
   them and links them into D_0051AD68; returns how many, or -1 */
s32 func_00183870(s32 arg0)
{
    s32 i;
    s32 size;
    Obj12 *p;
    void *cur;
    void *obj;

    p = D_0051AD80;
    for (i = 0; i < 16; i++) {
        func_00178060(p);
        p++;
    }
    func_00178060(D_0051AD68);
    D_0051AE68 = 0;
    D_0051AE50 = arg0;
    size = arg0 * 0xE0;
    D_0051AD60 = func_0020F180(D_00522DB0, size);
    memset(D_0051AD60, 0, size);
    cur = D_0051AD60;
    for (i = 0; i < arg0; i++) {
        obj = func_0017A820(&cur, 0xE0);
        if (obj == 0)
            return -1;
        memset(obj, 0, 0xE0);
        func_001795F0(obj, obj, D_0051AD68);
    }
    return i;
}

void func_00183990(void)
{
    s32 i;

    for (i = 0; i < 8; i++) {
        if (D_0051AE70[i].unk_8 != 0) {
            if (D_0051AE70[i].flags & 1) {
                func_0020F230(D_00522DB0, D_0051AE70[i].unk_8);
            }
            D_0051AE70[i].flags = 0;
            D_0051AE70[i].unk_4 = 0;
            D_0051AE70[i].unk_8 = 0;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_00183A20);

void func_00183B50(s32 arg0, Obj_001847B0 *arg1)
{
    s32 *head;
    s32 value;
    s32 *next;
    Sub_001847B0 *rec;
    Obj36 *o;
    s32 n;

    rec = arg1->unk_8;
    head = arg1->unk_10;
    value = arg1->unk_C;
    next = arg1->unk_14;
    o = func_001855E0(arg0);
    o->unk_20 = value;
    o->unk_10 = *head;
    o->unk_18 = head + 1;
    if (next != 0) {
        o->unk_1C = next + 1;
    } else {
        o->unk_1C = 0;
    }
    switch (rec->unk_0) {
    case 0:
        o->unk_C = rec->unk_4;
        o->unk_14 = &rec->unk_8;
        break;
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
        n = rec->unk_4;
        o->unk_C = rec->unk_8 + n;
        o->unk_14 = rec->unk_C - n;
        break;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_00183C40);

// Decrements the counter at +0x1C of the object at +0xCC, makes the three update calls,
// then calls the optional handler at +0x4 of that object's +0xC8 record with arg0.
void func_00183FA0(Obj_00183660 *arg0)
{
    Sub_00183FA0 *sub;
    Elem_00183FA0 *elem;

    sub = arg0->unk_CC;
    if (sub != 0) {
        sub->counter--;
    }
    if (arg0->unk_D0 != 0) {
        func_0017A4E0(arg0);
    }
    func_001840B0(arg0);
    func_00183660(arg0);
    sub = arg0->unk_CC;
    if (sub != 0) {
        elem = sub->unk_C8;
        if (elem != 0) {
            if (elem->callback != 0) {
                elem->callback(arg0);
            }
        }
    }
}

void func_00184030(void)
{
    Obj_00184030 *p;
    s32 i;
    void *q;

    for (i = 0; i < 0x10; i++) {
        p = (void *)func_001837C0(i);
        for (q = p->unk_0; q != (void *)1; q = p->unk_0) {
            p = p->unk_8;
            func_00183FA0(q);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_001840B0);

void func_00184180(s32 arg0)
{
}

void func_00184190(void)
{
    func_001837E0();
    func_00185480();
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_001841C0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_00184550);

u16 func_00184700(Obj_001847B0 *arg0)
{
    func_00183B50(arg0->unk_8->unk_2, arg0);
    return arg0->unk_8->unk_2;
}

int func_00184740(Obj_001847B0 *arg0)
{
    func_00183C40(arg0->unk_8->unk_2, arg0);
    if (func_001847A0(func_001855E0(arg0->unk_8->unk_2)) == 0)
        return arg0->unk_8->unk_2;
    return -1;
}

int func_001847A0(Obj36 *arg0)
{
    return arg0->counter > 0;
}

u16 func_001847B0(Obj_001847B0 *arg0)
{
    func_00183C40(arg0->unk_8->unk_2, arg0);
    func_00183B50(arg0->unk_8->unk_2, arg0);
    return arg0->unk_8->unk_2;
}

void func_00184800(Obj_001847B0 *arg0, s32 arg1)
{
    if (arg1 >= 0x80)
        return;
    func_00183C40(arg1, arg0);
    func_00183B50(arg1, arg0);
}

// passes its argument on to func_00183870, calls func_00185570, then clears the eight entries at D_0051AE70
void func_00184850(s32 arg0)
{
    s32 i;

    func_00183870(arg0);
    func_00185570();
    for (i = 0; i < 8; i++) {
        D_0051AE70[i].flags = 0;
        D_0051AE70[i].unk_4 = 0;
        D_0051AE70[i].unk_8 = 0;
    }
}

// counts the nodes of the list at D_0051C0D8 (a node whose first word is 1 ends it); for each node, finds the
// node from there on with the lowest value in bits 13-15 below the starting node's and passes it, with the
// starting node, to func_00179380 and func_00183630; probably one pass of a selection sort on that field
void func_00184940(void)
{
    Obj_00184940 *found;
    Obj_00184940 *best;
    s32 i;
    s32 count;
    u32 min;
    s32 j;
    Obj_00184940 *node;
    u32 value;

    i = 0;
    node = D_0051C0D8;
    count = 0;
    while (node->unk_0 != (Sub_00184940 *)1) {
        node = node->next;
        count++;
    }

    min = 0;
    found = 0;
    for (; i < count; i++) {
        node = D_0051C0D8;
        j = 0;
        while (node->unk_0 != (Sub_00184940 *)1) {
            if (j == i) {
                found = node;
                min = (node->unk_0->unk_0 >> 13) & 7;
                break;
            }
            node = node->next;
            j++;
        }

        best = 0;
        for (node = found; node->unk_0 != (Sub_00184940 *)1; node = node->next) {
            value = (node->unk_0->unk_0 >> 13) & 7;
            if (value < min) {
                min = value;
                best = node;
            }
        }

        if (best != 0) {
            func_00179380(best);
            func_00183630((s32)best, (s32 *)found);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_00184A90);

void func_00185030(Obj_00185030 *arg0)
{
    Sub_00185030 *entry;

    arg0->counter -= 1;
    if (arg0->counter == 0) {
        entry = *(Sub_00185030 **)(arg0->unk_70 + D_00508C20);
        entry->unk_40 |= 0x800000;
        (*(Sub_00185030 **)(arg0->unk_70 + D_00508C20))->unk_4 = 0;
    }
}

Obj_001850A0 *func_001850A0(s32 arg0, s32 arg1)
{
    Obj36 *slot;
    Obj_001850A0 *entry;
    s32 next;

    slot = &D_0051AED0[arg0];
    entry = slot->unk_4[arg1];
    next = entry->unk_34 + 1;
    if (next < entry->unk_3C) {
        entry->unk_34 = next;
        return entry;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_001850F0);

void func_00185190(void *arg0)
{
    memset(arg0, 0, 36);
}

void func_001851A0(Obj_001850A0 *arg0, u8 *arg1)
{
    Obj36 *e;
    s32 i;
    u8 idx;

    e = &D_0051AED0[arg0->unk_4];
    if (e->counter < 2) {
        i = 0;
        if (arg1[0] != 0xFF) {
            do {
                idx = arg1[i];
                i++;
                e->unk_4[idx] = arg0;
            } while (arg1[i] != 0xFF);
        }
    }
}

s32 func_00185210(s32 arg0, s32 arg1)
{
    Obj36 *p;

    p = &D_0051AED0[arg0];
    if (func_001847A0(p) == 1) {
        p->counter++;
        return 1;
    }
    p->counter++;
    p->unk_8 = arg1;
    p->unk_4 = func_0020F180(D_00522DB0, arg1 * 4);
    if (p->unk_4 != 0) {
        memset(p->unk_4, 0, arg1 * 4);
    }
    return 0;
}

void func_001852C0(s32 arg0)
{
    Obj_00184940 *p;
    Obj_00184940 *sub;
    Sub_00184940 *sub2;
    s32 v;

    p = D_0051C0D8;
    v = 0;
    if (p->unk_0 != (Sub_00184940 *)1) {
        do {
            sub2 = p->unk_0;
            sub = p->next;
            if (sub2->unk_4 == arg0) {
                if (v == 0 && func_001850F0(sub2) == 1) {
                    v = 1;
                }
                if (v == 1) {
                    func_0027D7E8(sub2->unk_70);
                    func_00179380(p);
                    func_0020F230(D_00522DB0, sub2);
                }
            }
            p = sub;
        } while (sub->unk_0 != (Sub_00184940 *)1);
    }
}

void func_001853A0(s32 arg0)
{
    Obj_00184940 *p;
    Obj_00184940 *sub;
    Sub_00184940 *sub2;
    s32 v;

    p = D_0051C0D8;
    v = 0;
    if (p->unk_0 != (Sub_00184940 *)1) {
        do {
            sub2 = p->unk_0;
            sub = p->next;
            if (sub2->unk_30 == arg0) {
                if (v == 0 && func_001850F0(sub2) == 1) {
                    v = 1;
                }
                if (v == 1) {
                    func_0027D7E8(sub2->unk_70);
                    func_00179380(p);
                    func_0020F230(D_00522DB0, sub2);
                }
            }
            p = sub;
        } while (sub->unk_0 != (Sub_00184940 *)1);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_00185480);

s32 *func_00185560(void)
{
    return D_0051C0D0;
}

void func_00185570(void)
{
    s32 v;
    s32 i;

    func_00178060(D_0051C0D0);
    v = func_002E6CC0();
    D_0051C0DC = v;
    func_0020D070(v + 0x10);
    for (i = 0; i < 0x80; i++) {
        func_00185190(&D_0051AED0[i]);
    }
}

Obj36 *func_001855E0(s32 arg0)
{
    return &D_0051AED0[arg0];
}
