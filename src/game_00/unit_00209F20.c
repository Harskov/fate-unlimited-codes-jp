#include "common.h"
#include "types.h"
#include "game_00/unit_00209F20.h"

extern u64 D_00522D60;

extern s32 D_00522DB0[];

void func_00207630();

void func_00207F00();

void func_0020EE60();

s64 GetTimerSystemTime(void);

extern char D_005019A0[];

extern char D_005019C0[];

extern char D_005019E0[];

extern char D_00501A00[];

extern char D_00501A20[];

extern char D_00501A40[];

void func_001069A8();

s32 sceCdInit(s32 mode);

s32 sceCdMmode(s32 media);

s32 sceSifRebootIop(const char *image);

s32 sceSifSyncIop(void);

void sceSifLoadFileReset(void);

s32 sceFsReset(void);

s32 sceSifInitIopHeap(void);

s32 sceSifLoadModule(const char *path, s32 argc, const char *argv);

extern s32 D_00524790;

s32 func_002E4C58();

s32 func_002E4C78();

void func_00209910(void);

void func_00209A30(s32, s32);

s32 *func_00209AA0(void);

void func_0020FA50(void);

s32 func_00301E50();

extern s32 D_00524798;

void func_0013E828();

void func_002E4C98(s32, s32 *, s32);

void func_002E4CD0(s32, s32, s32);

void func_00300F38();

void func_003109D0();

void FlushCache(s32);

void sceDmaReset(s32);

void sceGsPutDrawEnv(void *);

void sceGsResetGraph(s32, s32, s32, s32);

void sceGsResetPath();

void sceGsSetDefDBuff(void *, s32, s32, s32, s32, s32, s32);

void sceGsSyncPath(s32, s32);

void sceGsSyncV(s32);

void scePadInit(s32);

void *func_00120950(s32, s32);

void func_0020EB50(void);

extern s32 D_00522D50;

extern s32 D_00522DD0[];

extern s32 D_536280[];

void func_0020F380(s32 *, s32, s32);

void func_00209F20(u32 arg0)
{
    void *obj;
    s32 n;

    n = arg0;
    if (n == 0) {
        n = (0x01FBCFFF - (s32)D_536280) & ~0x3F;
    }
    while (1) {
        obj = func_00120950(0x40, n);
        D_00522D50 = (s32)obj;
        if (obj != 0) {
            break;
        }
        n -= 0x100;
    }
    func_0020F380(D_00522DD0, (s32)obj, 0xFE0000);
    func_0020F380(D_00522DB0, D_00522D50 + 0xFE0000, n - 0xFE0000);
    func_0020EB50();
}

// reboots the IOP from the disc's IOPRP310.IMG, then loads the IRX modules, retrying each until it loads
void func_00209FD0(void)
{
    func_001069A8(0);
    sceCdInit(0);
    while (!sceSifRebootIop(D_005019A0)) {
    }
    while (!sceSifSyncIop()) {
    }
    func_001069A8(0);
    sceSifLoadFileReset();
    sceCdInit(0);
    sceCdMmode(2);
    sceFsReset();
    sceSifInitIopHeap();
    while (sceSifLoadModule(D_005019C0, 0, 0) < 0) {
    }
    while (sceSifLoadModule(D_005019E0, 0, 0) < 0) {
    }
    while (sceSifLoadModule(D_00501A00, 0, 0) < 0) {
    }
    while (sceSifLoadModule(D_00501A20, 0, 0) < 0) {
    }
    while (sceSifLoadModule(D_00501A40, 0, 0) < 0) {
    }
}

void func_0020A100(void)
{
}

void func_0020A110(void)
{
    u8 draw1[0xF0];
    u8 draw0[0xF0];
    u8 disp[0x50];

    func_00209FD0();
    sceDmaReset(1);
    sceGsResetPath();
    sceGsResetGraph(0, 1, 2, 1);
    sceGsSetDefDBuff(disp, 0, 0x280, 0xE0, 2, 0x31, 1);
    FlushCache(0);
    sceGsSyncV(0);
    sceGsPutDrawEnv(draw0);
    sceGsSyncPath(0, 0);
    sceGsPutDrawEnv(draw1);
    sceGsSyncPath(0, 0);
    scePadInit(0);
}

s32 func_0020A1B0(s32 arg0)
{
    if (func_002E4C78(arg0) == 0) {
        return 0;
    }
    D_00524790 &= 0xFFFBFFFF;
    return arg0;
}

s32 func_0020A210(s32 arg0)
{
    if (func_002E4C58(arg0) == 0) {
        return 0;
    }
    D_00524790 |= 0x40000;
    return arg0;
}

void func_0020A260(s32 arg0)
{
    s32 i;

    if (arg0 != 0) {
        func_00300F38();
        func_003109D0();
        for (i = 0; i < 0xA; i++) {
            if (arg0 == 1) {
                func_0013E828();
            }
            if (func_0020A210(D_00524798) != 0) {
                func_0020A1B0(D_00524798);
            }
            func_002E4CD0(D_00524798, 0, 1);
            func_002E4C98(D_00524798, func_00209AA0(), 3);
            func_0020FA50();
        }
    } else {
        func_00209A30(D_00524798, 1);
        func_00209910();
        func_003109D0();
        while (func_00301E50() == 0) {
            func_00209A30(D_00524798, 1);
            func_00209910();
        }
    }
}

void func_0020A380(s32 arg0)
{
    // probably a lower clamp: `arg0 <= 0 ? 0 : arg0` on an unsigned argument compiles to the same code
    s32 n = arg0 == 0 ? 0 : arg0;

    if (n != 0) {
        if (n > 2) {
            func_0020EE60(D_00522DB0);
        }
        func_00207F00(1);
        func_00207630(1);
    }
}

f32 func_0020A3D0(s64 *arg0, s32 arg1)
{
    f32 result;

    result = 0;
    if (arg1 != 0) {
        /* probably microseconds: 147.456 is the bus clock in MHz */
        result = (f32)(u64)(GetTimerSystemTime() - *arg0) / 147.456f;
    } else {
        *arg0 = GetTimerSystemTime();
    }
    return result;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00209F20", func_0020A440);

int func_0020A4E0(int cause)
{
    if (cause == 9 && (*(volatile u32 *)0x10000010 & 0x800)) {
        *(volatile u32 *)0x10000010 |= 0x800;
        D_00522D60 += 0x10000;
    }
    asm {
        sync
        ei
    }
    return 0;
}
