#include "common.h"

typedef struct Obj {
    u8 pad[0x64];
    f32 unk_64;
} Obj;

extern void func_0019ADE0(Obj *, f32, s32);

typedef struct Obj_00218220 {
    u8 unk_0[0x334];
    void *unk_334;
} Obj_00218220;

extern s32 D_00524798[];

extern s32 D_005247A0[];

void func_00218550(s32 arg0);

typedef struct Obj_00218EC0 {
    /* 0x00 */ u8 unk_0;
    /* 0x01 */ u8 pad_1[3];
    /* 0x04 */ struct Obj_00218EC0 *unk_4;
} Obj_00218EC0;

extern void (*D_003DF4E0[])(Obj_00218EC0 *);

typedef struct Obj_002186C0 {
    /* 0x000 */ u8 unk_0[0x334];
    /* 0x334 */ void *unk_334;
} Obj_002186C0;

typedef struct Sub_002186C0 {
    /* 0x00 */ u8 unk_0[0x80];
    /* 0x80 */ f32 unk_80;
} Sub_002186C0;

extern s32 D_005247BC[];

extern s32 D_005247C4[];

extern Sub_002186C0 *D_005247CC[];

extern f32 D_00525120[];

void func_00218CA0();

void func_00218D20(void *);

void func_00218EC0(Obj_00218EC0 **arg0);

typedef struct Obj_002185F0 {
    /* 0x000 */ u8 unk_0[0x334];
    /* 0x334 */ void *unk_334;
} Obj_002185F0;

typedef struct Sub_002185F0 {
    /* 0x00 */ u8 unk_0[0x80];
    /* 0x80 */ f32 unk_80;
} Sub_002185F0;

extern s32 D_005247C8[];

typedef struct Obj_00218790 {
    /* 0x000 */ u8 unk_0[0x334];
    /* 0x334 */ void *unk_334;
} Obj_00218790;

typedef struct Sub_00218790 {
    /* 0x00 */ u8 unk_0[0x80];
    /* 0x80 */ f32 unk_80;
} Sub_00218790;

void func_00213170(void);

extern s32 D_005247C0[];

typedef struct Obj_00218550 {
    /* 0x000 */ u8 unk_0[0x334];
    /* 0x334 */ void *unk_334;
} Obj_00218550;

typedef struct Sub_00218550 {
    /* 0x00 */ u8 unk_0[0x80];
    /* 0x80 */ f32 unk_80;
} Sub_00218550;

void func_00218220(void)
{
    Obj_00218220 *o;

    o = (Obj_00218220 *)D_005247A0[0];
    if (o != 0) {
        if (o->unk_334 != 0) {
            if (D_00524798[0] != 0) {
                func_00218550(D_00524798[0]);
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00218220", func_00218270);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00218220", func_002183D0);

void func_00218550(s32 arg0)
{
    if (arg0 != 0) {
        D_005247CC[0] = (void *)arg0;
    } else {
        D_005247CC[0] = ((Obj_00218550 *)D_005247A0[0])->unk_334;
    }
    D_00525120[0] = 1.0f / D_005247CC[0]->unk_80;
    func_00218D20(D_005247CC[0]);
    func_00218EC0((void *)(D_005247C8[0] + D_005247BC[0] * 0xC));
    func_00218CA0();
}

void func_002185F0(void *arg0)
{
    s32 i;

    if (arg0 != 0) {
        D_005247CC[0] = arg0;
    } else {
        D_005247CC[0] = ((Obj_002185F0 *)D_005247A0[0])->unk_334;
    }
    D_00525120[0] = 1.0f / D_005247CC[0]->unk_80;
    func_00218D20(D_005247CC[0]);
    for (i = 0; i < D_005247BC[0]; i++) {
        func_00218EC0((void *)(D_005247C8[0] + i * 0xC));
    }
    func_00218CA0();
}

void func_002186C0(void *arg0)
{
    s32 i;

    if (arg0 != 0) {
        D_005247CC[0] = arg0;
    } else {
        D_005247CC[0] = ((Obj_002186C0 *)D_005247A0[0])->unk_334;
    }
    D_00525120[0] = 1.0f / D_005247CC[0]->unk_80;
    func_00218D20(D_005247CC[0]);
    for (i = 0; i < D_005247BC[0]; i++) {
        func_00218EC0((void *)(D_005247C4[0] + i * 0xC));
    }
    func_00218CA0();
}

void func_00218790(void *arg0)
{
    s32 i;

    if (arg0 != 0) {
        D_005247CC[0] = arg0;
    } else {
        D_005247CC[0] = ((Obj_00218790 *)D_005247A0[0])->unk_334;
    }
    D_00525120[0] = 1.0f / D_005247CC[0]->unk_80;
    func_00218D20(D_005247CC[0]);
    for (i = 0; i < D_005247BC[0]; i++) {
        func_00218EC0((void *)(D_005247C0[0] + i * 0xC));
    }
    func_00213170();
    func_00218CA0();
}

void func_00218860(Obj *arg0)
{
    func_0019ADE0(arg0, arg0->unk_64, 3);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00218220", func_00218870);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00218220", func_00218CA0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00218220", func_00218D20);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00218220", func_00218E20);

void func_00218EC0(Obj_00218EC0 **arg0)
{
    Obj_00218EC0 *p;

    p = *arg0;
    if (p == 0) {
        return;
    }
    while (p != 0) {
        D_003DF4E0[p->unk_0](p);
        p = p->unk_4;
    }
}
