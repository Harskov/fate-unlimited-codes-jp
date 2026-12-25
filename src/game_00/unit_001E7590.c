#include "common.h"

extern short D_0051F350[];

extern void (*D_0052C158[])(int, int);

typedef struct Obj_001E7870 {
    u8 unk_0;
    u8 unk_1[3];
    s32 unk_4[3];
    s32 unk_10[3];
    s32 unk_1C;
    s32 unk_20;
} Obj_001E7870;

void func_0015D130(void *dst, s32 src);

typedef struct Obj_001E77A0 {
    /* 0x00 */ u8 unk_0;
    /* 0x01 */ u8 pad_1[3];
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
} Obj_001E77A0;

typedef struct Elem_001E7BB0 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ void *unk_C;
} Elem_001E7BB0;

typedef struct Obj_001E7BB0 {
    /* 0x000 */ s32 flags;
    /* 0x004 */ u8 unk_4[0x34];
    /* 0x038 */ s32 unk_38;
    /* 0x03C */ u8 unk_3C[0x160];
    /* 0x19C */ s32 unk_19C;
    /* 0x1A0 */ struct Elem_001E7BB0 *unk_1A0;
} Obj_001E7BB0;

typedef struct Sub_001E7BB0 {
    /* 0x00 */ u8 unk_0[2];
    /* 0x02 */ u8 unk_2;
    /* 0x03 */ u8 unk_3[0x45];
    /* 0x48 */ void (*unk_48)(void *);
} Sub_001E7BB0;

s32 func_00302160(s32);

s32 func_00302178(s32);

void func_001E8C60(void *);

void func_001E8BC0(void *);

extern u32 D_00523AFC[];

typedef struct Obj_001E7A40 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[0x34];
    /* 0x38 */ s32 unk_38;
} Obj_001E7A40;

void func_00201E40(s32);

void func_00202010(s32);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7590", func_001E7590);

void func_001E7780(void)
{
}

static void *func_001E7790(s32 arg0)
{
    return 0;
}

/* Asks func_001E7790 for a record with the value 11, then stores 11 and the five arguments in that record.
   func_001E7790 returns 0, so the stores never run. */
void func_001E77A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    Obj_001E77A0 *obj;

    obj = func_001E7790(11);
    if (obj != 0) {
        obj->unk_0 = 11;
        obj->unk_4 = arg0;
        obj->unk_8 = arg1;
        obj->unk_C = arg2;
        obj->unk_10 = arg3;
        obj->unk_14 = arg4;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7590", func_001E77F0);

void func_001E7870(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    Obj_001E7870 *obj;

    obj = (Obj_001E7870 *)func_001E7790(7);
    if (obj != 0) {
        obj->unk_0 = 7;
        func_0015D130(obj->unk_4, arg0);
        func_0015D130(obj->unk_10, arg1);
        obj->unk_1C = arg2;
        obj->unk_20 = arg3;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7590", func_001E78F0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E7590", func_001E7960);

void func_001E79D0(int *arg0, s32 arg1)
{
    if (*arg0 & 0x1000) {
        func_00302160(0);
        func_00302178(0);
    }
    if (D_0051F350[0] != 0) {
        D_0052C158[0](0xE, 0);
    }
}

void func_001E7A40(Obj_001E7A40 *arg0, s32 arg1)
{
    s32 v;

    v = arg0->unk_38;
    if ((arg0->flags & 0x400003) || v == 0) {
        return;
    }
    D_0051F350[0] = 1;
    if (!(D_00523AFC[0] & 0x80) || (arg0->flags & 0x10)) {
        D_0051F350[0] = 0;
    }
    if (D_0051F350[0] != 0) {
        D_0052C158[0](0xE, 1);
    }
    if (!(arg0->flags & 8)) {
        func_00202010(1);
        func_00201E40(1);
    }
    if (arg0->flags & 0x01000000) {
        func_00202010(2);
        func_00201E40(1);
    }
    if (arg0->flags & 0x200) {
        D_0052C158[0](0x14, 1);
    } else {
        D_0052C158[0](0x14, 2);
    }
    if (arg0->flags & 0x1000) {
        func_00302160(1);
        func_00302178(1);
    }
}

void func_001E7BB0(Obj_001E7BB0 *arg0, s32 arg1)
{
    s32 v;
    Sub_001E7BB0 *sub;
    s32 w;

    w = 1;
    v = arg0->unk_38;
    if ((arg0->flags & 0x400003) || v == 0 || arg1 < 0 || arg1 >= arg0->unk_19C) {
        return;
    }
    sub = arg0->unk_1A0[arg1].unk_C;
    func_001E8C60(arg0);
    if (!(D_00523AFC[0] & 0x80) || (arg0->flags & 0x10)) {
        w = 0;
    }
    if (w != 0) {
        D_0052C158[0](0xE, 1);
    }
    if (arg0->flags & 0x1000) {
        func_00302160(1);
        func_00302178(1);
    }
    if (sub->unk_2 & 4) {
        sub->unk_48(sub);
    }
    if (arg0->flags & 0x1000) {
        func_00302160(0);
        func_00302178(0);
    }
    if (w != 0) {
        D_0052C158[0](0xE, 0);
    }
    func_001E8BC0(arg0);
}
