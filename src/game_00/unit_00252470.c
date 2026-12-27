#include "common.h"
#include "game_00/tbl_00529560.h"

void iSignalSema(int semid);

int PollSema(int semid);

int WaitSema(int semid);

int SignalSema(int semid);

void func_00252B70(int semid);

extern s32 gSemaId[];

extern s32 D_00529540[];

extern s32 D_00529550[];

extern s32 D_00529690[];

extern s32 D_00529700[];

int func_00252470(Obj_00529560 *arg0);

int func_00255590(void);

extern s32 gSemaId_3DF8F8[];

extern s32 D_005296C0[];

extern s32 D_00529548[];

s32 func_00252AD0(s32, s32);

int func_00252A60(int arg0);

void func_00252EC0(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5);

typedef struct Obj_00253500 Obj_00253500;

extern Obj_00253500 D_00529660;

int sceSifCallRpc(void *, unsigned int, unsigned int, void *, int, void *, int, void (*)(int), int);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00252470", func_00252470);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00252470", func_002526C0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00252470", func_00252750);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00252470", func_002527E0);

int func_00252940(u32 arg0, s8 arg1, s8 arg2, s32 arg3)
{
    int len;
    u32 hdr;
    u8 *p;

    hdr = arg0 >> 24;
    len = 4;
    if (hdr & 1) {
        len++;
    }
    if (hdr & 2) {
        len++;
    }
    if (hdr & 4) {
        len += 2;
    }
    if (D_00529540[0] + len >= 0x200) {
        return -1;
    }
    p = &((u8 *)D_00529700)[D_00529540[0]];
    p[0] = hdr;
    p[1] = arg0 >> 16;
    p[2] = arg0 >> 8;
    p[3] = arg0;
    p += 4;
    if (hdr & 1) {
        *p = arg1;
        p++;
    }
    if (hdr & 2) {
        *p = arg2;
        p++;
    }
    if (hdr & 4) {
        p[0] = (arg3 & 0xFFFF) >> 8;
        p[1] = arg3 & 0xFFFF;
        p += 2;
    }
    D_00529540[0] += len;
    *p = 0xFF;
    return 0;
}

int func_00252A20(s32 arg0, s32 arg1)
{
    int r;

    r = func_00252AD0(arg0, arg1);
    if (r < 0) {
        return r;
    }
    return func_00252A60(0);
}

int func_00252A60(int arg0)
{
    int r;

    if (arg0 != 0) {
        if (PollSema(gSemaId_3DF8F8[0]) < 0) {
            return -1;
        }
    } else {
        WaitSema(gSemaId_3DF8F8[0]);
    }
    r = D_005296C0[0];
    SignalSema(gSemaId_3DF8F8[0]);
    return r;
}

// Waits on the semaphore, puts arg1 in the 16-byte buffer D_005296C0 and sends it as command arg0 without
// waiting for the answer; func_00252B70 runs at the end. A failed send frees the semaphore and returns -9
s32 func_00252AD0(s32 arg0, s32 arg1)
{
    WaitSema(gSemaId_3DF8F8[0]);
    D_005296C0[0] = arg1;
    if (sceSifCallRpc(&D_00529660, arg0, 1, D_005296C0, 16, D_005296C0, 16, func_00252B70, gSemaId_3DF8F8[0]) < 0) {
        SignalSema(gSemaId_3DF8F8[0]);
        return -9;
    }
    return 0;
}

void func_00252B70(int semid)
{
    iSignalSema(semid);
}

/* Drains the ring of 32 queued entries under the semaphore, then sends the pending
   request by RPC; the RPC's end callback signals the semaphore on success. */
int func_00252B80(int arg0)
{
    int i;
    Obj_00529560 *p;
    int n;
    int size;

    if (func_00255590() == 0) {
        return 0;
    }
    if (arg0 != 0) {
        if (PollSema(gSemaId[0]) < 0) {
            return -1;
        }
    } else {
        WaitSema(gSemaId[0]);
    }
    i = D_00529550[0];
    p = &D_00529560[i];
    while (p->unk_0 >= 0) {
        if (func_00252470(p) < 0) {
            break;
        }
        p->unk_0 = -1;
        i = (i + 1) % 32;
        p = &D_00529560[i];
    }
    D_00529550[0] = i;
    n = D_00529540[0];
    if (n != 0) {
        size = (n + 0x10) & ~0xF;
        if (arg0 != 0) {
            arg0 = 1;
        }
        if (sceSifCallRpc(D_00529690, 0, arg0, D_00529700, size, D_00529700, 0, func_00252B70, gSemaId[0]) < 0) {
            SignalSema(gSemaId[0]);
            return -1;
        }
        D_00529540[0] = 0;
    } else {
        SignalSema(gSemaId[0]);
    }
    return 0;
}

int func_00252D10(int arg0)
{
    Obj_00529560 *p;
    int i;
    u32 data;

    i = D_00529548[0];
    p = &D_00529560[i];
    if (p->unk_0 >= 0) {
        return -1;
    }
    data = (arg0 & 0xFF) << 16;
    p->unk_0 = (data & 0xFFFFFF) | 0x47000000;
    D_00529548[0] = (i + 1) % 32;
    return 0;
}

/* Checks the request's arguments, then makes sure the next four entries of the ring at
   D_00529560 are free before it queues one entry tagged 0x4D and passes the six
   arguments on to func_00252EC0. */
int func_00252D80(u32 arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6)
{
    int i;
    int n;
    u32 data;

    if (arg0 >= 0x1000) {
        return -2;
    }
    if ((arg1 | arg3 | arg5) & 0xF) {
        return -3;
    }
    if (arg2 < 0x1FFFF1 && arg4 < 0x1FFFF1 && arg6 < 0x1FFFF1) {
        i = D_00529548[0];
        for (n = 4; n > 0; n--) {
            if (D_00529560[i].unk_0 >= 0) {
                return -1;
            }
            i = (i + 1) % 32;
        }
        i = D_00529548[0];
        data = arg0 << 8;
        D_00529560[i].unk_0 = (data & 0xFFFFFF) | 0x4D000000;
        D_00529548[0] = (i + 1) % 32;
        func_00252EC0(arg1, arg2, arg3, arg4, arg5, arg6);
        return 0;
    }
    return -4;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00252470", func_00252EC0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00252470", func_00252FD0);

int func_00253080(int arg0)
{
    s32 i;
    Obj_00529560 *p;
    u32 data;

    i = D_00529548[0];
    p = &D_00529560[i];
    if (p->unk_0 >= 0) {
        return -1;
    }
    data = (arg0 != 0) << 16;
    p->unk_0 = (data & 0xFFFFFF) | 0x42000000;
    D_00529548[0] = (i + 1) % 32;
    return 0;
}
