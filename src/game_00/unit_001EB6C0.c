#include "common.h"

extern s32 D_0051F9A8;

extern s32 D_0051F9B0;

extern s32 D_0051F9B8;

extern s32 D_0051F9C0;

#include "game_00/func_002B1E28.h"

typedef struct Elem_001EB6C0 {
    /* 0x00 */ s32 flags;
    u8 pad_4[0xEC];
} Elem_001EB6C0;

typedef struct Obj_001EB6C0 {
    u8 pad_0[0x68];
    /* 0x68 */ s32 count;
    Elem_001EB6C0 *unk_6C;
} Obj_001EB6C0;

s32 *func_001EBD90(s32 *arg0);

s32 func_001EBDC0(s32 arg0);

s32 func_001EBCC0(s32 arg0);

typedef struct Obj_001EBC20 {
    u8 pad_0[0x38];
    s8 *unk_38;
} Obj_001EBC20;

extern Obj_001EBC20 *D_0051FA30;

typedef struct Node_001EB830 {
    /* 0x0 */ u8 unk_0[0xC];
    /* 0xC */ s32 unk_C;
} Node_001EB830;

typedef struct Sub_001EB830 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ Node_001EB830 *unk_10;
} Sub_001EB830;

typedef struct Elem_001EB830 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ struct Obj_001EB830 *unk_4;
    /* 0x08 */ f32 (*unk_8)[4];
    /* 0x0C */ Node_001EB830 *unk_C;
    /* 0x10 */ u8 unk_10[0x50];
    /* 0x60 */ f32 unk_60[4][4];
    /* 0xA0 */ f32 unk_A0[4][4];
    /* 0xE0 */ s32 unk_E0;
    /* 0xE4 */ s8 unk_E4;
    /* 0xE5 */ u8 unk_E5[0xB];
} Elem_001EB830;

typedef struct Obj_001EB830 {
    /* 0x00 */ u8 unk_0[0x38];
    /* 0x38 */ void *unk_38;
    /* 0x3C */ u8 unk_3C[0x14];
    /* 0x50 */ Sub_001EB830 *unk_50;
    /* 0x54 */ u8 unk_54[0x14];
    /* 0x68 */ s32 count;
    /* 0x6C */ Elem_001EB830 *unk_6C;
} Obj_001EB830;

f32 fabsf(f32);

int func_001619C0(Obj_001EB830 *, int);

Elem_001EB830 *func_0016D020(Obj_001EB830 *, s32);

s32 func_001E83E0(Obj_001EB830 *);

void func_001F8830(Elem_001EB830 *, s32);

void func_0020D040(void *, void *);

void func_0020D070(f32 (*)[4]);

void *func_00268400(Sub_001EB830 *);

s8 func_001EBC20(void *arg0, s32 arg1);

s32 func_001EBC70(void *arg0, s32 arg1);

s32 func_001EBD10(u32 *arg0, s32 arg1, s32 arg2);

void func_001EB6C0(Obj_001EB6C0 *arg0, s32 arg1)
{
    s32 i;
    Elem_001EB6C0 *e;
    s32 v;

    for (i = 0; i < arg0->count; i++) {
        e = &arg0->unk_6C[i];
        v = e->flags;
        if ((v & 0x740000) == 0)
            e->flags = v ^ arg1;
    }
}

void func_001EB720(Obj_001EB6C0 *arg0, s32 arg1)
{
    s32 i;
    Elem_001EB6C0 *e;
    s32 v;

    for (i = 0; i < arg0->count; i++) {
        e = &arg0->unk_6C[i];
        v = e->flags;
        if ((v & 0x740000) == 0)
            e->flags = v & ~arg1;
    }
}

void func_001EB790(Obj_001EB6C0 *arg0, s32 arg1)
{
    s32 i;
    Elem_001EB6C0 *e;
    s32 v;

    for (i = 0; i < arg0->count; i++) {
        e = &arg0->unk_6C[i];
        v = e->flags;
        if ((v & 0x740000) == 0)
            e->flags = v | arg1;
    }
}

void func_001EB7F0(Obj_001EB6C0 *arg0, s32 arg1)
{
    s32 i;

    for (i = 0; i < arg0->count; i++) {
        arg0->unk_6C[i].flags = arg1;
    }
}

// sets up the bones of the model arg0: with a hierarchy at unk_50 each bone gets its matrix and its node, bit 0x100 when
// its rest matrix is more than 0.00001 away from the identity's scale and place, and the parts that belong to it
void func_001EB830(Obj_001EB830 *arg0, s32 arg1)
{
    f32 (*matrices)[4][4];
    Node_001EB830 *nodes;
    Elem_001EB830 *bone;
    s32 i;

    if (arg0->unk_50 == 0) {
        for (i = 0; i < arg0->count; i++) {
            func_001F8830(&arg0->unk_6C[i], 0);
            arg0->unk_6C[i].unk_4 = arg0;
            arg0->unk_6C[i].unk_8 = 0;
            arg0->unk_6C[i].unk_C = 0;
            func_0020D070(arg0->unk_6C[i].unk_A0);
            func_0020D070(arg0->unk_6C[i].unk_60);
            arg0->unk_6C[i].unk_E0 = func_001EBC70(arg0->unk_38, i);
            arg0->unk_6C[i].unk_E4 = 0;
        }
        return;
    }
    matrices = func_00268400(arg0->unk_50);
    nodes = arg0->unk_50->unk_10;
    for (i = 0; i < arg0->count; i++) {
        func_001F8830(&arg0->unk_6C[i], 0);
        arg0->unk_6C[i].unk_4 = arg0;
        arg0->unk_6C[i].unk_8 = matrices[i];
        arg0->unk_6C[i].unk_C = &nodes[i];
        arg0->unk_6C[i].unk_E0 = 0;
        arg0->unk_6C[i].unk_E4 = 0;
        if (nodes[i].unk_C != 0) {
            func_0020D040(arg0->unk_6C[i].unk_60, (void *)(nodes[i].unk_C + 0x10));
        } else {
            func_0020D070(arg0->unk_6C[i].unk_60);
        }
        if (fabsf(arg0->unk_6C[i].unk_60[0][0] - 1.0f) > 0.00001f || fabsf(arg0->unk_6C[i].unk_60[1][1] - 1.0f) > 0.00001f
            || fabsf(arg0->unk_6C[i].unk_60[2][2] - 1.0f) > 0.00001f || fabsf(arg0->unk_6C[i].unk_60[3][0]) > 0.00001f
            || fabsf(arg0->unk_6C[i].unk_60[3][1]) > 0.00001f || fabsf(arg0->unk_6C[i].unk_60[3][2]) > 0.00001f) {
            arg0->unk_6C[i].unk_0 |= 0x100;
        }
    }
    for (i = 0; i < func_001E83E0(arg0); i++) {
        bone = func_0016D020(arg0, i);
        if (bone != 0) {
            bone->unk_E0 = func_001EBD10((u32 *)arg0, i, bone->unk_C->unk_C);
            if (i < 0x40) {
                bone->unk_E4 = func_001EBC20(arg0, i);
            } else {
                bone->unk_E4 = 0;
            }
        }
    }
    if (func_001619C0(arg0, 0) >= 0) {
        arg0->unk_6C[func_001619C0(arg0, 0)].unk_0 |= 0x40;
    }
}

s8 func_001EBC20(void *arg0, s32 arg1)
{
    Obj_001EBC20 *obj;
    s8 *data;
    s8 value;

    obj = D_0051FA30;
    if (obj != 0 && arg1 < 0x40) {
        data = obj->unk_38;
        if (data == 0) {
            value = 0;
        } else {
            value = data[arg1];
        }
        return value;
    }
    return 0;
}

// returns item number arg1 (from 0) of those func_002B1E28 passes to func_001EBCC0 for arg0, or 0 when there are fewer
s32 func_001EBC70(void *arg0, s32 arg1)
{
    D_0051F9B8 = 0;
    D_0051F9B0 = 0;
    D_0051F9A8 = arg1;
    func_002B1E28(arg0, (void (*)())func_001EBCC0, 0);
    return D_0051F9B8;
}

s32 func_001EBCC0(s32 arg0)
{
    if (D_0051F9B0 == D_0051F9A8)
        D_0051F9B8 = arg0;
    D_0051F9B0 += 1;
    return arg0;
}

// stores the three arguments into globals, then hands one of two callbacks to
// func_002B1E28 depending on bit 0x100000 of the object's first word; returns
// the global func_002B1E28 fills in
s32 func_001EBD10(u32 *arg0, s32 arg1, s32 arg2)
{
    D_0051F9C0 = arg2;
    D_0051F9B8 = 0;
    D_0051F9B0 = 0;
    D_0051F9A8 = arg1;
    if (arg0[0] & 0x100000)
        func_002B1E28((void *)arg0[0xE], (void (*)())func_001EBDC0, 0);
    else
        func_002B1E28((void *)arg0[0xE], (void (*)())func_001EBD90, 0);
    return D_0051F9B8;
}

s32 *func_001EBD90(s32 *arg0)
{
    if (D_0051F9C0 == arg0[1])
        D_0051F9B8 = (s32)arg0;
    return arg0;
}

s32 func_001EBDC0(s32 arg0)
{
    if (D_0051F9B0 == D_0051F9A8) {
        D_0051F9B8 = arg0;
    }
    D_0051F9B0 += 1;
    return arg0;
}

int func_001EBE10(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5, f32 arg6)
{
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001EB6C0", func_001EBE20);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001EB6C0", func_001EBEC0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001EB6C0", func_001EBF60);
