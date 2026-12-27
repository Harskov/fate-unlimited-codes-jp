#include "common.h"

extern s32 D_00532050;

extern s32 D_00532058;

extern s32 D_00522DB0[];

void func_0015A2E0();

void func_0020F230();

f32 func_0020E740(f32, f32);

void func_0016CFD0(f32 *, f32 *, f32);

typedef struct Elem_00532058 {
    /* 0x00 */ u8 pad_0[0x18];
    /* 0x18 */ f32 unk_18[3];
    /* 0x24 */ f32 unk_24;
    /* 0x28 */ f32 unk_28;
    /* 0x2C */ f32 unk_2C;
    /* 0x30 */ f32 unk_30;
} Elem_00532058;

typedef struct Sub_00532058 {
    /* 0x00 */ Elem_00532058 *unk_0;
    /* 0x04 */ f32 unk_4[3];
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ s32 unk_14;
} Sub_00532058;

typedef struct Obj_00532058 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ struct Obj_00532058 *next;
    /* 0x0C */ Sub_00532058 *unk_C;
} Obj_00532058;

typedef struct Elem_00532050 {
    /* 0x00 */ u8 pad_0[0xC];
    /* 0x0C */ f32 unk_C;
} Elem_00532050;

typedef struct Sub_00532050 {
    /* 0x00 */ u8 pad_0[0x6C];
    /* 0x6C */ Elem_00532050 **unk_6C;
    /* 0x70 */ f32 unk_70;
} Sub_00532050;

typedef struct Obj_00532050 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ struct Obj_00532050 *next;
    /* 0x0C */ Sub_00532050 *unk_C;
} Obj_00532050;

void *func_0020F180(s32 *, s32);

void *func_0015A450(void *);

void *func_0015A410(void *);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00366280", func_00366280);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00366280", func_00366D30);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00366280", func_00367150);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00366280", func_00367C90);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00366280", func_00368670);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00366280", func_00368AA0);

INCLUDE_ASM("asm/nonmatchings/game_02/unit_00366280", func_00369610);

void func_00369A40(void)
{
    s32 *node;

    for (node = (s32 *)D_00532058; node != 0; node = (s32 *)node[2])
        func_0020F230(D_00522DB0, node[3]);
    func_0015A2E0(D_00532058);
    D_00532058 = 0;
    func_0015A2E0(D_00532050);
    D_00532050 = 0;
}

void func_00369AB0(void)
{
    Obj_00532058 *node;
    Sub_00532058 *obj;
    Elem_00532058 *src;
    Obj_00532050 *link;
    Sub_00532050 *sub;
    f32 f;

    for (node = (Obj_00532058 *)D_00532058; node != 0; node = node->next) {
        obj = node->unk_C;
        src = obj->unk_0;
        obj->unk_10 += (src->unk_24 - obj->unk_10) * src->unk_30;
        func_0016CFD0(obj->unk_4, src->unk_18, obj->unk_10);
        if (func_0020E740(0.0f, 100.0f) < src->unk_28) {
            obj->unk_10 += src->unk_2C;
        }
        for (link = (Obj_00532050 *)D_00532050; link != 0; link = link->next) {
            sub = link->unk_C;
            if (sub->unk_6C != 0 && *sub->unk_6C != 0) {
                f = obj->unk_10 * 4.0f;
                sub->unk_70 = f < 0.0f ? 0.0f : (!(f > (*sub->unk_6C)->unk_C * 0.99f) ? f : (*sub->unk_6C)->unk_C * 0.99f);
            }
        }
    }
}

int func_00369C00(s32 arg0)
{
    return 0;
}

int func_00369C10(s32 arg0)
{
    return 0;
}

void func_00369C20(s32 arg0, Elem_00532058 *arg1)
{
    Obj_00532058 *p;
    Sub_00532058 *obj;
    s32 i;

    p = (void *)D_00532058;
    for (i = 0; i < arg0; i++) {
        obj = func_0020F180(D_00522DB0, sizeof(Sub_00532058));
        if (obj == 0) {
            return;
        }
        p = func_0015A450(p);
        if (p == 0) {
            return;
        }
        p->unk_C = obj;
        obj->unk_0 = arg1++;
        obj->unk_10 = obj->unk_0->unk_24;
        obj->unk_14 = 0;
    }
    D_00532058 = (s32)func_0015A410(p);
}

void func_00369CE0(void)
{
    D_00532050 = 0;
    D_00532058 = 0;
}
