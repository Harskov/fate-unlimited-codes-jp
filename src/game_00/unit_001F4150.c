#include "common.h"

extern int D_003D75C8;

#include "game_00/func_002B1E28.h"
#include "game_00/obj_001F4160.h"

typedef struct Obj_001F42D0 {
    u8 unk_0[4];
    s32 unk_4;
} Obj_001F42D0;

int func_001F4300(int arg0, int *arg1);

extern void func_002E6908();

extern int D_0052479C;

extern void func_002C42A0();

extern void func_002C4200();

int func_002683F0(int arg0);

typedef struct Elem_001F48C0 {
    u8 pad_0[4];
    /* 0x04 */ s32 unk_4;
} Elem_001F48C0;

typedef struct Sub_001F48C0 {
    u8 pad_0[4];
    /* 0x04 */ Elem_001F48C0 *unk_4;
} Sub_001F48C0;

typedef struct Obj_001F48C0 {
    u8 pad_0[0x38];
    /* 0x38 */ Sub_001F48C0 *unk_38;
} Obj_001F48C0;

extern s32 func_002E6978(Elem_001F48C0 *);

int func_001F42D0(Obj_001F42D0 *arg0);

typedef struct Item_001F49E0 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ s32 unk_C;
} Item_001F49E0;

typedef struct Rec_001F49E0 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ struct Item_001F49E0 *unk_10;
} Rec_001F49E0;

typedef struct Obj_001F49E0 {
    /* 0x00 */ u8 unk_0[0x50];
    /* 0x50 */ struct Rec_001F49E0 *unk_50;
} Obj_001F49E0;

typedef struct Slot_001F49E0 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ void *unk_C;
} Slot_001F49E0;

typedef struct Entry_001F49E0 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ struct Slot_001F49E0 *unk_10;
} Entry_001F49E0;

typedef struct Elem_001F49E0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0xEC];
} Elem_001F49E0;

typedef struct Sub_001F49E0 {
    /* 0x00 */ u8 unk_0[0x50];
    /* 0x50 */ struct Entry_001F49E0 *unk_50;
    /* 0x54 */ u8 unk_54[0x18];
    /* 0x6C */ struct Elem_001F49E0 *unk_6C;
} Sub_001F49E0;

typedef struct Node_001F49E0 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ u8 unk_10[4];
} Node_001F49E0;

s32 func_001619C0(void *, s32);

void func_0020D040(void *, void *);

void func_002E6C50(void *);

typedef struct Elem_001F4900 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 unk_4;
} Elem_001F4900;

typedef struct Sub_001F4900 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ u8 unk_10[4];
} Sub_001F4900;

typedef struct Node_001F4900 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ struct Sub_001F4900 *unk_C;
} Node_001F4900;

typedef struct Rec_001F4900 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ struct Node_001F4900 *unk_10;
} Rec_001F4900;

typedef struct Obj_001F4900 {
    /* 0x00 */ u8 unk_0[0x38];
    /* 0x38 */ struct Elem_001F4900 *unk_38;
    /* 0x3C */ u8 unk_3C[0x14];
    /* 0x50 */ struct Rec_001F4900 *unk_50;
    /* 0x54 */ u8 unk_54[0x18];
    /* 0x6C */ s32 *unk_6C;
} Obj_001F4900;

s32 func_00171E40(void *, s32);

void *func_0016D020(void *, s32);

void func_0020D070(void *);

void func_002E6A70(s32, s32);

extern int D_0051FA38;

extern int D_00524798;

void func_002C2AD8(int, int (*)(int, int), int);

void func_002C3E60(int, int);

void func_002C3E88(int, int);

int func_001F4870(int arg0, int arg1);

s32 func_0026A1E8(void *arg0);

void *func_0029E380(s32);

void func_0029E460(void *, s32);

void func_0029E2C8(void *, s32);

void func_0026A4D0(void *, s32);

void func_0026A540(void *, f32);

void func_00269FB0(void *);

void func_001F4150(int v)
{
    D_003D75C8 = v;
}

// sets the atomic arg0 up to be drawn by its skin, which goes into arg1, or by its materials' effects, or as it is; a material
// with the effect 2 gets its environment map at full strength
Obj_001F4160 *func_001F4160(Obj_001F4160 *arg0, Ctx_001F4160 *arg1)
{
    Sub_001F4160 *geo = arg0->unk_18;
    void *skin = func_0029E380((s32)geo);
    s32 effects = 0;
    s32 type;
    void *mat;
    s32 i;

    for (i = 0; i < geo->unk_24; i++) {
        mat = geo->unk_20[i];
        switch (func_0026A1E8(mat)) {
        case 0:
            break;
        case 2:
            func_0026A4D0(mat, 1);
            func_0026A540(mat, 1.0f);
            /* fall through */
        case 1:
        case 3:
        case 4:
        case 5:
        case 6:
        default:
            effects = 1;
            break;
        }
    }

    if (skin != 0) {
        type = 1;
        arg1->unk_0 = skin;
        switch (effects) {
        case 1:
            type = 2;
            break;
        }

        func_0029E460(arg0, type);
        func_0029E2C8(arg0, arg1->unk_4);
    } else if (effects != 0 && effects == 1) {
        func_00269FB0(arg0);
    }
    return arg0;
}

int func_001F42D0(Obj_001F42D0 *arg0)
{
    int result;

    result = 0;
    func_002E6908(arg0->unk_4, func_001F4300, &result);
    return result;
}

int func_001F4300(int arg0, int *arg1)
{
    int err;

    err = func_002683F0(arg0);
    if (err != 0) {
        *arg1 = err;
        return 0;
    }
    func_002E6908(arg0, func_001F4300, arg1);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F4150", func_001F4360);

// makes arg0 the current world: the clumps and the camera go from the old world through D_0051FA38 into the new one
void func_001F47B0(int arg0)
{
    if (D_0052479C == arg0) {
        return;
    }
    func_002C2AD8(D_0052479C, func_001F4870, D_0051FA38);
    func_002C3E60(D_0052479C, D_00524798);
    D_0052479C = D_0051FA38;
    func_002C3E88(D_0052479C, D_00524798);
    func_002C2AD8(D_0052479C, func_001F4870, arg0);
    func_002C3E60(D_0052479C, D_00524798);
    D_0052479C = arg0;
    func_002C3E88(D_0052479C, D_00524798);
}

int func_001F4870(int arg0, int arg1)
{
    func_002C42A0(D_0052479C, arg0);
    func_002C4200(arg1, arg0);
    return arg0;
}

// Follows the pointers at +0x38 and +0x4 and calls func_002E6978 on the element when the element's word at +0x4 is set.
// Returns 0 when a pointer in the chain is null or the word is clear.
s32 func_001F48C0(Obj_001F48C0 *arg0)
{
    Sub_001F48C0 *sub;
    Elem_001F48C0 *elem;

    sub = arg0->unk_38;
    if (sub == 0)
        return 0;
    elem = sub->unk_4;
    if (elem == 0)
        return 0;
    if (elem->unk_4 != 0)
        return func_002E6978(elem);
    return 0;
}

s32 func_001F4900(void *arg0, s32 arg1, Obj_001F4900 *arg2, s32 arg3)
{
    s32 *obj;
    s32 result;
    s32 r;
    Sub_001F4900 *sub;

    result = func_00171E40(arg0, arg1);
    switch (result) {
    case 0:
        return 0;
    }
    func_002E6A70(result, arg2->unk_38->unk_4);
    r = func_00171E40(arg2, arg3);
    switch (r) {
    case 0:
        return 0;
    }
    obj = func_0016D020(arg2, arg3);
    *obj |= 0x140000;
    func_0020D070((void *)(r + 0x10));
    func_002E6C50((void *)r);
    sub = arg2->unk_50->unk_10->unk_C;
    if (sub == 0) {
        return 0;
    }
    *arg2->unk_6C |= 0x40000;
    func_0020D070(sub->unk_10);
    func_002E6C50(sub);
    return result;
}

s32 func_001F49E0(Obj_001F49E0 *arg0, s32 arg1, Sub_001F49E0 *arg2, s32 arg3)
{
    s32 v;
    s32 result;
    s32 r;
    Node_001F49E0 *sub;

    if (arg2 == 0) {
        return 0;
    }
    result = func_001619C0(arg0, arg1);
    if (result < 0) {
        return -1;
    }
    v = arg0->unk_50->unk_10[result].unk_C;
    r = func_001619C0(arg2, arg1);
    if (r >= 0) {
        sub = arg2->unk_50->unk_10[r].unk_C;
        (&arg2->unk_6C[r])->unk_0 |= 0x40000;
        func_0020D040(sub->unk_10, (void *)(v + 0x10));
        func_002E6C50(sub);
        return 1;
    }
    return -1;
}
