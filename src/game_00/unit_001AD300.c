#include "common.h"
#include "libc.h"
#include "game_00/tbl_0051C858.h"
#include "game_00/obj_001ae2f0.h"
#include "game_00/unit_001FE660.h"
#include "game_00/vec.h"

extern char gFormat_4FEEA0[];

extern char gFormat_4FEEA8[];

int sprintf();

int func_0020E850();

typedef struct Item_001AE6A0 {
    unsigned char pad_0[0x10];
    /* 0x10 */ char unk_10[0x44];
    /* 0x54 */ int counter;
} Item_001AE6A0;

typedef struct Entry_001AE6A0 {
    /* 0x00 */ Item_001AE6A0 *unk_0;
} Entry_001AE6A0;

typedef struct Sub_001AE6A0 {
    unsigned char pad_0[0x20];
    /* 0x20 */ Entry_001AE6A0 **unk_20;
    /* 0x24 */ int count;
} Sub_001AE6A0;

typedef struct Obj_001AE6A0 {
    unsigned char pad_0[0x18];
    /* 0x18 */ Sub_001AE6A0 *unk_18;
} Obj_001AE6A0;

typedef struct Sub_001AE4D0 {
    /* 0x00 */ Entry_001AE6A0 *unk_0;
    /* 0x04 */ Item_001AE6A0 *unk_4;
} Sub_001AE4D0;

typedef struct Obj_001AE4D0 {
    /* 0x00 */ char *unk_0;
    /* 0x04 */ Sub_001AE4D0 *unk_4;
} Obj_001AE4D0;

Obj_001AE6A0 *func_001AE6A0(Obj_001AE6A0 *arg0, Obj_001AE4D0 *arg1);

void func_001CCFD0();

#include "game_00/func_002B1E28.h"


typedef struct Obj28 {
    /* 0x00 */ int unk_0;
    /* 0x04 */ f32 unk_4[3];
    /* 0x10 */ f32 unk_10[3];
} Obj28;

typedef struct Obj_001AD9C0 {
    u8 unk_0[0x38];
    /* 0x38 */ Obj28 *unk_38;
} Obj_001AD9C0;

typedef struct Obj_001AD9C0_2 {
    u8 unk_0[8];
    /* 0x08 */ int unk_8;
} Obj_001AD9C0_2;

typedef struct Sub_001AD9C0 {
    u8 unk_0[8];
    /* 0x08 */ int count;
} Sub_001AD9C0;

typedef struct Elem_001AD9C0 {
    /* 0x00 */ int unk_0;
    /* 0x04 */ int unk_4;
    u8 unk_8[8];
} Elem_001AD9C0;

void func_001AD460();

typedef struct Obj_001AD460 {
    int unk_0;
    u8 unk_4[0xC];
    u8 unk_10[0x20];
    u8 unk_30[0x10];
} Obj_001AD460;

Obj_001AD460 *func_001F51B0();

void func_0015D130();

int strcmp();

typedef struct Sub_001AD4C0 {
    u8 pad_0[0x1C];
    /* 0x1C */ int unk_1C;
    /* 0x20 */ int unk_20;
    /* 0x24 */ int unk_24;
    /* 0x28 */ int unk_28;
    /* 0x2C */ int unk_2C;
    /* 0x30 */ int unk_30;
} Sub_001AD4C0;

typedef struct Obj_001AD4C0 {
    /* 0x000 */ int unk_0;
    u8 pad_4[0x180];
    /* 0x184 */ Sub_001AD4C0 unk_184;
} Obj_001AD4C0;

#include "game_00/obj_0021A3F0.h"


void func_002B6D08(int arg0, int arg1);

void func_00200650();

int func_002ED6B0();

void func_001AD300(int index)
{
    Node0051C858 *n;
    int i;
    int end;

    if (index < 0) {
        i = 0;
        end = 2;
    } else {
        i = index;
        end = index + 1;
    }

    for (; i < end; i++) {
        for (n = D_0051C858[i]->next; n != 0; n = n->next) {
            n->unk_0->unk_23A8 = 0;
            n->unk_0->unk_23D4 = 0;
            n->unk_0->unk_23A4 = 0;
            memset(n->unk_0->unk_23AC, 0, sizeof(n->unk_0->unk_23AC));
        }
    }
}

void func_001AD3D0(int index)
{
    Node0051C858 *n;
    int i;
    int end;

    if (index < 0) {
        i = 0;
        end = 2;
    } else {
        i = index;
        end = index + 1;
    }

    for (; i < end; i++) {
        for (n = D_0051C858[i]->next; n != 0; n = n->next) {
            n->unk_0->unk_2390 = 0;
            n->unk_0->unk_238C = 0;
        }
    }
}

void func_001AD460(Obj_001AD300 *arg0, Obj28 *arg1)
{
    Obj_001AD460 *p;

    p = func_001F51B0(arg0, 0x37);
    if (p != 0) {
        p->unk_0 |= 0xE04;
        func_0015D130(p->unk_10, arg1->unk_10);
        func_0015D130(p->unk_30, arg1->unk_4);
    }
}

/* Updates the two values at +0x1C and +0x20 when they change: zero passes the stored default
   on to func_002B6D08, a positive value looks up an entry keyed by unk_0 and the value,
   and a negative value is only stored. */
void func_001AD4C0(Obj_001AD4C0 *arg0, int arg1, int arg2)
{
    Sub_001AD4C0 *s;
    Obj_0021A3F0 *p;

    s = &arg0->unk_184;
    if (s->unk_24 != 0 && s->unk_1C != arg1) {
        if (arg1 != 0) {
            if (arg1 >= 0) {
                arg1 = ((arg0->unk_0 + 0x96) << 16) | ((arg1 - 1) & 0xFFFF);
                p = func_0021A3F0(arg1);
                if (p != 0) {
                    func_002B6D08(s->unk_24, p->unk_8);
                }
            }
        } else {
            func_002B6D08(s->unk_24, s->unk_28);
        }
        s->unk_1C = arg1;
    }

    if (s->unk_2C != 0 && s->unk_20 != arg2) {
        if (arg2 != 0) {
            if (arg2 >= 0) {
                arg2 = ((arg0->unk_0 + 0xA6) << 16) | ((arg2 - 1) & 0xFFFF);
                p = func_0021A3F0(arg2);
                if (p != 0) {
                    func_002B6D08(s->unk_2C, p->unk_8);
                }
            }
        } else {
            func_002B6D08(s->unk_2C, s->unk_30);
        }
        s->unk_20 = arg2;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AD300", func_001AD5F0);

/* Probably a blend between two 0x1C-byte entries: the one reached through arg4's index and
   the next element after arg6 whose index is set, weighted by where arg5 falls between their
   +0 values; with no such element the first entry is passed on unchanged. */
void func_001AD9C0(Obj_001AE2F0 *arg0, Obj_001AD9C0_2 *arg1, Sub_001AD9C0 *arg2,
                   Elem_001AD9C0 *arg3, Elem_001AD9C0 *arg4, int arg5, int arg6, int arg7)
{
    Obj_001AD9C0 *p;
    Obj28 *a;
    Obj28 *b;
    Elem_001AD9C0 *e;
    Obj28 res;
    int i;
    int j;
    f32 t;

    p = arg0->field_144[arg4->unk_4];
    if (p == 0)
        return;

    a = p->unk_38;
    e = 0;
    for (i = arg6 + 1; i < arg2->count; i++) {
        if (arg3[i].unk_4 != -1) {
            e = &arg3[i];
            j = i;
            switch (e->unk_4) {
            case -2:
            case -3:
                memset(&res, 0, sizeof(res));
                b = &res;
                break;
            default:
                p = arg0->field_144[e->unk_4];
                if (p == 0)
                    return;
                b = p->unk_38;
                break;
            }
            break;
        }
    }

    if (e != 0) {
        t = ((f32)arg5 - (f32)arg4->unk_0) / (f32)(e->unk_0 - arg4->unk_0);
        if (arg7 != 0 && t >= 1.0f) {
            arg1->unk_8 = j;
            t = 1.0f;
        }
        func_0017A230(res.unk_4, a->unk_4, b->unk_4, t);
        func_0017A230(res.unk_10, a->unk_10, b->unk_10, t);
    } else {
        memcpy(&res, a, sizeof(res));
    }
    func_001AD460(arg0->field_3C, &res);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AD300", func_001ADBB0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AD300", func_001ADCD0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AD300", func_001ADFE0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AD300", func_001AE150);

void func_001AE2F0(Obj_001AE2F0 *p, int arg1)
{
    Obj_001AE2F0_2 *s = &p->unk_184;
    if (arg1 < 0)
        return;
    s->field_0 = arg1;
    s->field_4 = 0;
    s->field_8 = 0;
    s->field_C = p->field_5C0;
    s->field_18 = p->field_53C;
    if (arg1 < 0x40) {
        Node *v = p->field_44[arg1];
        if (v != 0) {
            s->field_3C = v->field_38;
        }
    }
}

void func_001AE340(Obj_001AE2F0 *arg0)
{
    Obj_001AE2F0_2 *s = &arg0->unk_184;

    s->field_10 = s->field_10 + 1;
    if (s->field_10 >= s->field_14 + 6) {
        s->field_10 = 0;
        s->field_14 = func_0020E850(0x3C, 0xB4);
    }
}

/* Passes each buffer that func_001AE4D0 stored in field_44, field_144 and field_164 to func_00200650 and clears the slot;
   each list stops at its first empty slot. Then it calls func_002ED6B0 on the second word of the field_24 and field_2C
   records until that call returns non-zero, and clears the word; probably a wait for the load func_001AE6A0 started. */
void func_001AE3A0(Obj_001AE2F0 *p)
{
    Obj_001AE2F0_2 *s = &p->unk_184;
    int i;

    for (i = 0; i < 0x40; i++) {
        if (!p->field_44[i])
            break;
        func_00200650(p->field_44[i]);
        p->field_44[i] = 0;
    }

    for (i = 0; i < 8; i++) {
        if (!p->field_144[i])
            break;
        func_00200650(p->field_144[i]);
        p->field_144[i] = 0;
    }

    for (i = 0; i < 8; i++) {
        if (!p->field_164[i])
            break;
        func_00200650(p->field_164[i]);
        p->field_164[i] = 0;
    }

    if (s->field_24.unk_4) {
        while (!func_002ED6B0(s->field_24.unk_4)) {
        }

        s->field_24.unk_4 = 0;
    }
    if (s->field_2C.unk_4) {
        while (!func_002ED6B0(s->field_2C.unk_4)) {
        }

        s->field_2C.unk_4 = 0;
    }
}

void func_001AE4D0(Obj_001AE2F0 *p)
{
    Obj_001AE2F0_2 *s = &p->unk_184;
    char buf[0x48];
    void *args[2];
    int i;

    s->field_0 = 0;
    s->field_1C = 0;
    s->field_20 = 0;
    s->field_10 = 0;
    s->field_14 = func_0020E850(0x3C, 0xB4);
    sprintf(buf, gFormat_4FEEA0);
    args[0] = buf;
    args[1] = &s->field_24;
    func_002B1E28((void *)p->field_3C->field_38, (void (*)())func_001AE6A0, args);
    sprintf(buf, gFormat_4FEEA8);
    args[0] = buf;
    args[1] = &s->field_2C;
    func_002B1E28((void *)p->field_3C->field_38, (void (*)())func_001AE6A0, args);

    for (i = 0; i < 0x40; i++) {
        func_001CCFD0(buf, 1, p->field_C, 0x14, i, 0, 0);
        p->field_44[i] = func_001FF000(buf, 0x1000);
        if (p->field_44[i] == 0)
            break;
    }
    for (i = 0; i < 8; i++) {
        func_001CCFD0(buf, 1, p->field_C, 0x14, i, 0, 0);
        p->field_144[i] = func_001FF000(buf, 0x2000);
        if (p->field_144[i] == 0)
            break;
    }
    for (i = 0; i < 8; i++) {
        func_001CCFD0(buf, 1, p->field_C, 0x14, i, 0, 0);
        p->field_164[i] = func_001FF000(buf, 0x4000);
        if (p->field_164[i] == 0)
            break;
    }
}

/* Looks for the entry whose item's string at 0x10 equals arg1's string, hands the pair back
   through arg1 and counts the hit in the item's unk_54. */
Obj_001AE6A0 *func_001AE6A0(Obj_001AE6A0 *arg0, Obj_001AE4D0 *arg1)
{
    Sub_001AE6A0 *sub = arg0->unk_18;
    int n;
    int i;

    if (arg1->unk_0 == 0)
        return arg0;

    n = sub->count;
    for (i = 0; i < n; i++) {
        Entry_001AE6A0 *entry = sub->unk_20[i];
        if (entry != 0) {
            Item_001AE6A0 *item = entry->unk_0;
            if (item != 0) {
                char *str = item->unk_10;
                if (str != 0 && strcmp(arg1->unk_0, str) == 0) {
                    arg1->unk_4->unk_0 = entry;
                    arg1->unk_4->unk_4 = item;
                    arg1->unk_4->unk_4->counter++;
                    return arg0;
                }
            }
        }
    }
    return arg0;
}
