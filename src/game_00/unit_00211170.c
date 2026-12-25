#include "common.h"
#include "game_00/unit_0020EB60.h"
#include "game_00/unit_00211170.h"

/* free-list node: func_002113E0 pops the head of a singly linked list (derived from func_00177B00) */
typedef struct Node_002113E0 { struct Node_002113E0 *next; } Node_002113E0;

/* the 0x30-byte header of a list element; func_00210CA0 hands out the address after it, and the
   slots of the table at D_005231F0 are headers too */
typedef struct Obj_00211370 {
    /* 0x00 */ struct Obj_00211370 *link_0;
    /* 0x04 */ struct Obj_00211370 *link_4;
    /* 0x08 */ s32 (*callback)();
    /* 0x0C */ Node_002113E0 **unk_C;
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ u8 unk_20;
    /* 0x21 */ u8 unk_21;
    /* 0x22 */ s16 unk_22;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ s32 unk_2C;
} Obj_00211370;

void *func_00211370(Obj_00211370 *arg0, Obj_00211370 *arg1, s32 (*arg2)());

extern Obj_00211370 *D_005231F0[];

void func_002111E0(Obj_00211370 *);

extern Obj_00211370 D_00523200[];

Obj_00211370 *func_00210CB0(s32);

void *func_00210CA0();

extern s32 D_00522DB0[];

void *func_0020EFF0(s32 *arg0, s32 arg1);

void *func_0020F180(s32 *arg0, s32 arg1);

void *func_002113E0(Node_002113E0 **head);

void *func_00211360(Obj_00211370 *p, Obj_00211370 *arg1, s32 (*arg2)());

extern s32 D_005231D8[];

extern s32 D_005231E0[];

void func_00210F70();

void func_00211600();

void *func_00211360(Obj_00211370 *p, Obj_00211370 *arg1, s32 (*arg2)());

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00211170", func_00211170);

void func_00211190(s32 arg0)
{
    Obj_00211370 *obj;

    obj = func_00210CB0(arg0);
    if (obj->callback) {
        obj->callback(func_00210CA0(obj), 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00211170", func_002111E0);

void func_00211260(void)
{
    func_002111E0(D_005231F0[0]);
}

void func_00211270(s32 arg0, s32 arg1)
{
    Obj_00211370 *o = func_00210CB0(arg0);
    o->unk_2C = arg1;
}

void func_002112A0(s32 arg0, s32 arg1)
{
    Obj_00211370 *o = func_00210CB0(arg0);
    o->unk_22 = arg1;
}

// pops an element off the free list at arg2 and passes it, with arg1, to the slot after
// arg0 in the 30-slot table; the element then keeps a pointer to the list it came from
void *func_002112D0(s32 arg0, s32 (*arg1)(), Node_002113E0 **arg2)
{
    Obj_00211370 *p;
    void *r;

    p = func_002113E0(arg2);
    if (p == 0)
        return 0;
    r = func_00211360(&D_005231F0[0][(arg0 + 1) % 30], p, arg1);
    p->unk_C = arg2;
    return r;
}

void *func_00211360(Obj_00211370 *p, Obj_00211370 *arg1, s32 (*arg2)())
{
    return func_00211370(p->link_4, arg1, arg2);
}

/* Links arg1 in right after arg0, probably a circular doubly linked list
   (arg0's old successor takes arg1 as its back link), clears the node's
   state, and returns the address after the header. */
void *func_00211370(Obj_00211370 *arg0, Obj_00211370 *arg1, s32 (*arg2)())
{
    Obj_00211370 *first = arg0->link_0;

    arg1->link_0 = first;
    arg1->link_4 = arg0;
    first->link_4 = arg1;
    arg0->link_0 = arg1;
    arg1->callback = arg2;
    arg1->unk_C = 0;
    arg1->unk_21 = 0;
    arg1->unk_20 = 0;
    arg1->unk_22 = 0;
    arg1->unk_24 = 0;
    arg1->unk_28 = 0;
    arg1->unk_2C = 0;
    func_00210F70(arg1->unk_10);
    return func_00210CA0(arg1);
}

void *func_002113E0(Node_002113E0 **head)
{
    Node_002113E0 *n = *head;
    if (n == 0)
        return 0;
    *head = n->next;
    return (void *)(n + 1);
}

void *func_00211400(s32 a0, s32 a1)
{
    return func_0020EC40(a0, a1 + 0x30);
}

void *func_00211410(s32 arg0, s32 (*arg1)(), s32 arg2)
{
    Obj_00211370 *p = func_0020EFF0(D_00522DB0, arg2 + sizeof(Obj_00211370));

    if (p == 0)
        return 0;
    return func_00211360(&D_005231F0[0][(arg0 + 1) % 30], p, arg1);
}

void *func_00211490(s32 arg0, s32 (*arg1)(), s32 arg2)
{
    Obj_00211370 *p = func_0020F180(D_00522DB0, arg2 + sizeof(Obj_00211370));

    if (p == 0)
        return 0;
    return func_00211360(&D_005231F0[0][(arg0 + 1) % 30], p, arg1);
}

void *func_00211510(s32 arg0, s32 (*arg1)(), s32 arg2)
{
    Obj_00211370 *p = func_0020F180(D_00522DB0, arg2 + sizeof(Obj_00211370));

    if (p == 0)
        return 0;
    return func_00211370(&D_005231F0[0][arg0], p, arg1);
}

void func_00211580(Obj_00211370 *arg0)
{
    if (arg0 != 0) {
        D_005231F0[0] = arg0;
    } else {
        D_005231F0[0] = D_00523200;
    }
}

void func_002115C0(void)
{
    D_005231D8[0] = 0;
    func_00211600(D_00523200, 0x1E);
    func_00211580(0);
    func_00210F70(D_005231E0);
}

/* Clears the first header of a table of arg1 headers, points its links at itself, then calls
   func_00211370 on each header and the one after it to chain the rest. */
void func_00211600(Obj_00211370 *arg0, s32 arg1)
{
    s32 i;

    arg0->link_0 = arg0;
    arg0->link_4 = arg0;
    arg0->callback = 0;
    arg0->unk_C = 0;
    arg0->unk_20 = 0;
    arg0->unk_21 = 0;
    arg0->unk_22 = 0;
    arg0->unk_24 = 0;
    arg0->unk_28 = 0;
    arg0->unk_2C = 0;
    func_00210F70(arg0->unk_10);
    for (i = 0; i < arg1 - 1; i++) {
        func_00211370(arg0, arg0 + 1, 0);
        arg0++;
    }
}
