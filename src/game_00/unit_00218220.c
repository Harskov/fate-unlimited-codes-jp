#include "common.h"

typedef struct Obj {
    u8 pad[0x64];
    f32 unk_64;
} Obj;

extern void func_0019ADE0(Obj *, f32, s32);

extern s32 D_00524798;

#include "game_00/obj_005247A0.h"

void func_00218550(s32 arg0);

typedef struct Obj_00218EC0 {
    /* 0x00 */ u8 unk_0;
    /* 0x01 */ u8 pad_1[3];
    /* 0x04 */ struct Obj_00218EC0 *next;
} Obj_00218EC0;

extern void (*D_003DF4E0[])(Obj_00218EC0 *);

extern f32 D_00525120;

void func_00218CA0();

void func_00218D20(void *);

void func_00218EC0(Obj_00218EC0 **arg0);

void func_00213170(void);

extern s32 (*D_0052C158)(s32, s32);

extern s32 D_00525140;

extern s32 D_00525138;

extern s32 D_00525130;

extern s32 D_00525128;

typedef struct Sub_00218270 {
    /* 0x0 */ s32 unk_0;
    /* 0x4 */ s32 unk_4;
    /* 0x8 */ s32 unk_8;
    /* 0xC */ s32 unk_C;
} Sub_00218270;

extern Sub_005247A0 *D_0051E444;

extern Obj_005247CC *D_005247E0;

extern Sub_00218270 D_00525150;

extern s32 D_00523EB4;

extern s32 D_00523EB8;

extern s32 D_00523EBC;

s32 func_002EA188(s32, s32, void *);

s32 func_0020A210(s32 arg0);

s32 func_0020A1B0(s32 arg0);

void func_001E8B70(s32 arg0);

void func_002185F0(void *arg0);

void func_00218860(Obj *arg0);

void func_002E4C98(void *, u8 *, s32);

void func_00218790(void *arg0);

void func_00218220(void)
{
    Sub_005247A0 *o;

    o = D_005247A0.unk_0;
    if (o != 0) {
        if (o->unk_334 != 0) {
            if (D_00524798 != 0) {
                func_00218550(D_00524798);
            }
        }
    }
}

// draws the players' shadows into the raster of the shadow camera: the two rasters of D_005247A0's camera become parts of the
// main camera's, the picture is drawn through it, and the main camera D_00524798 is put back
void func_00218270(void)
{
    Obj_005247CC *saved;

    if (D_005247A0.unk_0 == 0) {
        return;
    }
    if (D_005247A0.unk_0->unk_334 == 0) {
        return;
    }
    if ((D_00524798 == 0) || (((Obj_005247CC *)D_00524798)->unk_60 == 0)) {
        return;
    }
    func_002EA188(D_005247A0.unk_0->unk_334->unk_60, ((Obj_005247CC *)D_00524798)->unk_60, &D_005247A0.unk_0->unk_338[8]);
    func_002EA188(D_005247A0.unk_0->unk_334->unk_64, ((Obj_005247CC *)D_00524798)->unk_64, &D_005247A0.unk_0->unk_338[8]);
    D_00525150.unk_0 = 0;
    D_00525150.unk_4 = 0;
    D_00525150.unk_8 = 640;
    D_00525150.unk_C = 448;
    saved = (Obj_005247CC *)D_00524798;
    D_005247E0 = saved;
    if ((D_0051E444 != 0) && (D_0051E444->unk_334 != 0)) {
        D_00524798 = (s32)D_0051E444->unk_334;
    } else {
        D_00524798 = (s32)D_005247A0.unk_0->unk_334;
    }
    func_00218860((Obj *) D_005247A0.unk_0);
    if (func_0020A210(D_00524798) != 0) {
        func_002185F0((void *)D_00524798);
        D_00523EB8 = 0;
        D_00523EB4 = 0;
        D_00523EBC = 0;
        func_0020A1B0(D_00524798);
        func_001E8B70(0);
    }
    D_00524798 = (s32)saved;
}

// like func_00218270, for the second kind of shadow: the picture's depth is cleared first and func_00218790 draws
void func_002183D0(void)
{
    Obj_005247CC *saved;

    if (D_005247A0.unk_0 == 0) {
        return;
    }
    if (D_005247A0.unk_0->unk_334 == 0) {
        return;
    }
    if ((D_00524798 == 0) || (((Obj_005247CC *)D_00524798)->unk_60 == 0)) {
        return;
    }
    func_002EA188(D_005247A0.unk_0->unk_334->unk_60, ((Obj_005247CC *)D_00524798)->unk_60, &D_005247A0.unk_0->unk_338[8]);
    func_002EA188(D_005247A0.unk_0->unk_334->unk_64, ((Obj_005247CC *)D_00524798)->unk_64, &D_005247A0.unk_0->unk_338[8]);
    saved = (Obj_005247CC *)D_00524798;
    D_005247E0 = saved;
    if ((D_0051E444 != 0) && (D_0051E444->unk_334 != 0)) {
        D_00524798 = (s32)D_0051E444->unk_334;
    } else {
        D_00524798 = (s32)D_005247A0.unk_0->unk_334;
    }
    {
        u8 colour[4] = { 0 };

        // !FAKE: a plain read of D_00524798, which the compiler takes from the store before it; the original reads it again

        func_002E4C98((void *)*(volatile s32 *)&D_00524798, colour, 2);
    }
    func_00218860((Obj *) D_005247A0.unk_0);
    if (func_0020A210(D_00524798) != 0) {
        func_00218790((void *)D_00524798);
        D_00523EB8 = 0;
        D_00523EB4 = 0;
        D_00523EBC = 0;
        func_0020A1B0(D_00524798);
        func_001E8B70(0);
    }
    D_00524798 = (s32)saved;
}

void func_00218550(s32 arg0)
{
    if (arg0 != 0) {
        D_005247A0.unk_2C = (void *)arg0;
    } else {
        D_005247A0.unk_2C = D_005247A0.unk_0->unk_334;
    }
    D_00525120 = 1.0f / D_005247A0.unk_2C->unk_80;
    func_00218D20(D_005247A0.unk_2C);
    func_00218EC0((void *)(D_005247A0.unk_28 + D_005247A0.unk_1C * 0xC));
    func_00218CA0();
}

void func_002185F0(void *arg0)
{
    s32 i;

    if (arg0 != 0) {
        D_005247A0.unk_2C = arg0;
    } else {
        D_005247A0.unk_2C = D_005247A0.unk_0->unk_334;
    }
    D_00525120 = 1.0f / D_005247A0.unk_2C->unk_80;
    func_00218D20(D_005247A0.unk_2C);
    for (i = 0; i < D_005247A0.unk_1C; i++) {
        func_00218EC0((void *)(D_005247A0.unk_28 + i * 0xC));
    }
    func_00218CA0();
}

void func_002186C0(void *arg0)
{
    s32 i;

    if (arg0 != 0) {
        D_005247A0.unk_2C = arg0;
    } else {
        D_005247A0.unk_2C = D_005247A0.unk_0->unk_334;
    }
    D_00525120 = 1.0f / D_005247A0.unk_2C->unk_80;
    func_00218D20(D_005247A0.unk_2C);
    for (i = 0; i < D_005247A0.unk_1C; i++) {
        func_00218EC0((void *)(D_005247A0.unk_24 + i * 0xC));
    }
    func_00218CA0();
}

void func_00218790(void *arg0)
{
    s32 i;

    if (arg0 != 0) {
        D_005247A0.unk_2C = arg0;
    } else {
        D_005247A0.unk_2C = D_005247A0.unk_0->unk_334;
    }
    D_00525120 = 1.0f / D_005247A0.unk_2C->unk_80;
    func_00218D20(D_005247A0.unk_2C);
    for (i = 0; i < D_005247A0.unk_1C; i++) {
        func_00218EC0((void *)(D_005247A0.unk_20 + i * 0xC));
    }
    func_00213170();
    func_00218CA0();
}

void func_00218860(Obj *arg0)
{
    func_0019ADE0(arg0, arg0->unk_64, 3);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00218220", func_00218870);

// calls the function held at D_0052C158 three times, then sets two words to -1 and two words to 0
void func_00218CA0(void)
{
    s32 (**const set)(s32, s32) = &D_0052C158;

    (*set)(1, 0);
    (*set)(7, 2);
    (*set)(0x14, 2);
    D_00525140 = -1;
    D_00525138 = -1;
    D_00525130 = 0;
    D_00525128 = 0;
}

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
        p = p->next;
    }
}
