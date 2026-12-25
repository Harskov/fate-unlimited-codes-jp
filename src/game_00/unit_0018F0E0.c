#include "common.h"
#include "libc.h"

typedef struct Sub_00190EB0 {
    /* 0x00 */ void *unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ void *unk_8;
} Sub_00190EB0;

typedef struct Obj_00190EB0 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ struct Sub_00190EB0 *unk_C;
    /* 0x10 */ u8 unk_10[0x1C];
    /* 0x2C */ s32 unk_2C;
} Obj_00190EB0;

void func_00177580(void **, void **);

void *func_0018A100(s32 *);

void func_0020F230(void *, s32);

void func_00210D60(void *);

extern s32 D_0051A8C0[];

extern s32 D_00522DB0[];

typedef struct Sub_00192330 {
    /* 0x00 */ void *unk_0;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ void *unk_8;
} Sub_00192330;

typedef struct Obj_00192330 {
    /* 0x00 */ u8 unk_0[0x14];
    /* 0x14 */ struct Sub_00192330 *unk_14;
    /* 0x18 */ u8 unk_18[0x18];
    /* 0x30 */ s32 unk_30;
} Obj_00192330;

void func_0015D710(void *, void *);

extern s32 D_0051A8E0[];

typedef struct Obj_00190F40 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ u8 pad_8[0x8];
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ u8 pad_18[0x4];
    /* 0x1C */ s32 *unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ u8 pad_28[0x8];
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ u8 pad_38[0x24];
    /* 0x5C */ s16 unk_5C;
    /* 0x5E */ s16 counter;
    /* 0x60 */ s16 unk_60;
    /* 0x62 */ s16 unk_62;
    /* 0x64 */ u8 pad_64[0x1C];
    /* 0x80 */ f32 unk_80;
    /* 0x84 */ u8 pad_84[0x4];
    /* 0x88 */ s32 unk_88;
} Obj_00190F40;

typedef struct Elem_00190F40 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
} Elem_00190F40;

extern s32 D_0051A968[];

s32 func_001600E0(s32 *);

void *func_00177B00(void *head);

void func_00178060(void *arg0);

void func_001795F0(void *arg0, void *arg1, void *arg2);

s32 func_00190540(Obj_00190F40 *arg0);

void func_00190860(void);

s32 *func_002112D0(s32 arg0, void (*arg1)(void), s32 arg2);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018F0E0", func_0018F0E0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018F0E0", func_0018F230);

void func_0018FC60(void *arg0, f32 *arg1)
{
    f32 zero = 0.0f;

    if (zero == arg1[0] && zero == arg1[1] && zero == arg1[2])
        arg1[1] = 0.001f;
    func_00165EE0(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018F0E0", func_0018FCC0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018F0E0", func_0018FEA0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018F0E0", func_001904A0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018F0E0", func_00190540);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018F0E0", func_00190860);

void func_00190EB0(s32 *arg0)
{
    Obj_00190EB0 *obj;
    Sub_00190EB0 *p;
    void **q;

    obj = func_0018A100(arg0);
    p = obj->unk_C;
    for (q = p->unk_0; q != (void **)1; q = p->unk_0) {
        func_00177580((void **)D_0051A8C0[0], q);
        p = p->unk_8;
    }
    if (obj->unk_2C != 0) {
        func_0020F230(D_00522DB0, obj->unk_2C);
    }
    func_00210D60(arg0);
}

Obj_00190F40 *func_00190F40(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7)
{
    s32 *buf;
    Obj_00190F40 *obj;
    Elem_00190F40 *elem;
    s32 i;

    if (arg6 * 2 >= 0x200) {
        return 0;
    }
    if (!(buf = func_002112D0(0x12, func_00190860, D_0051A968[0]))) {
        return 0;
    }
    memset(buf, 0, 0x90);
    obj = func_0018A100(buf);
    obj->unk_14 = 0;
    func_00178060(&obj->unk_4);
    if (arg0) {
        obj->unk_1C = arg0;
        obj->unk_20 = func_001600E0(arg0);
    } else {
        obj->unk_1C = 0;
        obj->unk_20 = 0;
    }
    obj->unk_10 = arg7;
    obj->unk_30 = arg2;
    obj->unk_34 = arg3;
    obj->unk_5C = arg4;
    obj->unk_60 = arg6;
    obj->unk_62 = arg6 / 2;
    obj->unk_88 = -1;
    obj->unk_80 = 16.0f;
    obj->unk_24 = arg1;
    for (i = 0; i < arg5; i++) {
        if (!(elem = func_00177B00((void *)D_0051A8C0[0]))) {
            break;
        }
        memset(elem, 0, 0x44);
        func_001795F0(elem, &elem->unk_4, &obj->unk_4);
        obj->counter++;
    }
    if (obj->counter) {
        if (func_00190540(obj)) {
            return obj;
        }
        if (buf) {
            func_00190EB0(buf);
        }
        return 0;
    }
    if (buf) {
        func_00190EB0(buf);
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018F0E0", func_00191130);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018F0E0", func_00191800);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018F0E0", func_00191940);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018F0E0", func_00191CE0);

void func_00192330(Obj_00192330 *arg0)
{
    Sub_00192330 *p;
    void *q;

    p = arg0->unk_14;
    for (q = p->unk_0; q != (void *)1; q = p->unk_0) {
        func_0015D710((void *)D_0051A8E0[0], q);
        p = p->unk_8;
    }
    if (arg0->unk_30 != 0) {
        func_0020F230(D_00522DB0, arg0->unk_30);
    }
    func_00210D60(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0018F0E0", func_001923B0);
