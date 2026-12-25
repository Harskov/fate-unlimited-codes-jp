#include "common.h"
#include "types.h"
#include "libc.h"

typedef int (*Handler)(int, int, unsigned char *);

typedef struct Ent {
    /* 0x00 */ int unk_0;
    u8 pad_4[0x34];
    /* 0x38 */ int unk_38;
} Ent;

typedef struct Elem_001777F0 {
    /* 0x00 */ int unk_0;
    /* 0x04 */ void *unk_4;
    /* 0x08 */ u8 unk_8[0x1C];
    /* 0x24 */ int unk_24;
    u8 pad_28[8];
    /* 0x30 */ int unk_30;
    /* 0x34 */ f32 unk_34;
    /* 0x38 */ f32 unk_38;
    /* 0x3C */ f32 unk_3C;
    /* 0x40 */ f32 unk_40;
    /* 0x44 */ f32 unk_44;
    /* 0x48 */ f32 unk_48;
    /* 0x4C */ f32 unk_4C;
    /* 0x50 */ f32 unk_50;
    /* 0x54 */ f32 unk_54;
    /* 0x58 */ f32 unk_58;
} Elem_001777F0;

typedef struct Sub_001777F0 {
    /* 0x00 */ int unk_0;
    /* 0x04 */ int unk_4;
    /* 0x08 */ Elem_001777F0 *unk_8[12];
    /* 0x38 */ int count;
} Sub_001777F0;

typedef struct Node {
    /* 0x00 */ int flags;
    /* 0x04 */ Ent *unk_4;
    /* 0x08 */ Ent *unk_8;
    /* 0x0C */ int count;
    /* 0x10 */ Sub_001777F0 *unk_10[20];
    /* 0x60 */ u8 unk_60[0x18];
    /* 0x78 */ int unk_78;
    /* 0x7C */ f32 unk_7C;
    /* 0x80 */ f32 unk_80;
    /* 0x84 */ f32 unk_84;
    /* 0x88 */ f32 unk_88;
    u8 pad_8C[4];
    /* 0x90 */ u8 unk_90[0x20];
} Node;

typedef struct Obj_001777F0 {
    /* 0x00 */ int unk_0;
    /* 0x04 */ int unk_4;
    /* 0x08 */ int unk_8;
    u8 pad_C[0x54];
    /* 0x60 */ int unk_60;
} Obj_001777F0;

typedef struct Obj_001768D0 {
    /* 0x00 */ int unk_0;
    /* 0x04 */ int unk_4;
    /* 0x08 */ u8 unk_8[8];
    /* 0x10 */ Obj_001777F0 *unk_10;
    /* 0x14 */ u8 unk_14[0x28];
    /* 0x3C */ Node *unk_3C[10];
    int count;
} Obj_001768D0;

/* free-list node: func_00177B00 pops the head of a singly linked list */
typedef struct Node_00177B00 { struct Node_00177B00 *next; } Node_00177B00;

typedef struct Node_00178060 {
    /* 0x00 */ int unk_0;
    /* 0x04 */ struct Node_00178060 *unk_4;
    /* 0x08 */ struct Node_00178060 *unk_8;
} Node_00178060;

extern Handler jtbl_003D66B0[];

/* the object func_00178380 hands back: a header word, then two list nodes at +0x78 and +0x84 */
typedef struct Obj_00177FE0 {
    /* 0x00 */ int unk_0;
    /* 0x04 */ int unk_4;
    unsigned char unk_8[0x70];
    /* 0x78 */ Node_00178060 unk_78;
    /* 0x84 */ Node_00178060 unk_84;
} Obj_00177FE0;

Obj_00177FE0 *func_00178380(int arg0, int arg1, int arg2, int arg3);

void func_00178060(Node_00178060 *n);

s32 func_002ADB48(void *);

void func_001785D0();

void func_00178730();

#include "game_00/func_002B1E28.h"

void func_002AD8A8(void *, f32);

void func_002AD090(void *);

extern int D_0051ABC0[];

extern Node_00177B00 **D_0051A8F8[];

void *func_00177B00(Node_00177B00 **head);

extern void **D_0051A8E8[];

extern void **D_0051A900[];

extern void **D_0051A908[];

typedef struct Obj_00177080 {
    u8 pad_0[0x1E0];
    /* 0x1E0 */ int flags;
    u8 pad_1E4[0x21C4];
    /* 0x23A8 */ int unk_23A8;
} Obj_00177080;

extern int D_0051D8A0[];

int func_0019C690(s32);

int func_0019C6F0(Obj_00177080 *obj, int arg1);

typedef struct Obj_001771D0 {
    /* 0x0000 */ u8 unk_0[0x1E0];
    /* 0x01E0 */ s32 flags;
    /* 0x01E4 */ u8 unk_1E4[0x21A8];
    /* 0x238C */ s32 unk_238C;
    /* 0x2390 */ u8 unk_2390[0x18];
    /* 0x23A8 */ s32 unk_23A8;
} Obj_001771D0;

int func_001AD1D0(void);

extern s16 D_005231C0[];

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001768D0", func_001768D0);

int func_00176BC0(int *table, int i, int v)
{
    table[i] = v;
    return table[i];
}

int func_00176BE0(int a0, int a1, unsigned char *cmd)
{
    return jtbl_003D66B0[*cmd](a0, a1, cmd);
}

int func_00176C00(int *table, int i)
{
    return table[i];
}

int func_00176C10(int *table, int i, int v)
{
    table[i] = v;
    return table[i];
}

int func_00176C30(int *table, int i, int v)
{
    table[i] += v;
    return table[i];
}

int func_00176C50(int *table, int i)
{
    return table[i];
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001768D0", func_00176C60);

// Tests the bits of flags against the object and the global word D_0051D8A0.
// Returns 1 when any test passes and 0 when none does.
int func_00177080(Obj_00177080 *obj, int flags)
{
    if ((flags & 0x80000) && obj != 0 && func_0019C6F0(obj, 3) == 0)
        return 1;
    if (!(flags & 0x8000)) {
        if (D_0051D8A0[0] & 0x200000)
            return 1;
        if (func_0019C690(0) != 0)
            return 1;
    } else if (obj != 0 && (D_0051D8A0[0] & 0x200000) && obj->unk_23A8 != 0) {
        return 1;
    }
    if (!(flags & 0x10000) && (D_0051D8A0[0] & 0x400))
        return 1;
    if ((flags & 0x20000) && (D_0051D8A0[0] & 0x400) && obj != 0 && (obj->flags & 0x2000000))
        return 1;
    return 0;
}

s32 func_001771D0(Obj_001771D0 *arg0, s32 arg1)
{
    if (D_005231C0[0] != 0) {
        return 1;
    }
    if ((arg1 & 0x40000) && arg0 != 0) {
        if (arg0->unk_238C > 0) {
            return 1;
        }
        if (arg0->unk_23A8 > 0) {
            return 1;
        }
    } else if (!(arg1 & 0x200000) && func_001AD1D0() != 0) {
        return 1;
    }
    if (!(arg1 & 0x8000)) {
        if (D_0051D8A0[0] & 0x200000) {
            return 1;
        }
        if (func_0019C690(0) != 0) {
            return 1;
        }
    } else if (arg0 != 0 && (D_0051D8A0[0] & 0x200000) && arg0->unk_23A8 != 0) {
        return 1;
    }
    if (!(arg1 & 0x10000) && (D_0051D8A0[0] & 0x400)) {
        return 1;
    }
    if ((arg1 & 0x20000) && (D_0051D8A0[0] & 0x400) && arg0 != 0 && (arg0->flags & 0x02000000)) {
        return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001768D0", func_00177370);

void func_00177580(void **head, void **p)
{
    void *old;
    void **slot;

    old = *head;
    slot = p - 1;
    *slot = old;
    *head = slot;
}

void func_001775A0(Obj_001768D0 *m)
{
    int i;

    for (i = 0; i < m->count; i++) {
        Node *n = m->unk_3C[i];
        if (n != 0) {
            Ent *e = n->unk_4;
            if (e != n->unk_8) {
                e->unk_0 &= ~0x20000;
                m->unk_3C[i]->unk_4->unk_0 |= 1;
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001768D0", func_00177620);

/* Copies src's settings and element lists into each node of m, taking each leaf record
   from the free list at D_0051A8F8. D_0051ABC0 is probably set to 1 by the callback on
   failure; failure or an empty free list marks m (0xF0) and returns 0. */
int func_001777F0(Obj_001768D0 *m, Node *src)
{
    int i;
    int k;
    Elem_001777F0 *e;
    int j;

    for (i = 0; i < m->count; i++) {
        Node *n = m->unk_3C[i];

        n->flags = src->flags & ~3;
        D_0051ABC0[0] = 0;
        if (src->flags & 8) {
            func_002B1E28((void *)n->unk_4->unk_38, func_001785D0, n);
        } else {
            n->count = src->count;
            func_002B1E28((void *)n->unk_4->unk_38, func_00178730, n);
        }
        if (D_0051ABC0[0] == 1)
            goto fail;

        for (k = 0; k < src->count; k++) {
            Sub_001777F0 *s = src->unk_10[k];
            Sub_001777F0 *d = n->unk_10[k];

            d->unk_0 = s->unk_0;
            d->count = s->count;
            for (j = 0; j < s->count; j++) {
                Elem_001777F0 *from;

                if ((e = func_00177B00(D_0051A8F8[0])) == 0)
                    goto fail;
                from = s->unk_8[j];
                memset(e, 0, sizeof(Elem_001777F0));
                memcpy(e->unk_8, from->unk_8, sizeof(e->unk_8));
                e->unk_4 = from->unk_4;
                e->unk_24 = from->unk_24;
                e->unk_30 = from->unk_30;
                e->unk_34 = 0.0f;
                e->unk_38 = 1.0f;
                e->unk_3C = 1.0f;
                e->unk_40 = 0.0f;
                e->unk_44 = 0.0f;
                e->unk_48 = 0.0f;
                e->unk_4C = 1.0f;
                e->unk_50 = 1.0f;
                e->unk_54 = 0.0f;
                e->unk_58 = 0.0f;
                d->unk_8[j] = e;
                if (func_002ADB48(e->unk_4) == 1) {
                    /* one frame at 60 Hz */
                    func_002AD8A8(e->unk_4, 1.0f / 60.0f);
                    func_002AD090(e->unk_4);
                }
            }
        }
        n->count = src->count;
        memset(n->unk_60, 0, sizeof(n->unk_60));
        memset(n->unk_90, 0, sizeof(n->unk_90));
        n->unk_88 = 1.0f;
        n->unk_84 = 1.0f;
        n->unk_7C = 0.0f;
        n->unk_80 = 600.0f;
        n->unk_78 = 1;
    }
    return 1;

fail:
    m->unk_4 = 0xF0;
    m->unk_10->unk_0 = 0;
    m->unk_10->unk_8 = 0;
    m->unk_10->unk_60 = 0;
    return 0;
}

void *func_00177B00(Node_00177B00 **head)
{
    Node_00177B00 *n = *head;
    if (n == 0)
        return 0;
    *head = n->next;
    return (void *)(n + 1);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001768D0", func_00177B20);

Obj_00177FE0 *func_00177FE0(int arg0, int arg1, int arg2, int arg3)
{
    Obj_00177FE0 *o;

    o = func_00178380(arg3, arg0, arg1, arg2);
    if (o == 0)
        return 0;
    o->unk_0 = 0;
    o->unk_4 = 0;
    o->unk_0 |= 8;
    o->unk_0 |= 0x400000;
    func_00178060(&o->unk_78);
    func_00178060(&o->unk_84);
    return o;
}

void func_00178060(Node_00178060 *n)
{
    n->unk_0 = 1;
    n->unk_4 = n;
    n->unk_8 = n;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001768D0", func_00178080);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001768D0", func_00178380);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001768D0", func_001785D0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001768D0", func_00178730);

/* passes every element of every sub-block, then each sub-block, then the node itself
   to func_00177580 with the list head kept for that kind; probably frees the whole tree */
void func_001787E0(Node *n)
{
    Sub_001777F0 *sub;
    Elem_001777F0 *e;
    int i;
    int j;

    if (n == 0)
        return;
    for (i = 0; i < n->count; i++) {
        sub = n->unk_10[i];
        for (j = 0; j < sub->count; j++) {
            e = sub->unk_8[j];
            if (e->unk_24 != 0)
                func_00177580(D_0051A8E8[0], (void **)e->unk_24);
            func_00177580((void **)D_0051A8F8[0], (void **)e);
        }
        func_00177580(D_0051A900[0], (void **)sub);
    }
    func_00177580(D_0051A908[0], (void **)n);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001768D0", func_001788E0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001768D0", func_00178A00);
