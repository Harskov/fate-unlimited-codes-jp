#include "common.h"
#include "game_00/unit_0015B6A0.h"

extern s32 D_005240B8[];


extern s32 (*D_003D6600[])(s32, s32 *, s32, s32);

extern s32 D_00523DA8[];

extern s32 D_00523DAC[];

extern s32 D_005240B4[];

s32 func_001600E0(s32 *arg0);

typedef struct Obj_00160100 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ f32 unk_1C;
    /* 0x20 */ f32 unk_20;
    /* 0x24 */ f32 unk_24;
    /* 0x28 */ f32 unk_28;
    /* 0x2C */ f32 unk_2C;
    /* 0x30 */ f32 unk_30;
    /* 0x34 */ f32 unk_34;
    /* 0x38 */ f32 unk_38;
    /* 0x3C */ f32 unk_3C;
    /* 0x40 */ f32 unk_40;
    /* 0x44 */ f32 unk_44;
    /* 0x48 */ s32 unk_48;
    /* 0x4C */ s32 unk_4C;
} Obj_00160100;

typedef struct Obj_003565B0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 pad_4[0x18];
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s16 unk_20;
    /* 0x22 */ u8 pad_22[6];
    /* 0x28 */ s16 unk_28;
    /* 0x2A */ u8 pad_2A[2];
    /* 0x2C */ s32 unk_2C;
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ f32 unk_38;
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ s32 unk_40;
    /* 0x44 */ s32 unk_44;
    /* 0x48 */ s32 unk_48;
    /* 0x4C */ f32 unk_4C;
    /* 0x50 */ f32 unk_50;
    /* 0x54 */ f32 unk_54;
    /* 0x58 */ f32 unk_58;
    /* 0x5C */ f32 unk_5C;
    /* 0x60 */ f32 unk_60;
    /* 0x64 */ f32 unk_64;
    /* 0x68 */ f32 unk_68;
    /* 0x6C */ f32 unk_6C;
    /* 0x70 */ f32 unk_70;
    /* 0x74 */ f32 unk_74;
    /* 0x78 */ f32 unk_78;
    /* 0x7C */ s32 unk_7C;
} Obj_003565B0;

Obj_003565B0 *func_003565B0(s32 arg0, s32 arg1);

typedef struct Obj_00160500 {
    /* 0x00 */ u8 pad_0[0x14];
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
} Obj_00160500;

typedef struct Obj_00259010 {
    /* 0x00 */ u8 pad_0[0x14];
    /* 0x14 */ s32 unk_14;
} Obj_00259010;

Obj_00259010 *func_00259010(s32 *arg0, s32 arg1, s32 arg2, Obj_00160500 *arg3);

s32 func_0015C160(s32 arg0, s32 arg1, s32 arg2);

typedef struct Obj_00160220 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ f32 unk_C;
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ s32 unk_2C;
    /* 0x30 */ f32 unk_30;
    /* 0x34 */ f32 unk_34;
    /* 0x38 */ f32 unk_38;
    /* 0x3C */ f32 unk_3C;
    /* 0x40 */ f32 unk_40;
    /* 0x44 */ f32 unk_44;
    /* 0x48 */ s32 unk_48;
    /* 0x4C */ s32 unk_4C;
    /* 0x50 */ u32 unk_50;
    /* 0x54 */ u32 unk_54;
} Obj_00160220;

typedef struct Obj_0031C450 {
    /* 0x00 */ u8 pad_0[0x50];
    /* 0x50 */ s32 unk_50;
    /* 0x54 */ u8 pad_54[4];
    /* 0x58 */ s32 unk_58;
    /* 0x5C */ u8 pad_5C[4];
    /* 0x60 */ f32 unk_60;
    /* 0x64 */ f32 unk_64;
    /* 0x68 */ f32 unk_68;
    /* 0x6C */ f32 unk_6C;
    /* 0x70 */ s16 unk_70;
    /* 0x72 */ s16 unk_72;
    /* 0x74 */ s16 unk_74;
    /* 0x76 */ s16 unk_76;
    /* 0x78 */ s16 unk_78;
    /* 0x7A */ u8 pad_7A[2];
    /* 0x7C */ f32 unk_7C;
    /* 0x80 */ f32 unk_80;
    /* 0x84 */ f32 unk_84;
    /* 0x88 */ f32 unk_88;
    /* 0x8C */ f32 unk_8C;
    /* 0x90 */ f32 unk_90;
    /* 0x94 */ s32 unk_94;
    /* 0x98 */ u8 pad_98[4];
    /* 0x9C */ s16 unk_9C;
    /* 0x9E */ u8 pad_9E[2];
    /* 0xA0 */ s16 unk_A0;
    /* 0xA2 */ u8 pad_A2[6];
    /* 0xA8 */ u8 unk_A8[4];
    /* 0xAC */ u8 unk_AC[4];
} Obj_0031C450;

Obj_0031C450 *func_0031C450(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void func_00160340(unsigned char *arg0, unsigned int arg1);

typedef struct Obj_00160360 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ void *unk_40;
} Obj_00160360;

typedef struct Sub_00160360 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ u8 unk_8[8];
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ f32 unk_1C;
    /* 0x20 */ f32 unk_20;
    /* 0x24 */ s32 unk_24;
} Sub_00160360;

typedef struct Elem_00160360 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
    /* 0x0C */ f32 unk_C;
    /* 0x10 */ s32 unk_10;
} Elem_00160360;

typedef struct Entry_00160360 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ u8 unk_14[0xc];
    /* 0x20 */ s32 unk_20;
} Entry_00160360;

typedef struct Rec_00160360 {
    /* 0x00 */ struct Entry_00160360 *unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ void *unk_8;
} Rec_00160360;

typedef struct Node_00160360 {
    /* 0x00 */ u8 unk_0[0x10];
    /* 0x10 */ struct Rec_00160360 *unk_10;
    /* 0x14 */ u8 unk_14[4];
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ u8 unk_1C[8];
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ s32 unk_2C;
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ u8 unk_34[0x14];
    /* 0x48 */ f32 unk_48;
    /* 0x4C */ f32 unk_4C;
} Node_00160360;

s32 func_001F4FA0(s32, s32);

void *func_00332B40(s32, void *, void *, s32);

s32 func_001F5AA0(void *, s32, s32);

void func_0015EE20(void *, f32, f32, f32);

typedef struct Obj_001607C0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ void *unk_40;
} Obj_001607C0;

typedef struct Sub_001607C0 {
    /* 0x00 */ f32 unk_0;
    /* 0x04 */ f32 unk_4;
    /* 0x08 */ f32 unk_8;
} Sub_001607C0;

typedef struct Elem_001607C0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ u32 unk_8;
    /* 0x0C */ u32 unk_C;
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ f32 unk_1C;
    /* 0x20 */ f32 unk_20;
    /* 0x24 */ f32 unk_24;
    /* 0x28 */ f32 unk_28;
    /* 0x2C */ f32 unk_2C;
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ s32 unk_40;
    /* 0x44 */ s32 unk_44;
} Elem_001607C0;

typedef struct Node_001607C0 {
    /* 0x0000 */ u8 unk_0[0x18];
    /* 0x0018 */ s32 unk_18;
    /* 0x001C */ u8 unk_1C[0xC];
    /* 0x0028 */ s32 unk_28;
    /* 0x002C */ u8 unk_2C[0x18];
    /* 0x0044 */ u8 unk_44[0xc00];
    /* 0x0C44 */ u8 unk_C44[0x618];
    /* 0x125C */ u8 unk_125C[0x18];
    /* 0x1274 */ u8 unk_1274[4];
    /* 0x1278 */ u8 unk_1278[8];
    /* 0x1280 */ s16 unk_1280;
    /* 0x1282 */ u8 unk_1282[6];
    /* 0x1288 */ s16 unk_1288;
    /* 0x128A */ u8 unk_128A[2];
    /* 0x128C */ s32 unk_128C;
    /* 0x1290 */ s32 unk_1290;
    /* 0x1294 */ s32 unk_1294;
    /* 0x1298 */ u8 unk_1298[4];
    /* 0x129C */ f32 unk_129C;
    /* 0x12A0 */ f32 unk_12A0;
    /* 0x12A4 */ f32 unk_12A4;
    /* 0x12A8 */ f32 unk_12A8;
    /* 0x12AC */ f32 unk_12AC;
    /* 0x12B0 */ f32 unk_12B0;
    /* 0x12B4 */ f32 unk_12B4;
    /* 0x12B8 */ f32 unk_12B8;
    /* 0x12BC */ s32 unk_12BC;
} Node_001607C0;

void func_0015F060(s32, s32, s32);

void *func_0025B390(void *, s32, s32);

void func_0015D130(void *, void *);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0015FDE0", func_0015FDE0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0015FDE0", func_0015FE90);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0015FDE0", func_0015FF40);

s32 func_0015FFE0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    D_005240B8[0] = arg2;
    func_0015BD90(0x8000, 1);
    return arg3;
}

s32 func_00160020(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 arg5, s32 arg6)
{
    if (arg3 >= 0)
        D_00523DA8[0] = arg3;
    else
        D_00523DA8[0] = func_001600E0(arg4);
    D_00523DAC[0] = arg1;
    D_005240B4[0] = (s32)arg4;
    return D_003D6600[arg2](arg0, arg4, arg5, arg6);
}

s32 func_001600E0(s32 *arg0)
{
    if (arg0 == 0)
        return -1;
    return *arg0 + 100;
}

// Gets an object from func_003565B0, fills it from the description in arg1 and returns it; returns 0 when no object comes back.
Obj_003565B0 *func_00160100(s32 arg0, Obj_00160100 *arg1, s32 arg2)
{
    Obj_003565B0 *obj;

    obj = func_003565B0(arg2, arg1->unk_4);
    if (obj != 0) {
        obj->unk_1C = arg0;
        obj->unk_0 = arg1->unk_0 | 0x40;
        obj->unk_38 = 1.0f;
        obj->unk_20 = arg1->unk_8;
        if (arg1->unk_10 >= 0)
            obj->unk_28 = arg1->unk_10 + arg1->unk_C;
        else
            obj->unk_28 = -1;
        obj->unk_30 = arg1->unk_C;
        obj->unk_34 = arg1->unk_14;
        obj->unk_2C = arg1->unk_4C;
        obj->unk_3C = 0;
        obj->unk_40 = 0;
        obj->unk_44 = 0;
        obj->unk_48 = 0;
        obj->unk_4C = arg1->unk_18;
        obj->unk_50 = arg1->unk_1C;
        obj->unk_54 = arg1->unk_20;
        obj->unk_58 = arg1->unk_24;
        obj->unk_5C = arg1->unk_28;
        obj->unk_60 = arg1->unk_2C;
        obj->unk_64 = arg1->unk_30;
        obj->unk_68 = arg1->unk_34;
        obj->unk_6C = arg1->unk_38;
        obj->unk_70 = arg1->unk_3C;
        obj->unk_74 = arg1->unk_40;
        obj->unk_78 = arg1->unk_44;
        obj->unk_7C = arg1->unk_48;
    }
    return obj;
}

// Gets an object from func_0031C450, fills it from the description in arg3 and returns it;
// five of the values are scaled by 0.01 on the way. Returns 0 when no object comes back.
Obj_0031C450 *func_00160220(s32 arg0, s32 arg1, s32 arg2, Obj_00160220 *arg3)
{
    Obj_0031C450 *obj;

    obj = func_0031C450(arg0, arg1, arg2, arg3->unk_8);
    if (obj != 0) {
        func_00160340(obj->unk_A8, arg3->unk_50);
        func_00160340(obj->unk_AC, arg3->unk_54);
        obj->unk_50 = arg3->unk_0;
        obj->unk_58 = arg3->unk_4;
        obj->unk_60 = 0.01f * arg3->unk_C;
        obj->unk_64 = 0.01f * arg3->unk_10;
        obj->unk_68 = 0.01f * arg3->unk_14;
        obj->unk_6C = arg3->unk_18;
        obj->unk_72 = arg3->unk_1C;
        obj->unk_70 = arg3->unk_20;
        obj->unk_74 = arg3->unk_24;
        obj->unk_76 = arg3->unk_28;
        obj->unk_78 = arg3->unk_2C;
        obj->unk_7C = 0.01f * arg3->unk_30;
        obj->unk_80 = 0.01f * arg3->unk_34;
        obj->unk_84 = arg3->unk_38;
        obj->unk_88 = arg3->unk_3C;
        obj->unk_8C = arg3->unk_40;
        obj->unk_90 = arg3->unk_44;
        obj->unk_94 = 0;
        obj->unk_9C = arg3->unk_48;
        obj->unk_A0 = arg3->unk_4C;
    }
    return obj;
}

void func_00160340(unsigned char *arg0, unsigned int arg1)
{
    arg0[0] = arg1;
    arg0[1] = arg1 >> 8;
    arg0[2] = arg1 >> 16;
    arg0[3] = arg1 >> 24;
}

void *func_00160360(Obj_00160360 *arg0, s32 arg1, Sub_00160360 *arg2, Elem_00160360 *arg3)
{
    Node_00160360 *obj;
    Rec_00160360 *p;
    Entry_00160360 *q;

    obj = func_00332B40(0x12, arg0, arg2, arg2->unk_4);
    if (obj != 0) {
        obj->unk_18 = 0x80;
        obj->unk_24 = arg2->unk_10 << 8;
        obj->unk_28 = arg2->unk_14 << 8;
        obj->unk_30 = arg2->unk_18 << 8;
        obj->unk_2C = arg2->unk_24;
        obj->unk_48 = arg2->unk_1C * 0.01f;
        obj->unk_4C = arg2->unk_20 * 0.01f;
        p = obj->unk_10;
        q = p->unk_0;
        while (q != (void *)1) {
            if (arg0 != 0 && arg0->unk_3C == arg1) {
                q->unk_10 = func_001F5AA0(arg0->unk_40, arg1, arg3->unk_0);
                if (q->unk_10 == 0) {
                    q->unk_10 = func_001F4FA0(arg1, arg3->unk_0);
                }
            } else {
                q->unk_10 = func_001F4FA0(arg1, arg3->unk_0);
                if (q->unk_10 == 0) {
                    *(s64 *)1 = 0;
                }
            }
            q->unk_20 = arg3->unk_10;
            func_0015EE20(q->unk_14, (f32)arg3->unk_4 * 0.01f, arg3->unk_8 * 0.01f, arg3->unk_C * 0.01f);
            p = p->unk_8;
            q = p->unk_0;
            arg3++;
        }
    }
    return obj;
}

// Gets an object from func_00259010 and stores in it the result of func_0015C160 for the description in arg3.
// A negative id at +0x14 of the description is replaced by the one func_001600E0 derives from arg0.
Obj_00259010 *func_00160500(s32 *arg0, s32 arg1, s32 arg2, Obj_00160500 *arg3)
{
    Obj_00259010 *obj;

    obj = func_00259010(arg0, arg1, arg2, arg3);
    if (obj != 0) {
        if (arg3->unk_14 >= 0)
            obj->unk_14 = func_0015C160(arg3->unk_14, arg3->unk_18, arg3->unk_1C);
        else
            obj->unk_14 = func_0015C160(func_001600E0(arg0), arg3->unk_18, arg3->unk_1C);
    }
    return obj;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0015FDE0", func_00160590);

void *func_001607C0(Obj_001607C0 *arg0, s32 arg1, s32 arg2, Sub_001607C0 *arg3, Elem_001607C0 *arg4)
{
    Node_001607C0 *obj;
    f32 scale;

    obj = func_0025B390(arg0, arg4->unk_0, arg4->unk_4);
    if (obj) {
        func_00160340(obj->unk_1274, arg4->unk_8);
        func_00160340(obj->unk_1278, arg4->unk_C);
        obj->unk_18 = arg1;
        obj->unk_12B4 = arg4->unk_10;
        obj->unk_12B8 = arg4->unk_14;
        obj->unk_129C = arg4->unk_18;
        obj->unk_12A0 = arg4->unk_1C;
        obj->unk_12A4 = 0.01f * arg4->unk_20;
        obj->unk_12A8 = 0.01f * arg4->unk_24;
        obj->unk_12AC = 0.01f * arg4->unk_28;
        obj->unk_12B0 = 0.01f * arg4->unk_2C;
        obj->unk_1280 = arg4->unk_30;
        obj->unk_1290 = arg4->unk_34;
        obj->unk_1288 = arg4->unk_38;
        obj->unk_1294 = arg4->unk_3C;
        obj->unk_12BC = arg4->unk_40;
        obj->unk_128C = arg4->unk_44;
        if (arg0 && arg0->unk_3C == arg1) {
            obj->unk_28 = func_001F5AA0(arg0->unk_40, arg0->unk_3C, arg2);
            if (!obj->unk_28) {
                obj->unk_28 = func_001F4FA0(arg1, arg2);
            }
        } else {
            obj->unk_28 = func_001F4FA0(arg1, arg2);
        }
        if (obj->unk_28) {
            scale = 0.01f;
            func_0015EE20(obj->unk_125C, scale * (f32)arg3->unk_0, scale * (f32)arg3->unk_4, scale * arg3->unk_8);
            func_0015F060((s32)obj->unk_44, obj->unk_28, (s32)obj->unk_125C);
            func_0015D130(obj->unk_C44, obj->unk_44);
        }
    }
    return obj;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0015FDE0", func_00160990);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0015FDE0", func_00160B60);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0015FDE0", func_00161390);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0015FDE0", func_00161420);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0015FDE0", func_00161620);
