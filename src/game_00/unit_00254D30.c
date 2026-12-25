#include "common.h"
#include "libc.h"
#include "types.h"

s32 sceSifLoadModule(const char *path, s32 argc, const char *argv);

extern s32 D_00529900[];

void func_00255450();

void sceSdRemoteInit(void);

void sceSdRemoteInit();

extern s32 D_003DFB90[];

extern s32 D_00529950[];

typedef struct Obj_00254FD0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ void *unk_4;
    /* 0x08 */ void *unk_8;
    /* 0x0C */ void *unk_C;
} Obj_00254FD0;

void func_00254FD0(Obj_00254FD0 *arg0);

extern s32 D_00529910[];

typedef struct Obj_00254E80 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
} Obj_00254E80;

extern Obj_00254E80 D_005299D0[];

extern s32 D_00529D90[];

extern s32 D_00529D94[];

void func_0015B6E0();

void func_00253B70();

void func_00254B30(int a, int b);

void func_00254C20(int a, f32 b);

void func_002554A0();

void func_00255520(void);

void func_00255550();

s32 func_00252A20();

int func_00252B80(int);

typedef struct Obj_00523AF0 {
    u8 unk_0[0xE8];
    s16 unk_E8[16];
} Obj_00523AF0;

extern Obj_00523AF0 D_00523AF0[];

extern s32 D_00523BC0[];

extern s32 D_00523BC4[];

extern s32 D_00523BC8[];

extern s32 D_00523BCC[];

extern s32 D_00523BD0[];

extern s32 D_00523BD4[];

extern s32 D_003DF908[];

extern s32 D_003DF910[];

extern s32 D_003DF918[];

extern s32 D_003DF920[];

extern s32 D_003DF928[];

extern char D_00503E70[];

extern char D_00503E90[];

extern char D_00503EB0[];

extern char D_00503ED0[];

extern char D_00503EF0[];

extern s32 D_003DF900[];

extern char D_00503F10[];

int func_002533B0(void);

s32 func_00252AD0(s32 arg0, s32 arg1);

s32 func_00252D10(s32);

extern s8 D_003DF930[];

s32 func_00255590(void);

typedef struct Obj_00254F20 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[4];
} Obj_00254F20;

void func_00200690(void *arg0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00254D30", func_00254D30);

void func_00254DE0(void)
{
    if (func_00255590() == 0) {
        return;
    }
    do {
        func_00252B80(0);
    } while (func_00252A20(0x8000000C, 1) != 0);
}

s32 func_00254E30(void)
{
    if (func_00255590() != 0) {
        func_00252B80(0);
        return func_00252A20(0x8000000C, 1);
    }
    return 0;
}

void func_00254E80(void)
{
    s32 i;

    if (func_00255590() == 0) {
        return;
    }
    for (i = 0; i < 0x77; i++) {
        if ((D_005299D0[i].unk_0 & 1) && !(D_005299D0[i].unk_0 & 2)) {
            func_00252D10((u8)D_003DF930[i]);
            memset(&D_005299D0[i], 0, 8U);
        }
    }
}

s32 func_00254F20(s32 arg0)
{
    s32 result;

    result = 0;
    if (func_00255590() == 0) {
        return 0;
    }
    if (D_005299D0[arg0].unk_0 & 1) {
        if (D_005299D0[arg0].unk_0 & 2) {
            return 0;
        }
        if (arg0 >= 0 && arg0 < 0x77) {
            result = func_00252D10((u8)D_003DF930[arg0]);
            memset(&D_005299D0[arg0], 0, 8U);
        }
        return result;
    }
    return 0;
}

void func_00254FD0(Obj_00254FD0 *arg0)
{
    if (arg0->unk_4 != 0) {
        func_00200690(arg0->unk_4);
    }
    if (arg0->unk_8 != 0) {
        func_00200690(arg0->unk_8);
    }
    if (arg0->unk_C != 0) {
        func_00200690(arg0->unk_C);
    }
    memset(arg0, 0, 0x10);
}

void func_00255040(void)
{
    s32 i;
    s32 *p;

    p = D_00529950;
    for (i = 0; i < 8; i++) {
        func_00254FD0((Obj_00254FD0 *)p);
        p += 4;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00254D30", func_00255090);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00254D30", func_00255290);

s32 func_00255430(s32 arg0)
{
    return D_003DFB90[arg0];
}

void func_00255450(int *result, const char *arg1)
{
    while ((*result = sceSifLoadModule(arg1, 0, 0)) < 0) {
    }
}

/* loads LIBSD, MODHSYN, MODMIDI, MODMSIN and SDRDRV.IRX from the disc, then calls sceSdRemoteInit */
void func_002554A0(void)
{
    func_00255450(D_003DF908, D_00503E70);
    func_00255450(D_003DF910, D_00503E90);
    func_00255450(D_003DF918, D_00503EB0);
    func_00255450(D_003DF920, D_00503ED0);
    func_00255450(D_003DF928, D_00503EF0);
    sceSdRemoteInit();
}

void func_00255520(void)
{
    func_00255290(0, 2);
    func_00255290(1, 2);
}

/* loads TSNDDRVC.IRX from the disc when arg0 is 0 */
void func_00255550(s32 arg0)
{
    if (arg0 == 0) {
        func_00255450(D_003DF900, D_00503F10);
    }
    func_002533B0();
    func_00252AD0(0x10, 0x800);
}

s32 func_00255590(void)
{
    return D_00529900[0];
}

void func_002555A0(void)
{
    D_00529900[0] = 1;
    memset(D_005299D0, 0, 0x3B8);
    memset(D_00529950, 0, 0x80);
    func_002554A0();
    func_00255550(0);
    func_0015B6E0();
    func_00255520();
    func_00253B70();
    memset(D_00529D90, 0, 0x20);
    D_00529D90[0] = 1;
    D_00529D94[0] = 0;
    memset(D_00529910, 0, 8);
    func_00254C20(5, 1.0f);
    func_00254C20(0, 1.0f);
    func_00254C20(1, 1.0f);
    func_00254C20(2, 1.0f);
    func_00254C20(3, 1.0f);
    func_00254B30(0, 4);
    func_00254B30(1, 4);
    func_00254B30(2, 4);
}

void func_002556C0(void)
{
    s32 i;

    D_00523BC0[0] = 1;
    D_00523BC4[0] = 1;
    D_00523BC8[0] = 0;
    D_00523BCC[0] = 0;
    D_00523BD0[0] = 0;
    D_00523BD4[0] = 1;
    for (i = 0; i < 16; i++) {
        D_00523AF0[0].unk_E8[i] = 0;
    }
}
