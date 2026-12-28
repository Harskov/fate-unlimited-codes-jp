#include "common.h"
#include "libc.h"
#include "types.h"

int sceGsSyncV(int mode);

extern int D_00527580;

extern int D_00527588;

int sceSdRemote();

typedef struct Obj_0021D1C0 {
    u8 unk_0[0x48];
    s32 unk_48;
    u8 unk_4C[0x8];
    s32 unk_54;
} Obj_0021D1C0;

typedef struct Obj_0021D1E0 {
    s32 unk_0;
    u8 unk_4[0x28];
    u32 unk_2C;
    u8 unk_30[0x4];
    s32 unk_34;
    s32 unk_38;
    s32 unk_3C;
    s32 unk_40;
} Obj_0021D1E0;

void func_0021CD70(int arg0);

int func_0021CDC0(int arg0, int arg1, int arg2);

int sceSifAllocSysMemory(int type, int size, int addr);

extern int D_00526580[];

typedef struct Obj_0021D510 {
    s32 unk_0;
    u8 unk_4[0x28];
    s32 unk_2C;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3C;
    s32 unk_40;
    s32 unk_44;
    s32 unk_48;
    s32 unk_4C;
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
} Obj_0021D510;

void func_0021D380(Obj_0021D510 *arg0);

void func_0010B810();

void func_0021D450(Obj_0021D510 *arg0);

extern int D_00527590;

extern int D_00527800[];

void func_00220FE0(int *arg0);

typedef struct Sub_0021CD10 {
    u8 unk_0[0x20];
    s32 **unk_20;
    /* 0x24 */ s32 count;
} Sub_0021CD10;

typedef struct Obj_0021CD10 {
    u8 unk_0[0x18];
    Sub_0021CD10 *unk_18;
} Obj_0021CD10;

f32 func_00254A20(s32 arg0, f32 fparg0);

Obj_0021CD10 *func_0021CD10(Obj_0021CD10 *arg0, s32 *arg1)
{
    Sub_0021CD10 *sub;
    s32 count;
    s32 i;

    sub = arg0->unk_18;
    count = sub->count;
    for (i = 0; i < count; i++) {
        if (sub->unk_20[i] != 0 && *sub->unk_20[i] != 0) {
            *arg1 += 1;
        }
    }
    return arg0;
}

void func_0021CD70(int arg0)
{
    sceSdRemote(1, 0x8010, 0xF80, arg0);
    sceSdRemote(1, 0x8010, 0x1080, arg0);
}

int func_0021CDC0(int arg0, int arg1, int arg2)
{
    int packet[4];
    int id;

    if (arg2 <= 0)
        return 0;
    packet[1] = arg0;
    packet[0] = arg1;
    packet[2] = arg2;
    packet[3] = 0;
    FlushCache(0);
    id = sceSifSetDma(packet, 1);
    while (sceSifDmaStat(id) >= 0)
        ;
    return arg2;
}

int func_0021CE40(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7)
{
    int excess;
    int rest;

    if (arg1 + arg3 < arg5 + arg7) {
        excess = (arg5 + arg7) - (arg1 + arg3);
        if (excess >= arg7) {
            arg5 -= excess - arg7;
            arg7 = 0;
        } else {
            arg7 -= excess;
        }
    }
    if (arg5 < arg1) {
        rest = arg1 - arg5;
        if (arg7 >= rest) {
            func_0021CDC0(arg0, arg4, arg5);
            func_0021CDC0(arg0 + arg5, arg6, rest);
            func_0021CDC0(arg2, arg6 + arg1 - arg5, arg7 - rest);
        } else {
            func_0021CDC0(arg0, arg4, arg5);
            func_0021CDC0(arg0 + arg5, arg6, arg7);
        }
    } else {
        func_0021CDC0(arg0, arg4, arg1);
        func_0021CDC0(arg2, arg4 + arg1, arg5 - arg1);
        func_0021CDC0(arg2 + arg5 - arg1, arg6, arg7);
    }
    return arg5 + arg7;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021CD10", func_0021CF90);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021CD10", func_0021D030);

int func_0021D1C0(Obj_0021D1C0 *arg0)
{
    return arg0->unk_54 >= arg0->unk_48;
}

void func_0021D1E0(Obj_0021D1E0 *arg0, u32 arg1)
{
    u32 n;

    if (arg0->unk_0 == 0) {
        n = 0x28 - arg0->unk_2C;
        n = (n < arg1) ? n : arg1;
        arg0->unk_2C = arg0->unk_2C + n;
        if (arg0->unk_2C >= 0x28) {
            arg0->unk_0 = 1;
        }
        arg1 -= n;
    }
    arg0->unk_34 = (arg0->unk_34 + (s32)arg1) % arg0->unk_3C;
    arg0->unk_38 = arg0->unk_38 + (s32)arg1;
    arg0->unk_40 = arg0->unk_40 + (s32)arg1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021CD10", func_0021D260);

void func_0021D320(Obj_0021D510 *arg0)
{
    func_0021D450(arg0);
    arg0->unk_0 = 0;
    arg0->unk_2C = 0;
    arg0->unk_34 = 0;
    arg0->unk_38 = 0;
    arg0->unk_40 = 0;
    arg0->unk_54 = 0;
    arg0->unk_4C = 0;
    arg0->unk_50 = 0;
}

void func_0021D370(Obj_0021D510 *arg0)
{
    func_0021D380(arg0);
}

// sets the volume to the full scale of func_00254A20's answer and starts the sound buffer's transfer; unk_0 becomes 2
void func_0021D380(Obj_0021D510 *arg0)
{
    s32 size;

    func_0021CD70((u32)(32767.0f * func_00254A20(0, 1.0f)));
    size = arg0->unk_48 / 0x800 * 0x800;
    sceSdRemote(1, 0x80E0, 0, 0x13, arg0->unk_44, size, arg0->unk_44 + arg0->unk_50);
    arg0->unk_0 = 2;
}

// Sets unk_0 to 3 and stores in unk_50 how far the address returned by command 0x80E0 (low 24 bits)
// lies past unk_44, then passes the 0x1000-byte buffer unk_58 to command 0x80D0 with 0x4000.
void func_0021D450(Obj_0021D510 *arg0)
{
    arg0->unk_0 = 3;
    func_0021CD70(0);
    arg0->unk_50 = (sceSdRemote(1, 0x80E0, 0, 2, 0, 0) & 0xFFFFFF) - arg0->unk_44;
    sceSdRemote(1, 0x80D0, 0, 0, arg0->unk_58, 0x4000, 0x1000);
}

int func_0021D4D0(Obj_0021D510 *arg0)
{
    func_0010B810(arg0->unk_44);
    func_0010B810(arg0->unk_58);
    func_0021CD70(0);
    return 1;
}

int func_0021D510(Obj_0021D510 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    arg0->unk_0 = 0;
    arg0->unk_2C = 0;
    arg0->unk_30 = arg1;
    arg0->unk_34 = 0;
    arg0->unk_38 = 0;
    arg0->unk_3C = arg2;
    arg0->unk_40 = 0;
    arg0->unk_54 = 0;
    arg0->unk_48 = arg3;
    arg0->unk_4C = 0;
    arg0->unk_50 = 0;
    arg0->unk_44 = sceSifAllocSysMemory(1, arg3, 0);
    if (arg0->unk_44 == 0) {
        return 0;
    }
    arg0->unk_58 = sceSifAllocSysMemory(1, 0x1000, 0);
    if (arg0->unk_58 == 0) {
        return 0;
    }
    memset(D_00526580, 0, 0x1000);
    func_0021CDC0(arg0->unk_58, (int)D_00526580, 0x1000);
    func_0021CD70(0);
    return 1;
}

void func_0021D5E0(void)
{
    D_00527580 = 0;
}

/* probably waits for the next video field: spins until sceGsSyncV(0) returns a field other than the one passed in */
void func_0021D5F0(int field)
{
    while (sceGsSyncV(0) == field) {
    }
    D_00527580 = 1;
    D_00527588 = 0;
}

int func_0021D640(void)
{
    if (D_00527590 != 0) {
        func_00220FE0(D_00527800);
        D_00527590 = 0;
    }
    asm {
        sync
        ei
    }
    return 0;
}
