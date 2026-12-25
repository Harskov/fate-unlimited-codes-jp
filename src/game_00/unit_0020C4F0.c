#include "common.h"
#include "game_00/unit_0020C4F0.h"
#include "game_00/vec.h"

void func_002DC8B8(f32 (*arg0)[4]);

void *func_002DC008(f32 (*arg0)[4], f32 *arg1, s32 arg2);

void *func_002DBC08(f32 (*arg0)[4], f32 *arg1, f32 arg2, f32 arg3, s32 arg4);

typedef struct Obj64 {
    s32 unk_0[16];
} Obj64;

void func_0020D040(Obj64 *arg0, Obj64 *arg1);

void func_0015D130();

void func_0020D0C0(f32 (*)[4]);

void *func_0020CE80(Obj_0020CE80 *o);

void *func_0020CEA0(Obj_0020CE80 *o);

void *func_0020CEB0(void *arg0);

void func_0020D0C0(f32 (*arg0)[4]);

extern f32 *D_00522D98[];

void *func_0020C740(f32 (*arg0)[4], f32 *arg1, f32 arg2, f32 arg3, s32 arg4);

Obj64 *func_002DBE90(Obj64 *arg0, Obj64 *arg1);

/* Probably an angle turned into a table lookup: 182.04445f is 65536/360, the shift keeps
   14 bits for a 0x4000-entry table, and +0x1000 is a quarter turn of it. */
void *func_0020C750(f32 (*arg0)[4], f32 *arg1, s32 arg2, f32 angle);

void *func_0020CFC0(f32 (*arg0)[4], f32 *arg1, s32 arg2);

void func_002DC540(Obj64 *arg0, f32 (*arg1)[4], f32 (*arg2)[4]);

void func_0020D0C0(f32 (*arg0)[4]);

typedef struct Obj_0020D070 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ f32 unk_18;
    u8 pad_1C[4];
    /* 0x20 */ f32 unk_20;
    /* 0x24 */ f32 unk_24;
    /* 0x28 */ f32 unk_28;
    u8 pad_2C[4];
    /* 0x30 */ f32 unk_30;
    /* 0x34 */ f32 unk_34;
    /* 0x38 */ f32 unk_38;
} Obj_0020D070;

typedef struct Obj_0020C4F0 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ f32 unk_4;
} Obj_0020C4F0;

typedef struct Sub_0020C4F0 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ f32 unk_4;
} Sub_0020C4F0;

void func_0020CFD0(Obj64 *arg0, f32 (*arg1)[4], f32 (*arg2)[4]);

void func_0020CFD0(Obj64 *arg0, f32 (*arg1)[4], f32 (*arg2)[4]);

void func_0020D070(Obj_0020D070 *arg0);

typedef struct Obj_0020C5C0 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ f32 unk_8;
} Obj_0020C5C0;

void func_0020CFD0(Obj64 *arg0, f32 (*arg1)[4], f32 (*arg2)[4]);

typedef struct Obj_0020C680 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
} Obj_0020C680;

void func_0020CFD0(Obj64 *arg0, f32 (*arg1)[4], f32 (*arg2)[4]);

void func_0020C4F0(f32 (*arg0)[4], f32 (*arg1)[4], s32 arg2)
{
    Obj_0020D070 local;
    f32 f;
    f32 g;
    Obj_0020C4F0 *obj;
    Sub_0020C4F0 *o;

    g = D_00522D98[0][(((arg2 + 2) >> 2) + 0x1000) & 0x3FFF];
    f = D_00522D98[0][((arg2 + 2) >> 2) & 0x3FFF];
    func_0020D070(&local);
    o = func_0020CEB0(&local);
    obj = func_0020CEA0((Obj_0020CE80 *)&local);
    func_0020CE90((Obj_0020CE80 *)&local);
    obj->unk_4 = g;
    o->unk_0 = g;
    o->unk_4 = f;
    obj->unk_0 = -f;
    func_0020CFD0((Obj64 *)arg0, arg1, (f32 (*)[4])&local);
}

void func_0020C5C0(f32 (*arg0)[4], f32 (*arg1)[4], s32 arg2)
{
    Obj_0020D070 local;
    Vec4 *obj;
    f32 f;
    f32 g;
    Obj_0020C5C0 *o;

    g = D_00522D98[0][(((arg2 + 2) >> 2) + 0x1000) & 0x3FFF];
    f = D_00522D98[0][((arg2 + 2) >> 2) & 0x3FFF];
    func_0020D070(&local);
    o = func_0020CEB0(&local);
    func_0020CEA0((Obj_0020CE80 *)&local);
    obj = func_0020CE90((Obj_0020CE80 *)&local);
    o->unk_0 = g;
    o->unk_8 = -f;
    obj->x = f;
    obj->z = g;
    func_0020CFD0((Obj64 *)arg0, arg1, (f32 (*)[4])&local);
}

void func_0020C680(f32 (*arg0)[4], f32 (*arg1)[4], s32 arg2)
{
    Obj_0020D070 local;
    Vec4 *obj;
    f32 f;
    f32 g;
    Obj_0020C680 *o;

    g = D_00522D98[0][(((arg2 + 2) >> 2) + 0x1000) & 0x3FFF];
    f = D_00522D98[0][((arg2 + 2) >> 2) & 0x3FFF];
    func_0020D070(&local);
    func_0020CEB0(&local);
    o = func_0020CEA0((Obj_0020CE80 *)&local);
    obj = func_0020CE90((Obj_0020CE80 *)&local);
    obj->z = g;
    o->unk_4 = g;
    o->unk_8 = f;
    obj->y = -f;
    func_0020CFD0((Obj64 *)arg0, arg1, (f32 (*)[4])&local);
}

void *func_0020C740(f32 (*arg0)[4], f32 *arg1, f32 arg2, f32 arg3, s32 arg4)
{
    return func_002DBC08(arg0, arg1, arg2, arg3, arg4);
}

/* Probably an angle turned into a table lookup: 182.04445f is 65536/360, the shift keeps
   14 bits for a 0x4000-entry table, and +0x1000 is a quarter turn of it. */
void *func_0020C750(f32 (*arg0)[4], f32 *arg1, s32 arg2, f32 angle)
{
    f32 *table = D_00522D98[0];
    s32 idx = ((s32)(182.04445f * angle) + 2) >> 2;

    return func_0020C740(arg0, arg1, 1.0f - table[(idx + 0x1000) & 0x3FFF], table[idx & 0x3FFF], arg2);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0020C4F0", func_0020C7B0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0020C4F0", func_0020CC60);

/* arg1 selects which member of the object goes to func_0015D130 with arg2;
   func_0020D0C0 runs on the object afterwards for every selector */
void func_0020CDB0(void *arg0, s32 arg1, s32 arg2)
{
    switch (arg1) {
    case 0:
        func_0015D130(func_0020CEB0(arg0), arg2);
        break;
    case 1:
        func_0015D130(func_0020CEA0(arg0), arg2);
        break;
    case 2:
        func_0015D130(func_0020CE90(arg0), arg2);
        break;
    case 3:
        func_0015D130(func_0020CE80(arg0), arg2);
        break;
    }
    func_0020D0C0(arg0);
}

void *func_0020CE80(Obj_0020CE80 *o)
{
    return &o->unk_30;
}

Vec4 *func_0020CE90(Obj_0020CE80 *o)
{
    return &o->unk_20;
}

void *func_0020CEA0(Obj_0020CE80 *o)
{
    return &o->unk_10;
}

void *func_0020CEB0(void *arg0)
{
    return arg0;
}

void *func_0020CEC0(Obj_0020CE80 *o, s32 idx)
{
    switch (idx) {
    case 0:
        return o;
    case 1:
        return &o->unk_10;
    case 2:
        return &o->unk_20;
    case 3:
        return &o->unk_30;
    default:
        return 0;
    }
}

void func_0020CF00(s32 arg0, s32 arg1, s32 arg2)
{
    switch (arg1) {
    case 0:
        func_0015D130(arg0, arg2);
        break;
    case 1:
        func_0015D130(arg0, arg2 + 0x10);
        break;
    case 2:
        func_0015D130(arg0, arg2 + 0x20);
        break;
    case 3:
        func_0015D130(arg0, arg2 + 0x30);
        break;
    }
}

void func_0020CF80(Obj64 *arg0, Obj64 *arg1)
{
    Obj64 buf;

    func_002DBE90(&buf, arg1);
    func_0020D040(arg0, &buf);
}

void *func_0020CFC0(f32 (*arg0)[4], f32 *arg1, s32 arg2)
{
    return func_002DC008(arg0, arg1, arg2);
}

void func_0020CFD0(Obj64 *arg0, f32 (*arg1)[4], f32 (*arg2)[4])
{
    Obj64 result;

    func_0020D0C0(arg1);
    func_0020D0C0(arg2);
    func_002DC540(&result, arg1, arg2);
    func_0020D040(arg0, &result);
}

void func_0020D040(Obj64 *arg0, Obj64 *arg1)
{
    *arg0 = *arg1;
}

/* Sets the 3x3 part to identity and the row at +0x30 to zero, then sets bits 0x20003
   in the word at +0xC. The word at +0xC holds bits, not a float, so it is an s32. */
void func_0020D070(Obj_0020D070 *arg0)
{
    arg0->unk_28 = 1.0f;
    arg0->unk_14 = 1.0f;
    arg0->unk_0 = 1.0f;
    arg0->unk_10 = 0.0f;
    arg0->unk_8 = 0.0f;
    arg0->unk_4 = 0.0f;
    arg0->unk_24 = 0.0f;
    arg0->unk_20 = 0.0f;
    arg0->unk_18 = 0.0f;
    arg0->unk_38 = 0.0f;
    arg0->unk_34 = 0.0f;
    arg0->unk_30 = 0.0f;
    arg0->unk_C |= 0x20003;
}

void func_0020D0C0(f32 (*arg0)[4])
{
    func_002DC8B8(arg0);
}
