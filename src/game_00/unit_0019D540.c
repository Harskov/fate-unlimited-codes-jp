#include "common.h"

#include "game_00/tbl_0051C858.h"

#include "game_00/tbl_0051C870.h"

#include "game_00/tbl_00522E90.h"

#include "game_00/tbl_00531B60.h"

#include "libc.h"
#include "game_00/func_0019D540.h"

extern int D_0051C860[];

Node0051C858 *func_0019D850(Node0051C858 *arg0);

extern int D_00522DB0[];

void *func_0020F180(int *arg0, int arg1);

void func_0019D6E0(int *p);

void func_0019D880(Obj_0019D1E0 *arg0, int arg1);

void func_001CCFD0(unsigned char *arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6);

/* Maps arg1 (0..19) to itself and anything else to 0, then applies the mode in arg2;
   a non-zero result is passed to func_001CCFD0 when arg0 is set. */
int func_0019D540(unsigned char *arg0, int arg1, int arg2)
{
    int r;

    r = 0;
    switch (arg1) {
    case 0:
        r = 0;
        break;
    case 1:
        r = 1;
        break;
    case 2:
        r = 2;
        break;
    case 3:
        r = 3;
        break;
    case 4:
        r = 4;
        break;
    case 5:
        r = 5;
        break;
    case 6:
        r = 6;
        break;
    case 7:
        r = 7;
        break;
    case 8:
        r = 8;
        break;
    case 9:
        r = 9;
        break;
    case 10:
        r = 10;
        break;
    case 11:
        r = 11;
        break;
    case 12:
        r = 12;
        break;
    case 13:
        r = 13;
        break;
    case 14:
        r = 14;
        break;
    case 15:
        r = 15;
        break;
    case 16:
        r = 16;
        break;
    case 17:
        r = 17;
        break;
    case 18:
        r = 18;
        break;
    case 19:
        r = 19;
        break;
    }

    switch (arg2) {
    case 1:
        if (arg1 == 0)
            r = 0;
        break;
    case 2:
        break;
    case 3:
        if (arg1 == 0)
            r = 0;
        break;
    default:
        r = arg1;
        break;
    }

    if (r == 0)
        return r;
    if (arg0 != 0)
        func_001CCFD0(arg0, 1, r, 0, 0, 0, 0);
    return r;
}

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

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0019D540", func_0019D760);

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
