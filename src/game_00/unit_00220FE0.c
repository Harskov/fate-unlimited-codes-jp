#include "common.h"
#include "types.h"
#include "eekernel.h"
#include "game_00/unit_001FE660.h"

typedef struct Obj00221190 {
    unsigned char unk_0[0x8];
    int unk_8;
    int unk_C;
} Obj00221190;

typedef struct Obj00221080 {
    u8 unk_0[0xC];
    s32 unk_C;
} Obj00221080;

typedef struct Obj00221170 {
    u8 unk_0[0xC];
    s32 unk_C;
    s32 unk_10;
} Obj00221170;

typedef struct Obj001FF000 {
    u8 unk_0[0x38];
    s32 unk_38;
} Obj001FF000;

typedef struct Elem_002210E0 {
    s32 unk_0;
    u8 pad_4[0x3563C];
} Elem_002210E0;

typedef struct Obj_002210E0 {
    s32 unk_0;
    Elem_002210E0 *unk_4;
    s32 unk_8;
    s32 unk_C;
    s32 unk_10;
} Obj_002210E0;

extern int func_002E6C10();

extern int func_002683F0();

extern void func_00221DB0();

typedef struct Obj_00222370 {
    u8 unk_0[0xC];
    f32 unk_C;
} Obj_00222370;

extern Obj_00222370 *func_002B06A8();

extern void func_0015D130(void *, void *);

extern void func_001E7960(void *, s32, f32);

int func_00221080(Obj00221080 *o);

typedef struct Obj_00221090 {
    s32 unk_0;
    u8 pad_4[4];
    s32 unk_8;
} Obj_00221090;

int func_00221170(Obj00221170 *o);

typedef struct Obj_002222F0 {
    u8 unk_0[0x4];
    void *unk_4;
} Obj_002222F0;

extern void (*D_0052C158)(s32, s32);

void func_002E6908(void *, void *(*)(void *), void *);

void func_00220FE0(volatile Obj00221080 *arg0)
{
    // !FAKE: the counter is loaded again before the decrement; a volatile view of the object forces the reload
    if (arg0->unk_C > 0) {
        arg0->unk_C = arg0->unk_C - 1;
    }
}

Elem_002210E0 *func_00221000(Obj_002210E0 *o)
{
    if (func_00221080((Obj00221080 *)o) != 0) {
        return 0;
    }
    return &o->unk_4[(o->unk_8 - o->unk_C + o->unk_10) % o->unk_10];
}

int func_00221080(Obj00221080 *o)
{
    return o->unk_C == 0;
}

s32 func_00221090(Obj_00221090 *o)
{
    if (func_00221170((Obj00221170 *)o) != 0) {
        return 0;
    }
    return o->unk_0 + o->unk_8 * 0x118000;
}

void func_002210E0(Obj_002210E0 *o)
{
    DIntr();
    o->unk_4[o->unk_8].unk_0 = 2;
    o->unk_C = o->unk_C + 1;
    o->unk_8 = (o->unk_8 + 1) % o->unk_10;
    EIntr();
}

int func_00221170(Obj00221170 *o)
{
    return o->unk_C == o->unk_10;
}

void func_00221190(Obj00221190 *o)
{
    o->unk_C = 0;
    o->unk_8 = 0;
}

void func_002211A0(s32 arg0)
{
}

/* Sets up the table header, then clears the first word of each of its arg3 elements. */
void func_002211B0(Obj_002210E0 *o, s32 arg1, Elem_002210E0 *arg2, s32 arg3)
{
    s32 i;

    o->unk_0 = arg1;
    o->unk_4 = arg2;
    o->unk_10 = arg3;
    o->unk_C = 0;
    o->unk_8 = 0;
    for (i = 0; i < arg3; i++) {
        o->unk_4[i].unk_0 = 0;
    }
}

s32 func_00221360(void *arg0, s32 arg1)
{
    Obj001FF000 *obj = func_001FF000(arg0, arg1 | 0x10);
    if (obj != 0)
    {
        return obj->unk_38;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00220FE0", func_00221390);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00220FE0", func_00221C20);

void *func_00221D60(void *arg0)
{
    int a = func_002E6C10(arg0);
    func_00221DB0(a, func_002683F0(arg0));
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00220FE0", func_00221DB0);

void func_002222E0(s32 arg0)
{
}

// Sets the settings 1, 6 and 8 to 0 through the function pointer D_0052C158, then passes
// func_00221D60 to func_002E6908 for the object at +4
void func_002222F0(Obj_002222F0 *arg0)
{
    void (**const set)(s32, s32) = &D_0052C158;

    (*set)(1, 0);
    (*set)(6, 0);
    (*set)(8, 0);
    func_002E6908(arg0->unk_4, func_00221D60, 0);
}

void *func_00222370(void *arg0)
{
    u128 buf;
    Obj_00222370 *o;

    o = func_002B06A8(arg0);
    func_0015D130(&buf, o);
    func_001E7960(&buf, 0xFF00FFFF, o->unk_C);
    func_001E7960(&buf, -1, 0.001f);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00220FE0", func_002223E0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00220FE0", func_00222610);
