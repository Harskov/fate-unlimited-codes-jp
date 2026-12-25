#include "common.h"

extern s32 D_0051F138[];

typedef struct Obj_001E3140 {
    unsigned char pad[0xB8];
    s32 unk_B8;
} Obj_001E3140;

typedef struct Obj_001E3120 {
    unsigned char pad[0xB4];
    u8 unk_B4;
    u8 unk_B5;
    u8 unk_B6;
    u8 unk_B7;
} Obj_001E3120;

extern s32 D_0051D8A0[];

extern f32 D_0051F140[];

extern f32 D_0051F144[];

extern f32 D_0051F148[];

extern f32 D_0051F160[];

extern f32 D_0051F164[];

extern f32 D_0051F168[];

void func_0015D130();

typedef struct Elem_00501340 {
    /* 0x00 */ u8 unk_0[12];
} Elem_00501340;

extern Elem_00501340 D_00501340[][2];

extern s32 D_0051D8B0[];

typedef struct Elem_001E3560 {
    unsigned char pad_0[0xE0];
    s32 unk_E0;
    unsigned char pad_E4[0xC];
} Elem_001E3560;

typedef struct Obj_001E3560 {
    unsigned char pad_0[0x6C];
    Elem_001E3560 *unk_6C;
} Obj_001E3560;

s32 func_001619C0();

typedef struct Obj_001E3150 {
    u8 pad_0[0x1DC];
    /* 0x1DC */ s32 flags;
    u8 pad_1E0[0x23FC - 0x1E0];
    /* 0x23FC */ s32 unk_23FC;
    u8 pad_2400[0x4];
    /* 0x2404 */ s32 unk_2404;
} Obj_001E3150;

typedef struct Elem_001E3150 {
    /* 0x00 */ Obj_001E3150 *unk_0;
    u8 pad_4[0x8];
    /* 0x0C */ struct Elem_001E3150 *next;
} Elem_001E3150;

typedef struct Sub_001E3150 {
    u8 pad_0[0xB4];
    /* 0xB4 */ s32 unk_B4;
} Sub_001E3150;

extern Elem_001E3150 *D_0051C858[];

void func_001AB330(Obj_001E3150 *obj, s32 *arg1);

typedef struct Obj_001E3500 {
    /* 0x00 */ u8 unk_0[2];
    /* 0x02 */ u8 unk_2;
} Obj_001E3500;

s32 func_001E3560(Obj_001E3560 *arg0, s32 arg1);

s32 func_001E2F20(void)
{
    return D_0051F138[0];
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E2F20", func_001E2F30);

void func_001E3110(void)
{
}

void func_001E3120(Obj_001E3120 *p, s32 arg1)
{
    p->unk_B4 = 0xFF;
    p->unk_B5 = 0xFF;
    p->unk_B6 = 0xFF;
    p->unk_B7 = 0xFF;
}

void func_001E3140(Obj_001E3140 *p, s32 arg1, s32 arg2)
{
    p->unk_B8 = arg1;
}

// With arg0 zero, clears bit 0x4000 of every object on both lists. Otherwise, for each object
// with 0x8000 set and 0x4000 clear, stores the value at +0xB4 of D_0051D8B0[1] (or -1),
// calls func_001AB330 on it and clears 0x8000.
void func_001E3150(s32 arg0)
{
    s32 *p = D_0051D8B0;
    Elem_001E3150 *node;
    Sub_001E3150 *src;
    s32 i;
    s32 val;

    val = -1;
    if (arg0 == 0) {
        for (i = 0; i < 2; i++) {
            for (node = D_0051C858[i]->next; node != 0; node = node->next) {
                node->unk_0->flags &= ~0x4000;
            }
        }
    } else {
        src = (Sub_001E3150 *)p[1];
        if (src != 0) {
            val = src->unk_B4;
        }
        for (i = 0; i < 2; i++) {
            for (node = D_0051C858[i]->next; node != 0; node = node->next) {
                if ((node->unk_0->flags & 0x4000) == 0 && (node->unk_0->flags & 0x8000) != 0) {
                    node->unk_0->unk_2404 = val;
                    node->unk_0->unk_23FC = val;
                    func_001AB330(node->unk_0, &node->unk_0->unk_23FC);
                    node->unk_0->flags &= ~0x8000;
                }
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E2F20", func_001E3290);

void func_001E3500(s32 arg0, Obj_001E3560 *arg1, s32 arg2, s32 arg3)
{
    Obj_001E3500 *obj;

    obj = (Obj_001E3500 *) func_001E3560(arg1, arg2);
    if (obj != 0) {
        if (arg3 == 0) {
            obj->unk_2 = obj->unk_2 & (~4);
        } else if (arg3 != 0) {
            obj->unk_2 |= 4;
        }
    }
}

s32 func_001E3560(Obj_001E3560 *arg0, s32 arg1)
{
    s32 idx;

    idx = func_001619C0(arg0, arg1);
    if (idx < 0) {
        return 0;
    }
    return arg0->unk_6C[idx].unk_E0;
}

void func_001E35B0(s32 arg0, s32 arg1, s32 arg2)
{
    if (arg0 != 0) {
        if (arg1 != 0) {
            D_0051D8A0[0] &= 0xFEFFFFFF;
        } else {
            D_0051D8A0[0] |= 0x01000000;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E2F20", func_001E3600);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001E2F20", func_001E36C0);

void func_001E37F0(s32 arg0, s32 arg1)
{
}

s32 func_001E3800(s32 arg0)
{
    s32 idx;

    if (arg0 < 0 || arg0 >= 2) {
        *(long long *)1 = 0;
    }
    idx = D_0051D8B0[0];
    if (idx < 0 || idx >= 0xB) {
        idx = 1;
    }
    return (s32)&D_00501340[idx][arg0];
}

void func_001E3880(s32 arg0, f32 *arg1)
{
    if (arg0 >= 2) {
        *(long long *)1 = 0;
    }
    func_0015D130(&D_0051F140[arg0 * 3], arg1);
}

void func_001E38D0(s32 arg0, f32 *arg1)
{
    if (arg0 >= 2) {
        *(long long *)1 = 0;
    }
    func_0015D130(&D_0051F160[arg0 * 3], arg1);
}

s32 func_001E3920(s32 arg0, f32 *arg1)
{
    if (arg0 >= 2) {
        *(long long *)1 = 0;
    }
    if (!(D_0051F160[arg0 * 3] <= arg1[0] && D_0051F164[arg0 * 3] <= arg1[1] && D_0051F168[arg0 * 3] <= arg1[2])) {
        return 0;
    }
    if (D_0051F140[arg0 * 3] < arg1[0] || D_0051F144[arg0 * 3] < arg1[1] || D_0051F148[arg0 * 3] < arg1[2]) {
        return 0;
    }
    return 1;
}
