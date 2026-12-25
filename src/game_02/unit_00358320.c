#include "common.h"

typedef struct Obj_00358C00 {
    u8 pad_0[0x10];
    /* 0x10 */ s32 flags_10;
    /* 0x14 */ s32 flags_14;
    /* 0x18 */ s32 flags_18;
    u8 pad_1C[0x150 - 0x1C];
    s32 unk_150;
} Obj_00358C00;

typedef struct Obj_00358DF0 {
    u8 pad_0[0xC];
    /* 0x0C */ s32 unk_C;
} Obj_00358DF0;

extern f32 D_005073C0[];

typedef struct Sub_003591D0 {
    u8 pad_0[0x4];
    /* 0x004 */ s32 unk_4;
    u8 pad_8[0x1F8 - 0x8];
    /* 0x1F8 */ s32 flags;
} Sub_003591D0;

typedef struct Obj_003591D0 {
    u8 pad_0[0x4];
    /* 0x0004 */ s32 unk_4;
    u8 pad_8[0x4];
    /* 0x000C */ s32 unk_C;
    u8 pad_10[0x1DC - 0x10];
    /* 0x01DC */ s32 flags_1DC;
    /* 0x01E0 */ s32 flags_1E0;
    /* 0x01E4 */ s32 flags_1E4;
    u8 pad_1E8[0x4];
    /* 0x01EC */ s32 unk_1EC;
    u8 pad_1F0[0x4];
    /* 0x01F4 */ s32 flags_1F4;
    u8 pad_1F8[0x53C - 0x1F8];
    /* 0x053C */ s32 unk_53C;
    u8 pad_540[0x548 - 0x540];
    /* 0x0548 */ s32 unk_548;
    u8 pad_54C[0x5C4 - 0x54C];
    /* 0x05C4 */ s32 unk_5C4;
    u8 pad_5C8[0x2440 - 0x5C8];
    /* 0x2440 */ s32 unk_2440;
    u8 pad_2444[0x24B0 - 0x2444];
    /* 0x24B0 */ s32 unk_24B0;
    u8 pad_24B4[0x24C4 - 0x24B4];
    /* 0x24C4 */ s32 unk_24C4;
    u8 pad_24C8[0x2508 - 0x24C8];
    /* 0x2508 */ Sub_003591D0 *unk_2508;
} Obj_003591D0;

typedef struct Elem_00522EA0 {
    /* 0x00 */ s32 unk_0;
    u8 pad_4[0x64 - 0x4];
} Elem_00522EA0;

extern Elem_00522EA0 D_00522EA0[];

s32 func_001B0550(s32, s32);

typedef struct Entry_00358E10 {
    /* 0x000 */ u8 unk_0[0x5C0];
    /* 0x5C0 */ f32 unk_5C0;
} Entry_00358E10;

typedef struct Elem_00358E10 {
    /* 0x00 */ struct Entry_00358E10 *unk_0;
    /* 0x04 */ u8 unk_4[8];
    /* 0x0C */ void *unk_C;
} Elem_00358E10;

typedef struct Node_00358E10 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ struct Elem_00358E10 *unk_C;
} Node_00358E10;

typedef struct Obj_00358E10 {
    /* 0x00 */ struct Node_00358E10 *unk_0;
} Obj_00358E10;

typedef struct Rec_00358E10 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ s32 unk_C;
} Rec_00358E10;

typedef struct Sub_00358E10 {
    /* 0x000 */ u8 unk_0[0x40];
    /* 0x040 */ struct Rec_00358E10 *unk_40;
    /* 0x044 */ u8 unk_44[0x19C];
    /* 0x1E0 */ s32 unk_1E0;
} Sub_00358E10;

void *func_00333720(void *, s32);

void func_00333770(void *);

void func_001A47D0(void *);

f32 func_001A47A0(void *);

extern s32 D_0051C858[];

typedef struct Obj_00358450 {
    /* 0x00 */ u8 pad_0[0xC];
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ u8 pad_10[0x2530 - 0x10];
    /* 0x14 */ s32 unk_2530;
} Obj_00358450;

typedef struct Sub_00358450 {
    /* 0x00 */ u8 pad_0[0x1C];
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ u8 pad_20[0x150 - 0x20];
    /* 0x24 */ s32 unk_150;
    /* 0x28 */ u8 pad_154[0xDF0 - 0x154];
    /* 0x2C */ s32 unk_DF0;
} Sub_00358450;

void func_001D8E50(Sub_00358450 *arg0, s32 arg1);

typedef struct Item_00358EE0 {
    /* 0x000 */ u8 unk_0[0x5C0];
    /* 0x5C0 */ f32 unk_5C0;
} Item_00358EE0;

typedef struct Node_00358EE0 {
    /* 0x00 */ struct Item_00358EE0 *unk_0;
    /* 0x04 */ u8 unk_4[8];
    /* 0x0C */ void *unk_C;
} Node_00358EE0;

typedef struct Rec_00358EE0 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ struct Node_00358EE0 *unk_C;
} Rec_00358EE0;

typedef struct Obj_00358EE0 {
    /* 0x00 */ struct Rec_00358EE0 *unk_0;
} Obj_00358EE0;

typedef struct Entry_00358EE0 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ f32 unk_C;
} Entry_00358EE0;

typedef struct Sub_00358EE0 {
    /* 0x000 */ u8 unk_0[0x40];
    /* 0x040 */ struct Entry_00358EE0 *unk_40;
    /* 0x044 */ u8 unk_44[0x19C];
    /* 0x1E0 */ s32 unk_1E0;
} Sub_00358EE0;

typedef struct Elem_00358EE0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0x2C];
    /* 0x30 */ f32 unk_30;
} Elem_00358EE0;

void *func_003336B0(void *, s32, s32, s32);

typedef struct Node_00358970 {
    /* 0x000 */ u8 unk_0[0x1C];
    /* 0x01C */ s32 unk_1C;
    /* 0x020 */ u8 unk_20[0x130];
    /* 0x150 */ s32 unk_150;
    /* 0x154 */ u8 unk_154[0x294];
    /* 0x3E8 */ f32 unk_3E8;
    /* 0x3EC */ u8 unk_3EC[4];
    /* 0x3F0 */ f32 unk_3F0;
} Node_00358970;

typedef struct Elem_00358970 {
    /* 0x00 */ struct Node_00358970 *unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ void *unk_8;
} Elem_00358970;

typedef struct Obj_00358970 {
    /* 0x0000 */ u8 unk_0[0x3C];
    /* 0x003C */ s32 unk_3C;
    /* 0x0040 */ u8 unk_40[0x420];
    /* 0x0460 */ f32 unk_460;
    /* 0x0464 */ u8 unk_464[4];
    /* 0x0468 */ f32 unk_468;
    /* 0x046C */ u8 unk_46C[0x1F7C];
    /* 0x23E8 */ struct Elem_00358970 *unk_23E8;
} Obj_00358970;

typedef struct Sub_00358970 {
    /* 0x00 */ u8 unk_0[0x20];
    /* 0x20 */ u8 unk_20[4];
} Sub_00358970;

f32 func_0012F110(f32);

void func_00165E40(float *, float *);

f32 func_00166F20(f32 *);

s32 func_001F4FA0(s32, s32);

s32 func_001DC510(void *);

void func_0015EE20(void *, f32, f32, f32);

void func_00165EA0(f32 *, f32 *, f32 *);

void func_0015D130(void *, void *);

f32 func_0016E8F0(void *, void *);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00358320", func_00358320);

void func_00358450(Obj_00358450 *arg0, Sub_00358450 *arg1, Sub_00358450 *arg2)
{
    if (arg0 == 0 || arg0->unk_C != 0x11 || arg1 == 0 || arg2 == 0 || arg2->unk_150 != 0x1C || (arg2->unk_1C & 0x80000000)) {
        return;
    }
    func_001D8E50(arg1, 2);
    arg1->unk_1C |= 0x80000000;
    func_001D8E50(arg2, 2);
    arg2->unk_1C |= 0x80000000;
    arg2->unk_150 = -1;
    if (arg1->unk_DF0 < 0) {
        arg2->unk_DF0 = 0;
    } else {
        arg2->unk_DF0 += arg1->unk_DF0 + 1;
    }
    arg0->unk_2530++;
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00358320", func_00358550);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00358320", func_003586C0);

void *func_00358970(Obj_00358970 *arg0, s32 arg1)
{
    f32 vec[4];
    f32 vec2[4];
    s32 buf[4];
    f32 vec3[4];
    f32 f;
    f32 g;
    f32 h;
    Sub_00358970 *obj;
    Elem_00358970 *p;
    Node_00358970 *q;
    Node_00358970 *cur;

    h = 999999.0f;
    if (arg0 == 0) {
        return 0;
    }
    if (func_001DC510(arg0) == 1) {
        return 0;
    }
    obj = (void *)func_001F4FA0(arg0->unk_3C, 0);
    if (obj == 0) {
        return 0;
    }
    p = arg0->unk_23E8;
    for (cur = p->unk_0, q = 0; cur != (void *)1; cur = p->unk_0) {
        if (cur->unk_150 == 0x1C && !(cur->unk_1C & 0x80000000)) {
            func_0015EE20(vec, arg0->unk_460, 0.0f, arg0->unk_468);
            func_0015EE20(vec2, cur->unk_3E8, 0.0f, cur->unk_3F0);
            func_00165EA0(vec3, vec2, vec);
            g = func_00166F20(vec3);
            func_00165E40(vec3, vec3);
            if (arg1 == 0) {
                if (g <= h) {
                    func_0015D130(buf, obj->unk_20);
                    buf[1] = 0;
                    f = func_0016E8F0(vec3, buf);
                    if (!(f < 0.0f) && func_0012F110(f) * 57.295776f <= 45.0f) {
                        h = g;
                        q = cur;
                    }
                }
            } else {
                q = cur;
                h = g;
            }
        }
        p = p->unk_8;
    }
    return q;
}

f32 func_00358B50(s32 arg0)
{
    f32 r;

    r = (2.0f * ((f32)arg0 / 100.0f)) / 100.0f;
    if (r <= 0.01f) {
        r = 0.01f;
    }
    return r;
}

s32 func_00358BB0(Obj_00358C00 *arg0, Obj_00358C00 *arg1, s32 arg2)
{
    s32 kind0;

    kind0 = arg0->unk_150;
    if (kind0 == 0x19 && arg1->unk_150 != 0x19) {
        arg2 = 1;
    }
    if (kind0 != 0x19 && arg1->unk_150 == 0x19) {
        arg2 = 2;
    }
    return arg2;
}

s32 func_00358C00(Obj_00358C00 *arg0, Obj_00358C00 *arg1)
{
    s32 r;
    s32 flags0;
    s32 flags1;

    r = 1;
    if (arg0->unk_150 == 0x10 && arg1->unk_150 == 0x10) {
        r = 0;
    }
    flags0 = arg0->flags_18;
    if ((flags0 & 0x4) && (arg1->flags_10 & 0x1)) {
        r = 0;
    }
    flags1 = arg1->flags_18;
    if ((flags1 & 0x4) && (arg0->flags_10 & 0x1)) {
        r = 0;
    }
    if ((flags0 & 0x8) && (arg1->flags_10 & 0x2)) {
        r = 0;
    }
    if ((flags1 & 0x8) && (arg0->flags_10 & 0x2)) {
        r = 0;
    }
    if ((flags0 & 0x20) && (arg1->flags_14 & 0x400000)) {
        r = 0;
    }
    if ((flags1 & 0x20) && (arg0->flags_14 & 0x400000)) {
        r = 0;
    }
    return r;
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00358320", func_00358D00);

f32 func_00358DF0(Obj_00358DF0 *arg0)
{
    return D_005073C0[arg0->unk_C];
}

void func_00358E10(void *arg0)
{
    Elem_00358E10 *p;
    s32 i;
    Sub_00358E10 *sub;
    Sub_00358E10 *sub2;
    Obj_00358E10 *q;

    i = 0;
    q = (void *)D_0051C858;
    while (i < 2) {
        for (p = q->unk_0->unk_C; p != 0; p = p->unk_C) {
            sub = (void *)p->unk_0;
            if (sub != arg0) {
                func_00333770(func_00333720(sub, 6));
                sub2 = (void *)p->unk_0;
                if (!(sub2->unk_1E0 & 0x2000)) {
                    sub2->unk_40->unk_C = 0x3C888889;
                    func_001A47D0(p->unk_0);
                    p->unk_0->unk_5C0 = func_001A47A0(p->unk_0);
                }
            }
        }
        i++;
        q++;
    }
}

void func_00358EE0(void *arg0, f32 fparg0)
{
    Node_00358EE0 *p;
    s32 i;
    Sub_00358EE0 *sub;
    Sub_00358EE0 *sub2;
    Elem_00358EE0 *obj;
    Obj_00358EE0 *q;

    i = 0;
    q = (void *)D_0051C858;
    while (i < 2) {
        for (p = q->unk_0->unk_C; p != 0; p = p->unk_C) {
            sub = (void *)p->unk_0;
            if (sub != arg0 && func_00333720(sub, 6) == 0) {
                obj = func_003336B0(p->unk_0, 6, 0, 0x8000);
                if (obj != 0) {
                    obj->unk_0 |= 1;
                    obj->unk_30 = fparg0;
                    sub2 = (void *)p->unk_0;
                    if (!(sub2->unk_1E0 & 0x2000)) {
                        sub2->unk_40->unk_C = 0.016666668f;
                        func_001A47D0(p->unk_0);
                        p->unk_0->unk_5C0 = func_001A47A0(p->unk_0);
                    }
                }
            }
        }
        i++;
        q++;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00358320", func_00358FF0);

// Request state 0xC9 if the first result contains all bits in 0x70 or
// the second contains all bits in 0x80070.
void func_003591D0(Obj_003591D0 *arg0)
{
    Sub_003591D0 *sub;
    s32 idx;
    s32 state;
    s32 flags;
    s32 first;
    s32 second;
    s32 hit;

    sub = arg0->unk_2508;
    if (arg0->unk_C != 2)
        return;
    idx = arg0->unk_4;
    if (idx >= 2)
        return;
    if (arg0->unk_2440 != 0)
        return;
    state = arg0->unk_53C;
    if (state == 0xC9)
        return;
    if (sub == 0)
        return;
    if (!(sub->flags & 0x8))
        return;
    flags = arg0->flags_1E0;
    if (flags & 0x100000)
        return;
    if (arg0->flags_1DC & 0x1000)
        return;
    if (!(arg0->flags_1F4 & 0x18000))
        return;
    if (flags & 0x18)
        return;
    if (arg0->flags_1E4 & 0x4)
        return;
    if (state == 0x3A || state == 0x3C) {
        if (arg0->unk_5C4 == 0)
            return;
    }

    first = func_001B0550(idx, D_00522EA0[idx].unk_0);
    second = func_001B0550(sub->unk_4, D_00522EA0[sub->unk_4].unk_0);
    hit = 0;
    if ((first & 0x70) == 0x70)
        hit = 1;
    if ((second & 0x80000) && (second & 0x70) == 0x70)
        hit = 1;
    if (hit != 0) {
        arg0->flags_1DC |= 0x400;
        arg0->unk_548 = 0xC9;
        arg0->unk_24C4 = 2;
        arg0->unk_24B0 = 2;
        arg0->unk_1EC |= 0x4000D0;
    }
}
