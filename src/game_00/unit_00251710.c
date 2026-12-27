#include "common.h"
#include "types.h"

extern s32 D_00529530;

#include "libc.h"

typedef struct Obj_00251710 {
    /* 0x00 */ int *unk_0;
    /* 0x04 */ int unk_4;
} Obj_00251710;

void func_002523D0();

void func_00328300();

typedef struct Obj_00251F00 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ u8 unk_8[0x20];
    /* 0x28 */ u8 unk_28[0x10];
} Obj_00251F00;

extern s32 D_00522DB0[];

void func_0020F230();

Obj_00251F00 *func_00211510();

void func_00251D80();

Obj_00251F00 *func_00211490();

Obj_00251710 *func_0020F180(s32 *arg0, s32 arg1);

Obj_00251F00 *func_00251FA0(s32 arg0, s32 arg1, s32 arg2);

void func_00252330(void *arg0);

Obj_00251F00 *func_00252040(s32 arg0, s32 arg1, s32 arg2);

typedef struct Sub_00251CE0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 flags;
} Sub_00251CE0;

typedef struct Obj_00251CE0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ Sub_00251CE0 *unk_C;
} Obj_00251CE0;

typedef struct Obj_002522E0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 counter;
} Obj_002522E0;

#include "game_00/obj_005231C0.h"

void func_003280F0(s32 arg0, Obj_00251CE0 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

s32 func_002522E0(void);

typedef struct Obj_00251FA0 {
    /* 0x00 */ u8 unk_0[0x38];
    /* 0x38 */ s32 unk_38;
} Obj_00251FA0;

void *func_001FF000(void *, s32);

void func_00210D60(void *);

typedef struct Obj_00252040 {
    /* 0x00 */ u8 unk_0[0x38];
    /* 0x38 */ s32 unk_38;
} Obj_00252040;

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00251710", func_00251710);

void func_00251CE0(Obj_00251CE0 *arg0, s32 arg1)
{
    Obj_002522E0 *obj;
    s32 flags;
    s32 bit;

    obj = (Obj_002522E0 *)func_002522E0();
    if (obj != 0) {
        flags = arg0->unk_C->flags;
        if ((flags & 0x1) && D_005231C0.unk_0 != 0)
            arg1 |= 1;
        bit = 0;
        if (flags & 0x20)
            bit |= 1;
        obj->counter += 0x100;
        func_003280F0(obj->unk_4, arg0, arg1, 0x100, bit, 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00251710", func_00251D80);

void func_00251F00(Obj_00251F00 *arg0, int arg1, int arg2, int arg3)
{
    u8 *sub;

    arg0->unk_0 = 0;
    arg0->unk_4 = 0;
    sub = arg0->unk_8;
    func_002112A0(arg0, 2);
    func_00211270(arg0, sub);
    func_00223A60(sub, arg1, arg2, arg3, arg0);
    memset(arg0->unk_28, 0, sizeof(arg0->unk_28));
}

Obj_00251F00 *func_00251FA0(s32 arg0, s32 arg1, s32 arg2)
{
    Obj_00251F00 *obj;
    Obj_00251FA0 *o;

    obj = func_00211510(arg1, func_00251D80, 0x38);
    if (obj == 0) {
        return 0;
    }
    obj->unk_0 = 0;
    obj->unk_4 = arg2;
    o = func_001FF000((void *)arg0, 0x40);
    if (o == 0) {
        func_00210D60(obj);
        return 0;
    }
    func_00251F00(obj, o->unk_38, (s32)o, 0);
    return obj;
}

Obj_00251F00 *func_00252040(s32 arg0, s32 arg1, s32 arg2)
{
    Obj_00251F00 *obj;
    Obj_00252040 *o;

    obj = func_00211490(arg1, func_00251D80, 0x38);
    if (obj == 0) {
        return 0;
    }
    obj->unk_0 = 0;
    obj->unk_4 = arg2;
    o = func_001FF000((void *)arg0, 0x40);
    if (o == 0) {
        func_00210D60(obj);
        return 0;
    }
    func_00251F00(obj, o->unk_38, (s32)o, 0);
    return obj;
}

Obj_00251F00 *func_002520E0(int arg0, int arg1, int arg2, int arg3)
{
    Obj_00251F00 *obj;

    obj = func_00211510(arg2, func_00251D80, 0x38);
    if (obj == 0)
        return 0;
    obj->unk_0 = 0;
    obj->unk_4 = arg3;
    func_00251F00(obj, arg0, 0, arg1);
    return obj;
}

Obj_00251F00 *func_00252160(int arg0, int arg1, int arg2, int arg3)
{
    Obj_00251F00 *obj;

    obj = func_00211490(arg2, func_00251D80, 0x38);
    if (obj == 0)
        return 0;
    obj->unk_0 = 0;
    obj->unk_4 = arg3;
    func_00251F00(obj, arg0, 0, arg1);
    return obj;
}

Obj_00251F00 *func_002521E0(int arg0, int arg1, int arg2)
{
    Obj_00251F00 *obj;

    obj = func_00251FA0(arg0, arg1, arg2);
    if (obj == 0)
        return 0;
    func_00252330(obj->unk_28);
    return obj;
}

Obj_00251F00 *func_00252220(int arg0, int arg1, int arg2)
{
    Obj_00251F00 *obj;

    obj = func_00252040(arg0, arg1, arg2);
    if (obj == 0)
        return 0;
    func_00252330(obj->unk_28);
    return obj;
}

Obj_00251F00 *func_00252260(int arg0, int arg1, int arg2, int arg3)
{
    Obj_00251F00 *obj;

    obj = func_002520E0(arg0, arg1, arg2, arg3);
    if (obj == 0)
        return 0;
    func_00252330(obj->unk_28);
    return obj;
}

Obj_00251F00 *func_002522A0(int arg0, int arg1, int arg2, int arg3)
{
    Obj_00251F00 *obj;

    obj = func_00252160(arg0, arg1, arg2, arg3);
    if (obj == 0)
        return 0;
    func_00252330(obj->unk_28);
    return obj;
}

s32 func_002522E0(void)
{
    return D_00529530;
}

void func_002522F0(int v)
{
    D_00529530 = v;
}

void func_00252300(Obj_00251710 *arg0)
{
    func_002523D0(&arg0->unk_0);
    func_00328300(&arg0->unk_4);
}

void func_00252330(void *arg0)
{
    memset(arg0, 0, 16);
}

int func_00252340(int *arg0)
{
    int v = *arg0;
    if (v >= 0x7FFFFF00)
        v += 0x80000100;
    return v;
}

int func_00252370(int *arg0)
{
    int v = *arg0;
    if (v >= 0x7FFFFF00)
        v = (**(int ***)D_00529530)[v + 0x100];
    return v;
}

void func_002523B0(Obj_00251710 *arg0)
{
    memset(arg0->unk_0, 0, arg0->unk_4 * 4);
}

void func_002523D0(s32 *arg0)
{
    s32 v = *arg0;
    if (v == 0)
        return;
    func_0020F230(D_00522DB0, v);
    *arg0 = 0;
}

Obj_00251710 *func_00252410(int arg0)
{
    Obj_00251710 *p = func_0020F180(D_00522DB0, arg0 * 4 + 8);
    p->unk_0 = (int *)(p + 1);
    p->unk_4 = arg0;
    func_002523B0(p);
    return p;
}
