#include "common.h"
#include "types.h"

extern s32 D_005231D8[];

typedef struct Obj_00210CA0 {
    u8 unk_0[8];
    /* 0x08 */ s32 (*callback)(void *, s32);
    u8 unk_C[0x24];
} Obj_00210CA0;

typedef struct Obj_00210D40 {
    /* 0x00 */ struct Obj_00210D40 *link_0;
    /* 0x04 */ struct Obj_00210D40 *link_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ void **unk_C;
} Obj_00210D40;

extern s32 D_005231F0[];

void func_00210E70();

typedef struct Obj_00210F70 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Obj_00210F70;

typedef struct Obj_00210E10 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 (*unk_8)(void *, s32);
    /* 0x0C */ u8 unk_C[4];
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
} Obj_00210E10;

s32 func_00210FB0(Obj_00210E10 *arg0, s32 arg1, s32 arg2);

extern s32 D_005231E0[];

extern s32 D_005231E8[];

extern s32 D_005231EC[];

extern s32 D_00522DB0[];

void func_0020F230(s32 *head, void **p);

void func_00210D20(void **head, void **p);

void func_00210D40(Obj_00210D40 *arg0);

void func_00210D90(Obj_00210E10 *);

typedef struct Node_00210C10 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ u8 unk_10[4];
} Node_00210C10;

typedef struct Sub_00210C10 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ struct Node_00210C10 *unk_C;
} Sub_00210C10;

typedef struct Elem_00210C10 {
    /* 0x00 */ u8 unk_0[0x1C];
    /* 0x1C */ struct Sub_00210C10 *unk_1C;
} Elem_00210C10;

typedef struct Obj_00210C10 {
    /* 0x00 */ void *unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ u8 unk_C[0x16];
    /* 0x22 */ u16 unk_22;
    /* 0x24 */ u8 unk_24[8];
    /* 0x2C */ struct Elem_00210C10 *unk_2C;
} Obj_00210C10;

char *strstr(void *, void *);

void *func_00210CA0(Obj_00210CA0 *p);

void *func_00210C10(Obj_00210C10 *arg0, s8 *arg1)
{
    Obj_00210C10 *p;

    p = arg0;
    while (1) {
        arg0 = arg0->unk_0;
        if (arg0 != p) {
            if (arg0->unk_8 != 0 && arg0->unk_22 - 1 < 2U && 0 != strstr(arg0->unk_2C->unk_1C->unk_C->unk_10, arg1)) {
                return func_00210CA0((Obj_00210CA0 *)arg0);
            }
        } else {
            return 0;
        }
    }
}

void *func_00210CA0(Obj_00210CA0 *p)
{
    return p + 1;
}

Obj_00210CA0 *func_00210CB0(void *p)
{
    return (Obj_00210CA0 *)p - 1;
}

void func_00210CC0(Obj_00210D40 *arg0)
{
    void **head;

    func_00210D40(arg0);
    head = arg0->unk_C;
    if (head != 0) {
        func_00210D20(head, (void **)arg0);
    } else {
        func_0020F230(D_00522DB0, (void **)arg0);
    }
}

void func_00210D20(void **head, void **p)
{
    void *old;
    void **slot;

    old = *head;
    slot = p - 1;
    *slot = old;
    *head = slot;
}

// registers: a1 = the node loaded from +0x0, v1 = the node loaded from +0x4; each is stored into the other's slot
void func_00210D40(Obj_00210D40 *arg0)
{
    Obj_00210D40 *a;
    Obj_00210D40 *b;

    a = arg0->link_0;
    b = arg0->link_4;
    b->link_0 = a;
    a->link_4 = b;
}

void func_00210D60(void *arg0)
{
    func_00210CC0((Obj_00210D40 *)func_00210CB0(arg0));
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00210C10", func_00210D90);

static s32 func_00210E10(Obj_00210E10 *arg0)
{
    if (D_005231E0[0] == 0) {
        return 0;
    }
    if (arg0->unk_10 == 0) {
        return 0;
    }
    if (D_005231E8[0] != arg0->unk_18) {
        return 0;
    }
    if (D_005231EC[0] >= 0 && D_005231EC[0] != arg0->unk_1C) {
        return 0;
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00210C10", func_00210E70);

void func_00210F70(Obj_00210F70 *o)
{
    o->unk_0 = 0;
    o->unk_4 = 0;
    o->unk_8 = 0;
    o->unk_C = -1;
}

s32 func_00210F90(s32 arg0, s32 arg1, s32 arg2)
{
    return func_00210FB0((Obj_00210E10 *)(D_005231F0[0] + arg0 * 48), arg1, arg2);
}

s32 func_00210FB0(Obj_00210E10 *arg0, s32 arg1, s32 arg2)
{
    s32 result;

    result = -1;
    D_005231D8[0] = 0;
    do {
        arg0 = (void *)arg0->unk_0;
        if (arg0->unk_8 == 0) {
            break;
        }
        if (func_00210E10(arg0) != 0) {
            func_00210D90(arg0);
        }
        result = arg0->unk_8(func_00210CA0((Obj_00210CA0 *)arg0), arg1);
    } while (arg2 == 0 || D_005231D8[0] < arg2);
    func_00210F70((Obj_00210F70 *)D_005231E0);
    return result;
}

s32 func_00211070(void *arg0, s32 arg1)
{
    Obj_00210CA0 *obj;
    s32 result;

    obj = func_00210CB0(arg0);
    result = -1;
    if (obj->callback) {
        if (func_00210E10((Obj_00210E10 *)obj)) {
            func_00210D90((Obj_00210E10 *)obj);
        }
        result = obj->callback(func_00210CA0(obj), arg1);
        func_00210F70((Obj_00210F70 *)D_005231E0);
    }
    return result;
}

void func_00211110(int a, int b)
{
    func_00210E70(D_005231F0[0], a, b);
}

void func_00211130(int v)
{
    func_00210E70(D_005231F0[0], v, 0);
}

s32 func_00211150(void)
{
    return D_005231D8[0];
}

void func_00211160(int v)
{
    D_005231D8[0] = v;
}
