#include "common.h"
#include "types.h"
#include "game_00/unit_002530F0.h"
#include "game_00/tbl_00529560.h"

int iWakeupThread(int thid);

typedef struct Obj_00253500 {
    u8 pad_0[0x24];
    int unk_24;
} Obj_00253500;

int sceSifBindRpc(Obj_00253500 *client, int id, int mode);

int func_00253590(int arg0);

void func_002535E0(int id, u16 time, void *arg);

int func_00253500(Obj_00253500 *arg0, int arg1);

extern s32 gSemaId[];

extern s32 gSemaId_3DF8F8[];

extern s32 D_00529538[];

extern Obj_00253500 D_00529660;

extern Obj_00253500 D_00529690;

void func_002534A0();

int CreateSema(s32 *param);

typedef struct Obj_00253610 {
    u8 pad_0[0xE];
    s16 unk_E;
} Obj_00253610;

int func_00255590();

f32 func_0020E570(f32 a, f32 b, f32 c, f32 d);

f32 func_00254A20(int a, f32 b);

int func_0020E430(int a, int b, f32 c);

typedef struct Obj_002537F0 {
    u16 unk_0;
    u8 pad_2[8];
    s16 unk_A;
} Obj_002537F0;

int SetAlarm(int time, void (*handler)(int, u16, void *), int thid);

int SleepThread(void);

void func_002535E0(int id, u16 time, void *arg);

extern s32 D_00529548[];

typedef struct Obj_00253740 {
    u8 pad_0[0xC];
    /* 0x0C */ s16 unk_C;
} Obj_00253740;

extern s32 D_00529540[];

extern s32 D_00529550[];

extern s32 D_00529658[];

typedef struct Sub_00253870 {
    /* 0x00 */ u8 unk_0[1];
    /* 0x01 */ u8 unk_1[4];
} Sub_00253870;

typedef struct Obj_00253870 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
} Obj_00253870;

extern s32 D_00529910[];

void func_0015AB90();

void func_00253900();

int func_0019AE60(void);

void func_001E6960(f32 *, s32, void *);

Obj_00253740 *func_00253740(Obj_00253740 *arg0, f32 arg1);

int func_002530F0(int arg0)
{
    s32 i;
    Obj_00529560 *p;
    u32 data;

    i = D_00529548[0];
    p = &D_00529560[i];
    if (p->unk_0 >= 0) {
        return -1;
    }
    data = (arg0 & 0xFF) << 16;
    p->unk_0 = (data & 0xFFFFFF) | 0x4A000000;
    D_00529548[0] = (i + 1) % 32;
    return 0;
}

int func_00253160(void)
{
    s32 i = D_00529548[0];
    Obj_00529560 *p = &D_00529560[i];

    if (p->unk_0 < 0) {
        p->unk_0 = 0x40000000;
        D_00529548[0] = (i + 1) % 32;
        return 0;
    }
    return -1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002530F0", func_002531C0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002530F0", func_002532C0);

int func_002533B0(void)
{
    s32 param[6];
    int sema;

    if (D_00529538[0] != 0) {
        return 0;
    }
    func_002534A0();
    if (func_00253500(&D_00529690, 0x54534400) < 0) {
        return -1;
    }
    if (func_00253500(&D_00529660, 0x54534401) < 0) {
        return -1;
    }
    param[5] = 0;
    param[2] = 1;
    param[1] = 1;
    if (gSemaId[0] < 0) {
        sema = CreateSema(param);
        if (sema <= 0) {
            return -1;
        }
        gSemaId[0] = sema;
    }
    if (gSemaId_3DF8F8[0] < 0) {
        sema = CreateSema(param);
        if (sema <= 0) {
            return -1;
        }
        gSemaId_3DF8F8[0] = sema;
    }
    D_00529538[0] = 1;
    return 0;
}

void func_002534A0(void)
{
    int i;
    s32 *p;

    D_00529540[0] = 0;
    D_00529550[0] = 0;
    D_00529548[0] = 0;
    i = 0x1F;
    for (p = D_00529658; i >= 0; i--) {
        *p = -1;
        p -= 2;
    }
}

int func_00253500(Obj_00253500 *arg0, int arg1)
{
    int i = 0x400;

    do {
        if (sceSifBindRpc(arg0, arg1, 0) < 0) {
            return -1;
        }
        if (arg0->unk_24 != 0) {
            break;
        }
        if (func_00253590(1) < 0) {
            return -1;
        }
    } while (--i > 0);
    return 0;
}

int func_00253590(int arg0)
{
    if (SetAlarm(arg0 & 0xFFFF, func_002535E0, GetThreadId()) < 0) {
        return -2;
    }
    return SleepThread();
}

/* probably an alarm handler: func_00253590 passes its address to SetAlarm, and it wakes the thread passed as arg */
void func_002535E0(int id, u16 time, void *arg)
{
    iWakeupThread((int)arg);
    asm {
        sync
        ei
    }
}

Obj_00253610 *func_00253610(Obj_00253610 *arg0, f32 arg1)
{
    if (func_00255590() == 0) {
        return 0;
    }
    if (arg0 == 0) {
        return 0;
    }
    arg0->unk_E = (s16)(8191.0f * func_0020E570(arg1, 0.0f, 0.0f, 2.0f));
    return arg0;
}

Obj_00253740 *func_00253690(Obj_00253740 *arg0, s32 arg1, f32 fparg0)
{
    f32 vec[4];
    f32 f;
    f32 g;

    if (func_00255590() == 0) {
        return 0;
    }
    if (arg0 == 0) {
        return 0;
    }
    func_001E6960(vec, arg1, (void *)func_0019AE60());
    g = (vec[0] - 320.0f) / 320.0f;
    vec[0] = g;
    f = func_0020E570(g, 0.0f, -fparg0, fparg0);
    vec[0] = f;
    func_00253740(arg0, f);
    return arg0;
}

Obj_00253740 *func_00253740(Obj_00253740 *arg0, f32 arg1)
{
    if (func_00255590() == 0) {
        return 0;
    }
    if (arg0 == 0) {
        return 0;
    }
    arg0->unk_C = (s16)(64.0f * func_0020E570(arg1, 0.0f, -1.0f, 1.0f) + 64.0f);
    if (arg0->unk_C >= 0x80) {
        arg0->unk_C = 0x7F;
    }
    return arg0;
}

Obj_002537F0 *func_002537F0(Obj_002537F0 *arg0, f32 arg1)
{
    if (func_00255590() == 0) {
        return 0;
    }
    if (arg0 == 0) {
        return 0;
    }
    arg0->unk_A = func_0020E430(0, 0x7F, func_00254A20(arg0->unk_0, func_0020E570(arg1, 0.0f, 0.0f, 1.0f)));
    return arg0;
}

void func_00253870(void)
{
    s32 i;

    if (func_00255590() == 0) {
        return;
    }
    func_0015AB90();
    func_00253900();
    func_00252B80(0);
    for (i = 0; i < 8; i++) {
        if (((Obj_00253870 *)D_00529910)[i].unk_0 > 0) {
            ((Obj_00253870 *)D_00529910)[i].unk_4++;
            if (((Obj_00253870 *)D_00529910)[i].unk_4 > 3) {
                ((Obj_00253870 *)D_00529910)[i].unk_0 = 0;
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002530F0", func_00253900);
