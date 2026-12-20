#include "common.h"
#include "game_00/tbl_0051C858.h"
#include "game_00/tbl_0051C870.h"
#include "game_00/tbl_00522E90.h"
#include "game_00/tbl_00531B60.h"
#include "libc.h"

extern int D_0051C860[];

Node0051C858 *func_0019D850(Node0051C858 *arg0);

typedef struct Sub_0019CBB0 {
    unsigned char pad_0[0x20];
    /* 0x20 */ int unk_20;
} Sub_0019CBB0;

int func_00333670(Obj_0019D1E0 *arg0, int arg1);

int func_00333630(Obj_0019D1E0 *arg0, int arg1);

extern int D_00522DB0[];

void *func_0020F180(int *arg0, int arg1);

typedef struct Sub_00252220 {
    unsigned char pad_0[0x50];
    /* 0x50 */ Obj_0019D1E0 *unk_50;
} Sub_00252220;

typedef struct Obj_00252220 {
    unsigned char pad_0[0x14];
    /* 0x14 */ Sub_00252220 *unk_14;
} Obj_00252220;

typedef struct Sub_0019D1E0 {
    /* 0x00 */ int flags;
    int pad_4;
    /* 0x08 */ int unk_8;
    /* 0x0C */ int unk_C;
    unsigned char pad_10[0x14];
    /* 0x24 */ int unk_24;
    /* 0x28 */ int unk_28;
    unsigned char pad_2C[0x24];
    /* 0x50 */ int unk_50;
    unsigned char pad_54[0x20];
} Sub_0019D1E0;

typedef struct Obj_0051D8B0 {
    int unk_0[12];
    /* 0x30 */ int counter_30;
    /* 0x34 */ int counter_34;
} Obj_0051D8B0;

extern Obj_0051D8B0 D_0051D8B0;

int func_0019D540(unsigned char *arg0, int arg1, int arg2);

int func_00200630(int);

void func_00200E50(int);

Obj_00252220 *func_00252220(void *buf, int arg1, int arg2);

void func_00211190(Obj_00252220 *res);

void func_001CC240(void *arg0, int arg1, int arg2, void *arg3, void *arg4, void *arg5, int arg6);

void func_0019D4E0(Obj_0019D1E0 *c, int clear);

void func_0019D6E0(int *p);

void func_0019D880(Obj_0019D1E0 *arg0, int arg1);

int func_0019CB40(void)
{
    Ent00531B60 *e;
    int i;
    int j;

    for (i = 0; i < 2; i++) {
        e = &D_00531B60[i];
        if (e->unk_3C != 0)
            return 1;
        for (j = 0; j < 4; j++) {
            if (e->unk_40[j] != 0)
                return 1;
        }
    }
    return 0;
}

/* Walks the node chain of list arg0 (both lists 0 and 1 when arg0 is negative) and sums
   the word arg1 selects from each node's object, masked by arg2. */
int func_0019CBB0(int arg0, int arg1, int arg2)
{
    Node0051C858 *n;
    Sub_0019CBB0 *s;
    int i;
    int sum;
    int end;

    if (arg0 >= 0) {
        i = arg0;
        end = arg0 + 1;
    } else {
        i = 0;
        end = 2;
    }
    sum = 0;
    for (; i < end; i++) {
        for (n = D_0051C858[i]->next; n != 0; n = n->next) {
            switch (arg1) {
            case 11:
                sum += n->unk_0->flags_1DC & arg2;
                break;
            case 0:
                sum += n->unk_0->unk_1E0 & arg2;
                break;
            case 1:
                sum += n->unk_0->unk_1E4 & arg2;
                break;
            case 2:
                sum += n->unk_0->unk_1E8 & arg2;
                break;
            case 5:
                sum += n->unk_0->flags_1F4 & arg2;
                break;
            case 6:
                sum += n->unk_0->unk_1F8 & arg2;
                break;
            case 3:
                sum += n->unk_0->unk_1EC & arg2;
                break;
            case 4:
                sum += n->unk_0->flags_1F0 & arg2;
                break;
            case 8:
                sum += func_00333670(n->unk_0, arg2);
                break;
            case 9:
                sum += func_00333630(n->unk_0, arg2);
                break;
            case 12:
                s = n->unk_0->unk_4FC;
                if (s != 0)
                    sum += s->unk_20 & arg2;
                break;
            }
        }
    }
    return sum;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019CB40", func_0019CDB0);

Obj_0019D1E0 *func_0019CFA0(Obj_0019D1E0 *p, int n)
{
    Node0051C858 *node;
    int i;

    if (p == 0)
        return 0;
    node = p->unk_24F0->link_8;
    for (i = 0; i < n; i++) {
        if (node == 0)
            break;
        node = node->link_8;
    }
    if (node != 0)
        return node->unk_0;
    return 0;
}

Obj_0019D1E0 *func_0019CFF0(Obj_0019D1E0 *p)
{
    return p->link_24FC;
}

Obj_0019D1E0 *func_0019D000(int i)
{
    Node0051C858 *n = D_0051C858[i];

    if (n != 0 && n->next != 0)
        return n->next->unk_0;
    return 0;
}

int *func_0019D0B0(int i);

int *func_0019D040(int arg0)
{
    int i;
    int *p;

    if (arg0 < 0)
        return 0;
    for (i = 0; i < 10; i++) {
        p = func_0019D0B0(i);
        if (p != 0 && p[1] == arg0)
            return p;
    }
    return 0;
}

int *func_0019D0B0(int i)
{
    if (i < 0 || i >= 10)
        return 0;
    return D_0051C874[i].unk_0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019CB40", func_0019D0F0);

/* Builds the 0x2550-byte object held by the result of func_00252220 from the 0x74-byte
   descriptor; an object left with bit 0x4 and without 0x10 whose descriptor kind is 5 or 6
   also builds a second one from a copy of the descriptor, kind 0xF or 0xE. */
Obj_0019D1E0 *func_0019D1E0(int arg0, Sub_0019D1E0 *arg1)
{
    unsigned char buf[0x100];
    Sub_0019D1E0 desc;
    Obj_0019D1E0 *obj;
    Obj_00252220 *res;
    Obj_0019D1E0 *p;
    Node0051C858 *e;
    int prev;
    Obj_0051D8B0 *counters = &D_0051D8B0;

    func_0019D540(buf, arg1->unk_8, 0);
    func_00200E50(arg1->unk_24);
    prev = func_00200630(0x100000);
    res = func_00252220(buf, 0xD, 0);
    func_00200630(prev);
    func_00200E50(-1);
    if (res == 0)
        return 0;

    obj = res->unk_14->unk_50;
    memset(obj, 0, sizeof(Obj_0019D1E0));
    func_0019D880(obj, arg1->unk_24);
    obj->unk_4 = arg0;
    obj->unk_C = arg1->unk_8;
    obj->flags_1DC = 0;
    obj->unk_14 = res;
    obj->unk_2440 = arg1->unk_28;
    obj->unk_10 = arg1->unk_C;
    obj->unk_23FC = -1;
    func_0019D6E0(&obj->unk_0);

    if (arg1->unk_50 == 0) {
        obj->flags_1DC |= 4;
        counters->counter_30++;
    } else {
        obj->flags_1DC |= 8;
        if (obj->unk_24F0->link_10 != 0) {
            obj->unk_24F0->link_10->link_8 = obj->unk_24F0;
            obj->unk_24F0->link_4 = obj->unk_24F0->link_10;
            obj->unk_24F0->link_10->unk_0->link_2500 = obj;
        }
        e = obj->unk_24F0;
        while (e->link_4 != 0)
            e = e->link_4;
        obj->link_24FC = e->unk_0;
        e->unk_0->link_2504 = obj;
    }
    counters->counter_34++;

    func_001CC240(&obj->unk_C10, 0, obj->unk_0, obj->unk_5C0, obj->unk_F2C, obj->unk_108C, 8);

    if (arg1->unk_8 == 5 && func_0019CB40() != 0)
        obj->flags_1DC |= 0x10;
    if (arg1->flags & 1)
        obj->flags_1DC |= 0x10;
    obj->flags_1DC |= 1;

    func_00211190(res);
    func_0019D4E0(obj, 1);

    if ((obj->flags_1DC & 4) && !(obj->flags_1DC & 0x10)) {
        memcpy(&desc, arg1, sizeof(desc));
        desc.unk_50 = 1;
        switch (arg1->unk_8) {
        case 5:
            desc.unk_8 = 0xF;
            desc.unk_28 = 0;
            p = func_0019D1E0(-1, &desc);
            if (p != 0)
                p->flags_1DC |= 0x20000000;
            break;
        case 6:
            desc.unk_8 = 0xE;
            desc.unk_28 = 0;
            p = func_0019D1E0(-1, &desc);
            if (p != 0)
                p->flags_1DC |= 0x20000000;
            break;
        }
    }
    return obj;
}

void func_0019D4E0(Obj_0019D1E0 *c, int clear)
{
    Rec00522E90 *r;

    if (c->unk_0 < 2) {
        r = &D_00522E90[c->unk_4];
        if (clear != 0) {
            r->unk_0 = r->unk_0 & ~8;
        } else {
            r->unk_0 = r->unk_0 | 8;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019CB40", func_0019D540);

void func_0019D6A0(int *p)
{
    int i = *p;

    D_0051C870[i].unk_0 = 0;
    D_0051C874[*p].unk_0 = 0;
}

void func_0019D6E0(int *p)
{
    int i;

    for (i = 0; i < 10; i++) {
        if (D_0051C870[i].unk_0 == 0) {
            D_0051C870[i].unk_0 = 1;
            D_0051C874[i].unk_0 = p;
            *p = i;
            break;
        }
    }
}

int func_0019D750(void)
{
    return D_0051C860[0];
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019CB40", func_0019D760);

void func_0019D7F0(int arg0)
{
    Node0051C858 *n;

    n = D_0051C858[arg0];
    while (n->next != 0)
        n = func_0019D850(n->next);
}

Node0051C858 *func_0019D850(Node0051C858 *arg0)
{
    Node0051C858 *p = arg0->link_10;
    p->next = arg0->next;
    if (arg0->next != 0)
        arg0->next->link_10 = p;
    return p->next;
}

void func_0019D880(Obj_0019D1E0 *arg0, int arg1)
{
    Node0051C858 *n;
    Node0051C858 **slot;

    slot = &D_0051C858[arg1];
    n = *slot;
    while (n->next != 0)
        n = n->next;
    arg0->unk_24F0 = func_0020F180(D_00522DB0, sizeof(Node0051C858));
    memset(arg0->unk_24F0, 0, sizeof(Node0051C858));
    arg0->unk_24F0->unk_0 = arg0;
    arg0->unk_24F0->link_10 = n;
    n->next = arg0->unk_24F0;
    arg0->unk_8 = arg1;
    arg0->unk_24F4 = *slot;
    arg0->link_24F8 = (*slot)->next->unk_0;
    arg0->link_24FC = 0;
    arg0->link_2500 = 0;
    arg0->link_2504 = 0;
    arg0->link_2508 = 0;
}
