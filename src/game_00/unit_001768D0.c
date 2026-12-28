#include "common.h"
#include "types.h"
#include "libc.h"

typedef int (*Handler)(int, int, unsigned char *);

typedef struct Ent {
    /* 0x00 */ int unk_0;
    u8 pad_4[0x34];
    /* 0x38 */ int unk_38;
    u8 pad_3C[4];
    /* 0x40 */ s32 unk_40;
    u8 pad_44[0x1C];
    /* 0x60 */ s16 *unk_60;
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
    /* 0x10 */ Obj_001777F0 *unk_10[10];
    /* 0x38 */ int count_38;
    /* 0x3C */ Node *unk_3C[10];
    int count;
} Obj_001768D0;

/* free-list node: func_00177B00 pops the head of a singly linked list */
typedef struct Node_00177B00 { struct Node_00177B00 *next; } Node_00177B00;

#include "game_00/node_00178060.h"

extern Handler jtbl_003D66B0[];

/* the object func_00178380 hands back: a header word, then two list nodes at +0x78 and +0x84 */
typedef struct Obj_00177FE0 {
    /* 0x00 */ int unk_0;
    /* 0x04 */ int unk_4;
    unsigned char unk_8[0x70];
    /* 0x78 */ Node_00178060 unk_78;
    /* 0x84 */ Node_00178060 unk_84;
} Obj_00177FE0;

Obj_00177FE0 *func_00178380(int arg0, int arg1, int arg2, u32 arg3);

void func_00178060(Node_00178060 *n);

s32 func_002ADB48(void *);

void func_00178730();

#include "game_00/func_002B1E28.h"

void func_002AD8A8(void *, f32);

void func_002AD090(void *);

extern int D_0051ABC0;

extern Node_00177B00 **D_0051A8F8;

void *func_00177B00(Node_00177B00 **head);

extern void **D_0051A8E8;

extern void **D_0051A900;

extern void **D_0051A908;

typedef struct Obj_00177080 {
    u8 pad_0[0x1E0];
    /* 0x1E0 */ int flags;
    u8 pad_1E4[0x21C4];
    /* 0x23A8 */ int unk_23A8;
} Obj_00177080;

extern int D_0051D8A0;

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

#include "game_00/obj_005231C0.h"

typedef struct Obj30_00178A00 {
    u8 unk_0[0x10];
    char unk_10[0x20];
} Obj30_00178A00;

typedef struct Obj4_00178A00 {
    Obj30_00178A00 *unk_0;
} Obj4_00178A00;

typedef struct Sub_00178A00 {
    u8 unk_0[8];
    s32 unk_8;
    u8 unk_C[0x14];
    Obj4_00178A00 **unk_20;
    /* 0x24 */ s32 count;
} Sub_00178A00;

typedef struct Obj_00178A00 {
    u8 unk_0[0x18];
    Sub_00178A00 *unk_18;
} Obj_00178A00;

extern const char D_004FEA78[];

extern const char D_004FEA80[];

extern const char D_004FEA88[];

extern const char gFormat_4FEA90[];

extern const char D_004FEA98[];

extern const char D_004FEAA0[];

extern char D_00523DB4[];

s32 func_002AB3B0(s32, s32);

s32 func_002AB3E0(void *);

s32 func_002ABC60(s32);

s8 *func_002ABCA0(s32, s32);

s32 func_002ED838(s32, const char *);

int sprintf(char *, const char *, ...);

int sscanf(const char *, const char *, ...);

char *strstr(const char *, const char *);

char *strncpy(char *, const char *, unsigned int);

#define IS_DIGIT(c) ((c) >= '0' && (c) <= '9')

typedef struct Elem_00177B20 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0xC];
    /* 0x10 */ f32 unk_10[4];
    /* 0x20 */ f32 unk_20[4];
    /* 0x30 */ f32 unk_30[4];
    /* 0x40 */ f32 unk_40[4];
    /* 0x50 */ u8 unk_50[0x10];
    /* 0x60 */ f32 unk_60[4][4];
} Elem_00177B20;

extern void **D_0051A910;

extern f32 D_003D6850[];

extern f32 D_003D6860[];

extern f32 D_003D6870[];

extern f32 D_003D6880[];

Elem_00177B20 *func_0016D020(Ent *, s32);

void func_0016F640(f32 *, f32 *);

Ent *func_001F4BE0(Ent *, s32);

void func_0020D040(void *, void *);

void func_00210D60(void *);

Obj_00178A00 *func_00178A00(Obj_00178A00 *arg0, Node *arg1);

typedef struct Obj_001785D0 {
    /* 0x00 */ u8 unk_0[0x18];
    /* 0x18 */ s32 unk_18;
} Obj_001785D0;

extern char D_0051ABD0[];

Obj_001785D0 *func_001785D0(Obj_001785D0 *arg0, Node *arg1);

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
        if (D_0051D8A0 & 0x200000)
            return 1;
        if (func_0019C690(0) != 0)
            return 1;
    } else if (obj != 0 && (D_0051D8A0 & 0x200000) && obj->unk_23A8 != 0) {
        return 1;
    }
    if (!(flags & 0x10000) && (D_0051D8A0 & 0x400))
        return 1;
    if ((flags & 0x20000) && (D_0051D8A0 & 0x400) && obj != 0 && (obj->flags & 0x2000000))
        return 1;
    return 0;
}

s32 func_001771D0(Obj_001771D0 *arg0, s32 arg1)
{
    if (D_005231C0.unk_0 != 0) {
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
        if (D_0051D8A0 & 0x200000) {
            return 1;
        }
        if (func_0019C690(0) != 0) {
            return 1;
        }
    } else if (arg0 != 0 && (D_0051D8A0 & 0x200000) && arg0->unk_23A8 != 0) {
        return 1;
    }
    if (!(arg1 & 0x10000) && (D_0051D8A0 & 0x400)) {
        return 1;
    }
    if ((arg1 & 0x20000) && (D_0051D8A0 & 0x400) && arg0 != 0 && (arg0->flags & 0x02000000)) {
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
        D_0051ABC0 = 0;
        if (src->flags & 8) {
            func_002B1E28((void *)n->unk_4->unk_38, (void *)func_001785D0, n);
        } else {
            n->count = src->count;
            func_002B1E28((void *)n->unk_4->unk_38, func_00178730, n);
        }
        if (D_0051ABC0 == 1)
            goto fail;

        for (k = 0; k < src->count; k++) {
            Sub_001777F0 *s = src->unk_10[k];
            Sub_001777F0 *d = n->unk_10[k];

            d->unk_0 = s->unk_0;
            d->count = s->count;
            for (j = 0; j < s->count; j++) {
                Elem_001777F0 *from;

                if ((e = func_00177B00(D_0051A8F8)) == 0)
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
    m->unk_10[0]->unk_0 = 0;
    m->unk_10[0]->unk_8 = 0;
    m->unk_10[0]->unk_60 = 0;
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

// gives the slot arg3 of m a copy of the object arg1, with its bones at rest and the parts of src; when the copy or the
// parts cannot be made, everything m holds goes back to the free lists and the result is 0
s32 func_00177B20(Obj_001768D0 *m, Ent *arg1, Node *src, u32 arg3)
{
    Ent *copy;
    Node *n;
    Elem_00177B20 *bone;
    Elem_00177B20 *from;
    Elem_001777F0 *e;
    s32 i;
    s32 j;

    if (arg3 >= m->count) {
        return 0;
    }
    if ((copy = func_001F4BE0(arg1, -1))) {
        n = m->unk_3C[arg3];
        n->flags = src->flags & ~3;
        n->unk_4 = copy;
        n->unk_8 = arg1;
        for (i = 0; i < *arg1->unk_60; i++) {
            if ((bone = func_0016D020(copy, i))) {
                from = func_0016D020(arg1, i);
                func_0016F640(bone->unk_10, D_003D6850);
                func_0016F640(bone->unk_20, D_003D6860);
                func_0016F640(bone->unk_40, D_003D6870);
                func_0016F640(bone->unk_30, D_003D6880);
                func_0020D040(bone->unk_60, from->unk_60);
                if (i == 0) {
                    bone->unk_0 |= 0x2000000;
                }
                bone->unk_0 &= ~0x8000002;
            }
        }
        copy->unk_0 &= 0x10001;
        copy->unk_0 |= 0x20000;
        copy->unk_0 &= ~1;
        D_0051ABC0 = 0;
        if (src->flags & 8) {
            func_002B1E28((void *)n->unk_4->unk_38, (void *)func_001785D0, n);
        } else {
            n->count = src->count;
            func_002B1E28((void *)n->unk_4->unk_38, func_00178730, n);
        }
        if (D_0051ABC0 != 1) {
            for (i = 0; i < src->count; i++) {
                Sub_001777F0 *s = src->unk_10[i];
                Sub_001777F0 *d = n->unk_10[i];

                d->unk_0 = s->unk_0;
                d->count = s->count;
                for (j = 0; j < s->count; j++) {
                    Elem_001777F0 *part;

                    if ((e = func_00177B00(D_0051A8F8)) == 0) {
                        *(s64 *)1 = 0;
                    }
                    part = s->unk_8[j];
                    memset(e, 0, sizeof(Elem_001777F0));
                    memcpy(e->unk_8, part->unk_8, sizeof(e->unk_8));
                    e->unk_4 = part->unk_4;
                    e->unk_24 = part->unk_24;
                    e->unk_30 = part->unk_30;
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
            return 1;
        }
    }
    for (i = 0; i < m->count_38; i++) {
        func_00177580(D_0051A910, (void **)m->unk_10[i]);
    }
    for (i = 0; i < m->count; i++) {
        if (m->unk_3C[i]->flags != 0) {
            m->unk_3C[i]->unk_4->unk_0 &= ~0x20000;
            m->unk_3C[i]->unk_4->unk_0 |= 1;
        }
        func_00177580(D_0051A908, (void **)m->unk_3C[i]);
    }
    func_00210D60(m);
    return 0;
}

Obj_00177FE0 *func_00177FE0(int arg0, int arg1, u32 arg2, int arg3)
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
    n->link = n;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001768D0", func_00178080);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001768D0", func_00178380);

// gives the atomic arg0 a part of its own in the list of arg1, at the index that stands behind "_a" in the name of its first
// material of the kind 3; without a free part or an index it sets D_0051ABC0 and the walk over the atomics ends
Obj_001785D0 *func_001785D0(Obj_001785D0 *arg0, Node *arg1)
{
    int index = -1;
    Sub_001777F0 *part;
    s32 geo;
    s32 mat;
    s32 i;

    if (!(part = func_00177B00((Node_00177B00 **)D_0051A900))) {
        D_0051ABC0 = 1;
        return 0;
    }
    memset(part, 0, sizeof(Sub_001777F0));
    geo = arg0->unk_18;
    for (i = 0; i < func_002AB3E0((void *)geo); i++) {
        mat = func_002AB3B0(geo, i);
        if (func_002ABC60(mat) == 3) {
            sscanf(strstr((char *) func_002ABCA0(mat, 0), "_a") + 2, "%d%s", &index, D_0051ABD0);
            break;
        }
    }

    if (index < 0) {
        D_0051ABC0 = 1;
        return 0;
    }
    part->unk_4 = (int)arg0;
    arg1->unk_10[index] = part;
    return arg0;
}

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
                func_00177580(D_0051A8E8, (void **)e->unk_24);
            func_00177580((void **)D_0051A8F8, (void **)e);
        }
        func_00177580(D_0051A900, (void **)sub);
    }
    func_00177580(D_0051A908, (void **)n);
}

// makes the record of the parts of the object arg0 and fills it through func_00178A00, one part for each atomic; arg1 0
// tells that function to leave the names alone. Bit 0x800 says that every part has the same bits 0x7E00
Node *func_001788E0(Ent *arg0, s32 arg1)
{
    Node *n;
    Sub_001777F0 *part;
    s32 count;
    s32 i;
    s32 kind;

    if ((n = func_00177B00((Node_00177B00 **)D_0051A908)) == 0) {
        *(s64 *)1 = 0;
    }
    memset(n, 0, sizeof(Node));
    n->flags |= 1;
    n->unk_4 = arg0;
    n->unk_8 = arg0;
    if (arg1 == 0) {
        n->flags |= 4;
    }
    func_002B1E28((void *)arg0->unk_38, (void (*)())func_00178A00, n);
    if (n->flags & 0x400) {
        count = n->count;
        kind = 0;
        for (i = 0; i < count; i++) {
            part = n->unk_10[i];
            if (i == 0) {
                kind = part->unk_0 & 0x7E00;
            } else if (kind != (part->unk_0 & 0x7E00)) {
                kind = 0;
                break;
            }
        }
        if (kind != 0) {
            n->flags |= 0x800;
        }
    }
    return n;
}

// Builds the record of one model part and adds it to arg1's list. For each material it takes a
// record of its own and, when the texture's name ends in _a, _na or _ua and two digits, looks up
// up to 16 textures numbered from there. The suffixes _a, _r and _o of a mesh name set the
// record's place and flags. Returns arg0, or 0 after giving every record back
Obj_00178A00 *func_00178A00(Obj_00178A00 *arg0, Node *arg1)
{
    s32 index;
    s32 value;
    s32 frame;
    Elem_001777F0 *elems[16] = { 0 };
    char base[0x20];
    char file[0x20];
    char rest[0x40];
    Sub_001777F0 *sub;
    Elem_001777F0 *elem;
    Sub_00178A00 *geo;
    Obj4_00178A00 *mat;
    char *name;
    char *end;
    char *p;
    s32 found;
    s32 count;
    s32 material;
    s32 i;
    s32 j;
    s32 k;

    sub = func_00177B00((Node_00177B00 **)D_0051A900);
    if (sub == 0) {
        goto fail;
    }
    memset(sub, 0, sizeof(Sub_001777F0));
    geo = arg0->unk_18;
    if (geo == 0) {
        goto fail;
    }
    count = geo->count;
    geo->unk_8 |= 0x40;
    for (i = 0; i < count; i++) {
        elem = func_00177B00(D_0051A8F8);
        if (elem == 0) {
            goto fail;
        }
        elems[i] = elem;
        memset(elem, 0, sizeof(Elem_001777F0));
        elem->unk_0 |= 1;
        memcpy(elem->unk_8, geo->unk_20[i], 0x1C);
        elem->unk_4 = geo->unk_20[i];
        mat = elem->unk_4;
        name = 0;
        if (mat != 0 && mat->unk_0 != 0) {
            name = mat->unk_0->unk_10;
        }
        if (name != 0) {
            found = 0;
            if (name[strlen(name) - 4] == '_' && name[strlen(name) - 3] == 'a' && IS_DIGIT(name[strlen(name) - 2]) && IS_DIGIT(name[strlen(name) - 1])) {
                found = 1;
            }
            if (name[strlen(name) - 5] == '_' && name[strlen(name) - 4] == 'n' && name[strlen(name) - 3] == 'a' && IS_DIGIT(name[strlen(name) - 2]) && IS_DIGIT(name[strlen(name) - 1])) {
                found = 1;
            }
            if (name[strlen(name) - 5] == '_' && name[strlen(name) - 4] == 'u' && name[strlen(name) - 3] == 'a' && IS_DIGIT(name[strlen(name) - 2]) && IS_DIGIT(name[strlen(name) - 1])) {
                found = 1;
            }
            if (found) {
                if ((elem->unk_24 = (int)func_00177B00((Node_00177B00 **)D_0051A8E8)) == 0) {
                    goto fail;
                }
                memset(base, 0, sizeof(base));
                memset(file, 0, sizeof(file));
                memset((void *)elem->unk_24, 0, 0x40);
                sscanf(name + (strlen(name) - 2), D_004FEA88, &frame);
                strncpy(base, name, strlen(name) - 2);
                for (j = 0;; j++) {
                    if (j == 16) {
                        break;
                    }
                    sprintf(file, gFormat_4FEA90, base, frame);
                    ((s32 *)elem->unk_24)[j] = func_002ED838(arg1->unk_8->unk_40, file);
                    if (((s32 *)elem->unk_24)[j] == 0) {
                        break;
                    }
                    frame++;
                }
                elem->unk_30 = frame;
            }
        }
        sub->unk_8[sub->count] = elem;
        sub->count++;
    }
    index = arg1->count;
    if (!(arg1->flags & 4)) {
        for (i = 0; i < func_002AB3E0(geo); i++) {
            material = func_002AB3B0((s32)geo, i);
            if (func_002ABC60(material) == 3) {
                char *label = (char *)func_002ABCA0(material, 0);

                if (strlen(label) >= 4) {
                    end = label + (strlen(label) - 2);
                    p = strstr(label, D_004FEA78);
                    if (p != 0 && p < end && IS_DIGIT(p[2]) && IS_DIGIT(p[3])) {
                        arg1->flags |= 8;
                        sscanf(p + 2, D_004FEA80, &index, D_00523DB4);
                    }
                    p = strstr(label, D_004FEA98);
                    if (p != 0 && p < end) {
                        p += 2;
                        if ((*p == 'z' || *p == 'b' || *p >= 'c') && IS_DIGIT(p[1])) {
                            arg1->flags |= 0x400;
                            for (k = 0; k < 3; k++) {
                                switch (*p) {
                                case 'z':
                                    sscanf(p + 1, D_004FEA80, &value, rest);
                                    p += 2;
                                    sub->unk_0 = (sub->unk_0 & ~0x600) | (value << 9) | 0x40;
                                    break;
                                case 'b':
                                    sscanf(p + 1, D_004FEA80, &value, rest);
                                    p += 2;
                                    sub->unk_0 = (sub->unk_0 & ~0x1800) | (value << 11) | 0x80;
                                    break;
                                case 'c':
                                    sscanf(p + 1, D_004FEA80, &value, rest);
                                    p += 2;
                                    sub->unk_0 = (sub->unk_0 & ~0x6000) | (value << 13) | 0x100;
                                    break;
                                case '_':
                                    k = 3;
                                    break;
                                }
                            }
                        }
                    }
                    p = strstr(label, D_004FEAA0);
                    if (p != 0 && p < end && IS_DIGIT(p[2]) && IS_DIGIT(p[3])) {
                        arg1->flags |= 0x10;
                        sscanf(p + 2, D_004FEA80, &value, D_00523DB4);
                        sub->unk_0 = (sub->unk_0 & ~0x3E) | (value << 1) | 1;
                        if (((arg1->flags >> 4) & 0x1F) < value) {
                            arg1->flags = (arg1->flags & ~(value << 4)) | (value << 4);
                        }
                    }
                }
            }
        }
    }
    sub->unk_4 = (int)arg0;
    arg1->unk_10[index] = sub;
    arg1->count++;
    return arg0;

fail:
    if (sub != 0) {
        func_00177580(D_0051A900, (void **)sub);
    }
    for (i = 0; elems[i] != 0; i++) {
        func_00177580((void **)D_0051A8F8, (void **)elems[i]);
    }
    return 0;
}
