#include "common.h"

void func_001F2D70(s32 arg0, s32 arg1, s32 arg2, f32 arg3);

typedef struct Obj_001F27D0 {
    u8 unk_0[0x38];
    s32 unk_38;
} Obj_001F27D0;

struct Obj_001F27F0;
struct Obj4;
struct Obj_001F27F0 *func_001F27F0(struct Obj_001F27F0 *, struct Obj4 *);

#include "game_00/func_002B1E28.h"
#include "libc.h"

typedef struct Obj16 {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 z;
    /* 0x0C */ f32 w;
} Obj16;

typedef struct Obj_001F2EF0 {
    u8 unk_0[0x1C];
    Obj16 unk_1C;
    u8 unk_2C[0x20];
    /* 0x4C */ s32 flags;
} Obj_001F2EF0;

void func_002B0538();

typedef struct Obj_001F2860 {
    u8 unk_0[0x190];
    s32 unk_190;
} Obj_001F2860;

s32 func_00204A80();

void func_002A7CF8();

struct Obj_001F2FB0;
struct Obj_001F2FB0 *func_001F2FB0(struct Obj_001F2FB0 *, s32 *);

typedef struct Obj4 {
    u8 unk_0;
    u8 unk_1;
    u8 unk_2;
    u8 unk_3;
} Obj4;

typedef struct Elem_001F27F0 {
    u8 unk_0[4];
    Obj4 unk_4;
} Elem_001F27F0;

typedef struct Sub_001F27F0 {
    u8 unk_0[8];
    s32 unk_8;
    u8 unk_C[0x14];
    Elem_001F27F0 **unk_20;
    /* 0x24 */ s32 count;
} Sub_001F27F0;

typedef struct Obj_001F27F0 {
    u8 unk_0[0x18];
    Sub_001F27F0 *unk_18;
} Obj_001F27F0;

typedef struct Obj_001F24B0 {
    /* 0x00 */ u8 unk_0[0x6C];
    /* 0x6C */ s32 unk_6C;
    /* 0x70 */ s32 unk_70;
} Obj_001F24B0;

typedef struct Elem_001F2630 {
    /* 0x00 */ f32 unk_0[4];
    /* 0x10 */ f32 unk_10[4];
    /* 0x20 */ f32 unk_20[4];
    /* 0x30 */ f32 unk_30[4];
    /* 0x40 */ f32 unk_40[4];
    /* 0x50 */ f32 unk_50[4];
    /* 0x60 */ s32 unk_60;
    /* 0x64 */ u8 pad_64[4];
    /* 0x68 */ s32 unk_68;
    /* 0x6C */ s32 unk_6C;
    /* 0x70 */ s32 unk_70;
    /* 0x74 */ u8 pad_74[0xC];
} Elem_001F2630;

typedef struct Obj_001F2630 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ u8 pad_8[4];
    /* 0x0C */ Elem_001F2630 *unk_C;
    /* 0x10 */ Elem_001F2630 unk_10[1];
} Obj_001F2630;

void func_0016D000(f32 *, f32, f32, f32, f32);

void *func_0020F180(void *, s32);

extern s32 D_00522DB0[];

typedef struct Sub_001F2CA0 Sub_001F2CA0;

typedef struct Obj_001F2CA0 {
    u8 unk_0[0x18];
    Sub_001F2CA0 *unk_18;
} Obj_001F2CA0;

s32 func_002AB3B0(Sub_001F2CA0 *, s32);

s32 func_002AB3E0(Sub_001F2CA0 *);

s8 *func_002ABCA0(s32, s32);

extern void *D_0051FA10;

extern s32 D_0051FA20[4];

extern s16 D_0051FA2C;

void func_00178060(s32 *arg0);

void *func_002B5D58(s32);

void func_002B5EE0(void *, f32 *);

s32 func_002E6CC0(void);

void func_002EDCA8(void *, s32);

// empties the light list at D_0051FA20 and, the first time, makes the light D_0051FA10 with a frame and the colour black
void func_001F2070(void)
{
    memset(D_0051FA20, 0, 0x10);
    func_00178060(D_0051FA20);
    D_0051FA2C = 0;
    if (D_0051FA10 == 0) {
        f32 colour[4] = { 0 };

        D_0051FA10 = func_002B5D58(1);
        func_002EDCA8(D_0051FA10, func_002E6CC0());
        func_002B5EE0(D_0051FA10, colour);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F2070", func_001F2120);

f32 func_001F24B0(Obj_001F24B0 *arg0, s32 arg1)
{
    f32 r;
    f32 x;
    f32 y;

    r = 0.0f;
    if (arg0 == 0) {
        return 0.0f;
    }
    switch (arg1) {
    case 0:
        r = arg0->unk_6C / (f32)arg0->unk_70;
        break;
    case 1:
        x = arg0->unk_6C;
        y = arg0->unk_70;
        x *= x;
        for (y *= y; y > 262144.0f; y /= 2.0f) {
            x /= 2.0f;
        }
        r = x / y;
        break;
    case 2:
        y = arg0->unk_70 - arg0->unk_6C;
        x = arg0->unk_70;
        x *= x;
        for (y *= y; x > 262144.0f; x /= 2.0f) {
            y /= 2.0f;
        }
        r = 1.0f - y / x;
        break;
    }
    return r;
}

void *func_001F2630(s32 arg0)
{
    Obj_001F2630 *obj;
    s32 i;

    obj = func_0020F180(D_00522DB0, arg0 * sizeof(Elem_001F2630) + 0x10);
    obj->unk_C = obj->unk_10;
    obj->unk_4 = 0;
    obj->unk_0 = arg0;
    for (i = 0; i < arg0; i++) {
        obj->unk_C[i].unk_60 = 0;
        obj->unk_C[i].unk_68 = -1;
        obj->unk_C[i].unk_6C = 0;
        obj->unk_C[i].unk_70 = 0;
        func_0016D000(obj->unk_C[i].unk_20, 0.0f, 0.0f, 0.0f, 1.0f);
        func_0016D000(obj->unk_C[i].unk_50, 0.0f, 0.0f, 0.0f, 1.0f);
        func_0016D000(obj->unk_C[i].unk_30, 0.0f, 0.0f, 0.0f, 1.0f);
        func_0016D000(obj->unk_C[i].unk_40, 0.0f, 0.0f, 0.0f, 1.0f);
        func_0016D000(obj->unk_C[i].unk_0, 0.0f, 0.0f, 0.0f, 1.0f);
        func_0016D000(obj->unk_C[i].unk_10, 0.0f, 0.0f, 0.0f, 1.0f);
    }
    return obj;
}

void func_001F27D0(Obj_001F27D0 *arg0, s32 arg1)
{
    func_002B1E28((void *)arg0->unk_38, (void (*)())func_001F27F0, (void *)arg1);
}

// Walks the table at +0x20 of arg0's sub-object. For each non-null entry it sets bit 0x40
// of the sub-object's word at +0x8, then copies the four bytes at arg1 to +0x4 of the entry.
// Returns arg0.
Obj_001F27F0 *func_001F27F0(Obj_001F27F0 *arg0, Obj4 *arg1)
{
    Sub_001F27F0 *sub = arg0->unk_18;
    s32 count = sub->count;
    s32 i;

    for (i = 0; i < count; i++) {
        Elem_001F27F0 *elem = sub->unk_20[i];
        if (elem != 0) {
            sub->unk_8 |= 0x40;
            elem->unk_4 = *arg1;
        }
    }
    return arg0;
}

void func_001F2860(Obj_001F2860 *arg0, s32 arg1, s32 arg2)
{
    if (arg0->unk_190 != 0) {
        func_002A7CF8(arg0->unk_190, func_00204A80(arg1));
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F2070", func_001F28B0);

// Returns 1 when the name that func_002ABCA0 gives begins with "hira_", otherwise 0
s32 func_001F2CA0(Obj_001F2CA0 *arg0, s32 arg1)
{
    Sub_001F2CA0 *sub = arg0->unk_18;
    s8 *name;

    if (func_002AB3E0(sub) != 0) {
        name = func_002ABCA0(func_002AB3B0(sub, 0), 0);
        if (name[0] == 'h' && name[1] == 'i' && name[2] == 'r' && name[3] == 'a' && name[4] == '_') {
            return 1;
        }
    }
    return 0;
}

void func_001F2D40(s32 arg0, s32 arg1, f32 arg2)
{
    func_001F2D70(arg0, arg1, 2, arg2);
}

void func_001F2D50(s32 arg0, s32 arg1, f32 arg2)
{
    func_001F2D70(arg0, arg1, 1, arg2);
}

void func_001F2D60(s32 arg0, s32 arg1, f32 arg2)
{
    func_001F2D70(arg0, arg1, 0, arg2);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F2070", func_001F2D70);

Obj_001F2EF0 *func_001F2EF0(Obj_001F2EF0 *arg0, Obj16 *arg1)
{
    if (arg0->flags & 2) {
        func_002B0538(arg0);
    }
    arg0->unk_1C = *arg1;
    return arg0;
}

s32 func_001F2F60(Obj_001F27D0 *arg0, s32 arg1)
{
    s32 args[3];

    args[1] = arg1;
    args[0] = 0;
    args[2] = 0;
    func_002B1E28((void *)arg0->unk_38, (void (*)())func_001F2FB0, args);
    return args[2];
}
