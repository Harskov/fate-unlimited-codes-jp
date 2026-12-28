#include "common.h"
#include "libc.h"

void *func_002C2C38(void *arg0);

s32 func_00204EE0(void *arg0);

void func_002050F0(void);

extern s32 D_00509318;

extern u8 D_0052C138[];

typedef struct Elem_00205050 {
    s32 unk_0;
    s32 unk_4;
} Elem_00205050;

typedef struct Obj_00205050 {
    s32 unk_0;
    Elem_00205050 *unk_4;
} Obj_00205050;

typedef struct Obj_00204EE0 {
    /* 0x00 */ struct Obj_00204EE0 *link;
    Elem_00205050 *unk_4;
    void *unk_8;
    s16 unk_C;
    s16 unk_E;
    s32 unk_10;
    s16 unk_14;
    s16 unk_16;
} Obj_00204EE0;

typedef struct Obj_00522B20 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s16 unk_8;
    /* 0x0A */ s16 counter;
    /* 0x0C */ Obj_00204EE0 *unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
} Obj_00522B20;

extern Obj_00522B20 D_00522B20;

#include "game_00/obj_00522B80.h"

s32 func_0020FA40(void);

void func_002053E0(char *arg0, s32 arg1);

int sprintf(char *s, const char *format, ...);

typedef struct Obj_00205020 {
    u8 pad_0[0x84];
    u16 unk_84;
} Obj_00205020;

Obj_00205020 *func_00205020(Obj_00205020 *arg0, Obj_00204EE0 *arg1);

s32 func_00205050(s32 arg0, Obj_00205050 *arg1);

extern s32 D_00522DB0[];

void *func_0020F180();

void func_002C2B98();

s32 func_002A91D0(void *arg0);

void func_002A91E0(void *arg0, s32 arg1);

s32 func_002A9248(void *arg0);

void func_002A9258(void *arg0, s32 arg1);

void func_002A9410(void *arg0, s32 arg1);

void func_0020F230(void *, void *);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00204AD0", func_00204AD0);

void func_00204D80(void *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    if (func_002A91D0(arg0) == 0) {
        func_002A91E0(arg0, arg2);
    }
    if (func_002A9248(arg0) == 0) {
        func_002A9258(arg0, arg3);
    }
    func_002A9410(arg0, arg1);
}

// every caller passes arg1, which nothing reads
void *func_00204E10(void *arg0, s32 arg1)
{
    return func_002C2C38(arg0);
}

void func_00204E20(void *arg0)
{
    Obj_00204EE0 *prev;
    Obj_00204EE0 *item;

    item = D_00522B20.unk_C;
    prev = 0;
    while (item != 0) {
        if (item->unk_8 == arg0) {
            break;
        }
        prev = item;
        item = item->link;
    }
    if (item != 0) {
        if (prev != 0) {
            prev->link = item->link;
        } else {
            D_00522B20.unk_C = item->link;
        }
        D_00522B20.counter--;
        if (item->unk_4 != 0) {
            func_0020F230(D_00522DB0, item->unk_4);
        }
        func_0020F230(D_00522DB0, item);
    }
}

s32 func_00204EE0(void *arg0)
{
    Obj_00204EE0 *o;
    Obj_00204EE0 *last;
    Obj_00205050 fill;

    o = func_0020F180(D_00522DB0, 0x18);
    if (o == 0)
        return -1;
    o->link = 0;
    o->unk_8 = arg0;
    o->unk_4 = 0;
    o->unk_C = D_00522B20.counter;
    if (D_00522B20.counter != 0) {
        last = D_00522B20.unk_C;
        while (last->link != 0)
            last = last->link;
        last->link = o;
    } else {
        D_00522B20.unk_C = o;
    }
    D_00522B20.counter++;
    o->unk_E = 0;
    o->unk_10 = 0;
    o->unk_14 = 0;
    o->unk_16 = 0;
    func_002C2B98(arg0, func_00205020, o);
    o->unk_4 = func_0020F180(D_00522DB0, o->unk_E * 8);
    if (o->unk_4 != 0) {
        memset(o->unk_4, 0, o->unk_E * 8);
        fill.unk_0 = 0;
        fill.unk_4 = o->unk_4;
        func_002C2B98(arg0, func_00205050, &fill);
    }
    return o->unk_C;
}

Obj_00205020 *func_00205020(Obj_00205020 *arg0, Obj_00204EE0 *arg1)
{
    arg1->unk_E = arg1->unk_E + 1;
    arg1->unk_10 = arg1->unk_10 + arg0->unk_84;
    return arg0;
}

s32 func_00205050(s32 arg0, Obj_00205050 *arg1)
{
    s32 i;

    i = arg1->unk_0;
    arg1->unk_4[i].unk_0 = i;
    arg1->unk_4[arg1->unk_0].unk_4 = arg0;
    arg1->unk_0 = arg1->unk_0 + 1;
    return arg0;
}

s32 func_00205090(void *arg0)
{
    return func_00204EE0(arg0);
}

void func_002050A0(void)
{
    func_002050F0();
    D_00522B20.unk_4 = 0;
    D_00522B20.unk_8 = 1;
    D_00522B20.counter = 0;
    D_00522B20.unk_C = 0;
    D_00522B20.unk_10 = 0;
    D_00522B20.unk_14 = 0;
}

void func_002050F0(void)
{
    D_00522B20.unk_0 = *(s32 *)(D_0052C138 + D_00509318 + 0x40);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00204AD0", func_00205120);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00204AD0", func_002051C0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00204AD0", func_00205250);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00204AD0", func_002052F0);

s32 func_00205390(const char *format)
{
    char buf[256];

    if (func_0020FA40() > 1)
        return 0;
    sprintf(buf, format);
    func_002053E0(buf, 0);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00204AD0", func_002053E0);

void func_00205760(s32 arg0, s32 arg1)
{
    if (func_0020FA40() >= 2) {
        return;
    }
    D_00522B80.unk_38 = arg0;
    D_00522B80.unk_3C = arg1;
}

// compares the result of func_0020FA40 with 2 and does nothing with it; the body under
// the test is probably a debug call left out of this build
void func_002057B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    if (func_0020FA40() >= 2) {
        return;
    }
}
