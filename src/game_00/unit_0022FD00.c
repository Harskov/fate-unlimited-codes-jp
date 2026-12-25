#include "common.h"
#include "types.h"
#include "game_00/unit_001FE660.h"

typedef struct Obj_00235380 {
    unsigned char pad[0xC8];
    s32 unk_C8;
} Obj_00235380;

typedef struct Obj001FF000 {
    u8 unk_0[0x38];
    s32 unk_38;
} Obj001FF000;

u32 *func_00175F60();

u32 *func_002235A0();

typedef struct Obj_002367E0 {
    u8 unk_0[0x74];
    s32 unk_74;
} Obj_002367E0;

s32 func_001A27C0(void *arg0, s32 arg1);

typedef struct Obj_00230340 {
    u8 pad_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Obj_00230340;

s32 func_00161970(s32 arg0, s32 arg1);

u32 *func_0022FF80(s32 arg0, s32 arg1, void *arg2, u32 *arg3, s32 arg4);

typedef struct Obj_0022FFB0 {
    u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ s32 unk_40;
} Obj_0022FFB0;

s32 func_001F5AA0(s32 arg0, s32 arg1, s32 arg2);

typedef struct Elem_00230150 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ void *unk_40;
} Elem_00230150;

typedef struct Obj_00230150 {
    /* 0x00 */ struct Elem_00230150 *unk_0;
} Obj_00230150;

typedef struct Sub_00230150 {
    /* 0x00 */ u32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ u8 unk_8[4];
} Sub_00230150;

void func_0015EFF0(void *, void *, void *);

void func_0020BE60(void *, s32, s32);

void func_0015EE20(void *, f32, f32, f32);

typedef struct Obj_0022FE80 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ u8 unk_10[8];
    /* 0x18 */ s32 unk_18;
} Obj_0022FE80;

extern Obj_0022FE80 *D_0051D8B4[];

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022FD00", func_0022FD00);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022FD00", func_0022FDC0);

s32 func_0022FE80(s32 arg0)
{
    s32 result;

    result = arg0;
    if (result > 0x32 && result < 0x34 && D_0051D8B4[0] != 0 && D_0051D8B4[0]->unk_C > 0) {
        if (D_0051D8B4[0]->unk_18 == 2) {
            result = 0x34;
        }
        if (D_0051D8B4[0]->unk_18 == 9) {
            result = 0x35;
        }
    }
    return result;
}

// calls func_0022FF80 three times, each call taking the previous result, and collects one
// output pointer from each call; then stores func_00161970 of the second and third outputs
// through the first and returns the last result
u32 *func_0022FEE0(s32 arg0, s32 arg1, u32 *arg2, s32 arg3)
{
    s32 *first;
    s32 *second;
    s32 *third;
    u32 *result;

    result = func_0022FF80(arg0, arg1, &first, arg2, arg3);
    result = func_0022FF80(arg0, arg1, &second, result, arg3);
    result = func_0022FF80(arg0, arg1, &third, result, arg3);
    *first = func_00161970(*second, *third);
    return result;
}

// the fifth argument chooses the callee; the first four are handed on unchanged
u32 *func_0022FF80(s32 arg0, s32 arg1, void *arg2, u32 *arg3, s32 arg4)
{
    if (arg4 != 0) {
        return func_00175F60(arg0, arg1, arg2, arg3);
    } else {
        return func_002235A0(arg0, arg1, arg2, arg3);
    }
}

// calls func_0022FF80 three times, each call taking the previous result, and collects one
// output pointer from each call; then stores func_001F5AA0 of the second output's object
// (its words at +0x40 and +0x3C) and the third output through the first, and returns the last result
u32 *func_0022FFB0(s32 arg0, s32 arg1, u32 *arg2, s32 arg3)
{
    s32 *first;
    Obj_0022FFB0 **second;
    s32 *third;
    u32 *result;

    result = func_0022FF80(arg0, arg1, &first, arg2, arg3);
    result = func_0022FF80(arg0, arg1, &second, result, arg3);
    result = func_0022FF80(arg0, arg1, &third, result, arg3);
    *first = func_001F5AA0((*second)->unk_40, (*second)->unk_3C, *third);
    return result;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022FD00", func_00230060);

u32 *func_00230150(s32 arg0, s32 arg1, u32 *arg2, s32 arg3)
{
    void *p;
    Obj_00230150 *q;
    s32 *p2;
    f32 vec[3];
    s32 result;
    Sub_00230150 *obj;

    obj = (void *)func_0022FF80(arg0, arg1, &p2, func_0022FF80(arg0, arg1, &q, func_0022FF80(arg0, arg1, &p, arg2, arg3), arg3), arg3);
    result = func_001F5AA0((s32)q->unk_0->unk_40, q->unk_0->unk_3C, *p2);
    func_0020BE60(vec, -(obj->unk_4 - 0x8000 - 0x4000), -(obj->unk_0 + 0x4000));
    func_0015EFF0(vec, (void *)result, vec);
    func_0015EE20(p, vec[0], vec[1], vec[2]);
    return (void *)obj->unk_8;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022FD00", func_00230240);

// reads two operands of the command stream at arg2 through func_0022FF80, the second from where
// the first one ends; the word at +0x3C of the object the second names is stored where the first points
void func_00230340(s32 arg0, s32 arg1, u32 *arg2, s32 arg3)
{
    s32 *dst;
    Obj_00230340 **src;
    u32 *next;

    next = func_0022FF80(arg0, arg1, &dst, arg2, arg3);
    func_0022FF80(arg0, arg1, &src, next, arg3);
    *dst = (*src)->unk_3C;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022FD00", func_002303C0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022FD00", func_00230510);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022FD00", func_002306E0);

int *func_00232AF0(int *base, int i, int flag)
{
    int *p = &base[i];
    if (i == 21)
    {
        if (flag != 0)
        {
            p = base + 27;
        }
    }
    else if (i == 19)
    {
        if (flag != 0)
        {
            p = base + 28;
        }
    }
    return p;
}

int *func_00232B40(int *base, int i, int flag)
{
    int *p = &base[i];
    if (i == 21)
    {
        if (flag != 0)
        {
            p = base + 27;
        }
    }
    else if (i == 19)
    {
        if (flag != 0)
        {
            p = base + 28;
        }
    }
    return p;
}

int *func_00232B90(int *base, int i, int flag)
{
    int *p = &base[i];
    if (i == 21)
    {
        if (flag != 0)
        {
            p = base + 27;
        }
    }
    else if (i == 19)
    {
        if (flag != 0)
        {
            p = base + 28;
        }
    }
    return p;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022FD00", func_00232BE0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022FD00", func_00232E20);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022FD00", func_002333B0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022FD00", func_002335A0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022FD00", func_00233CE0);

void func_00235380(Obj_00235380 *p, s32 arg1)
{
    p->unk_C8 = arg1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022FD00", func_00235390);

s32 func_002367E0(Obj_002367E0 *arg0, s32 *arg1, s32 arg2)
{
    if (arg2 != 0) {
        return arg0->unk_74 + *arg1;
    }
    return func_001A27C0(arg0, *arg1);
}

s32 func_00236810(void *arg0, s32 arg1)
{
    Obj001FF000 *obj = func_001FF000(arg0, arg1 | 0x20);
    if (obj != 0)
    {
        return obj->unk_38;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022FD00", func_00236840);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022FD00", func_00236E80);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022FD00", func_00237030);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022FD00", func_00238F10);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022FD00", func_00239060);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022FD00", func_00239150);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022FD00", func_002394D0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022FD00", func_00239590);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022FD00", func_00239D10);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022FD00", func_00239F40);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0022FD00", func_0023A2C0);
