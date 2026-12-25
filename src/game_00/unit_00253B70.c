#include "common.h"
#include "libc.h"
#include "game_00/unit_0015AB90.h"
#include "game_00/unit_002530F0.h"

typedef struct Obj22 {
    u8 pad_0[2];
    u16 unk_2;
    s16 unk_4;
    u8 unk_6;
    u8 pad_7[15];
} Obj22;

extern Obj22 D_00529DB0[];

extern s8 D_003DF930[];

int func_00255590();

int func_00252A20();


int func_0015B030(s32 arg0);


void func_002531C0(s32 arg0);

extern s32 D_003DF9B0[];

extern s32 D_00529910[];

extern s32 D_00529914[];

int func_00253C70(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

void func_00253B70(void)
{
    int i;
    Obj22 *p;

    if (func_00255590() == 0) {
        return;
    }
    p = D_00529DB0;
    for (i = 0; i < 0x40; i++, p++) {
        p->unk_2 = 0;
    }
}

int func_00253BD0(void)
{
    if (func_00255590() != 0) {
        return func_00252A20(9, 0);
    }
    return 0;
}

Obj22 *func_00253C00(void)
{
    int i;
    Obj22 *p;

    if (func_00255590() == 0) {
        return 0;
    }
    p = D_00529DB0;
    for (i = 0; i < 0x40; i++, p++) {
        if (p->unk_2 == 0) {
            return &D_00529DB0[i];
        }
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00253B70", func_00253C70);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00253B70", func_00253DB0);

void func_00253E70(s32 arg0)
{
    s32 counts[16];
    int i;
    Obj22 *p;
    s32 *slot;
    s8 first;

    if (func_00255590() == 0) {
        return;
    }
    p = D_00529DB0;
    for (i = 0; i < 0x40; i++, p++) {
        if (p->unk_2 == 2 || p->unk_2 == 3) {
            p->unk_2 = 0;
        }
        if (arg0 == 0 && p->unk_2 == 4) {
            p->unk_2 = 0;
        }
    }
    if (arg0 != 0) {
        memset(counts, 0, 0x40);
        first = D_003DF930[0];
        for (i = 0; i < 0x77; i++) {
            slot = &counts[D_003DF930[i]];
            if (*slot == 0 && D_003DF930[i] != first) {
                func_002530F0(D_003DF930[i] & 0xFF);
                *slot = *slot + 1;
            }
        }
    } else {
        func_00253160();
    }
}

// Clears the state of each of the 64 entries in state 3 or 4 whose high byte at +0x4 equals arg1,
// then packs arg0's bit, arg2 and the byte D_003DF930 holds for arg1 into one word for func_002531C0.
// An arg0 other than 0, 1 or 2 leaves the low field unset; the bytes show no default for it.
void func_00253FA0(s32 arg0, s32 arg1, s32 arg2)
{
    int i;
    Obj22 *p;
    s32 low;

    if (func_00255590() == 0) {
        return;
    }
    switch (arg0) {
    case 0:
        return;
    case 1:
        low = 0;
        break;
    case 2:
        low = 1;
        break;
    }
    p = D_00529DB0;
    for (i = 0; i < 0x40; i++, p++) {
        if ((p->unk_2 == 3 || p->unk_2 == 4) && arg1 == (p->unk_4 >> 8)) {
            p->unk_2 = 0;
        }
    }
    func_002531C0((low & 0x7F) | (((D_003DF930[arg1] & 0x7F) << 16) | ((arg2 & 0x7F) << 8)));
}

// Clears the state of each of the 64 entries in state 3 or 4 whose high byte at +0x4 equals arg0,
// then passes the byte D_003DF930 holds for arg0 to func_002530F0 when arg0 lies in 0..0x76.
void func_002540A0(s32 arg0)
{
    int i;
    Obj22 *p;

    if (func_00255590() == 0) {
        return;
    }
    p = D_00529DB0;
    for (i = 0; i < 0x40; i++, p++) {
        if ((p->unk_2 == 3 || p->unk_2 == 4) && arg0 == (p->unk_4 >> 8)) {
            p->unk_2 = 0;
        }
    }
    if (arg0 >= 0 && arg0 < 0x77) {
        func_002530F0(D_003DF930[arg0] & 0xFF);
    }
}

// Mode 1 rejects duplicates and records arg1 in the first free slot, if any.
// Modes 1 and 2 select a table by the high byte and add the low seven bits.
// Mode 0 returns early. Other modes leave bit undefined.
int func_00254140(s32 arg0, s32 arg1)
{
    int i;
    s32 high;
    s32 bit;

    if (func_00255590() == 0) {
        return 0;
    }
    if (arg1 < 0) {
        return 0;
    }
    high = arg1 >> 8;
    if (high >= 0 && high < 0x77) {
        switch (arg0) {
        case 0:
            return 0;
        case 1:
            bit = 0;
            break;
        case 2:
            bit = 1;
            break;
        }
        if (arg0 == 1) {
            for (i = 0; i < 8; i++) {
                if (arg1 == D_00529910[i * 2]) {
                    return 0;
                }
            }
            for (i = 0; i < 8; i++) {
                if (D_00529910[i * 2] <= 0) {
                    D_00529910[i * 2] = arg1;
                    D_00529914[i * 2] = 0;
                    break;
                }
            }
        }
        return func_00253C70(arg0, 0x300, (arg1 & 0x7F) + D_003DF9B0[high], bit, 0x7F, 0x40, 0x2000);
    }
    return 0;
}

int func_00254290(s32 arg0)
{
    if (func_00255590() == 0) {
        return -1;
    }
    if (func_0015B030(arg0) == 0) {
        return -1;
    }
    return func_0015BB20(arg0)->unk_C;
}

int func_002542F0(s32 arg0)
{
    s32 result;
    Obj22 *p;
    s32 i;

    result = 0;
    if (func_00255590() == 0) {
        return 0;
    }
    switch (func_0015B030(arg0)) {
    case 1:
    case 2:
    case 3:
    case 4:
        result = 1;
        break;
    }
    if (result == 0) {
        p = D_00529DB0;
        for (i = 0; i < 0x40; i++, p++) {
            if (arg0 == p->unk_6) {
                switch (D_00529DB0[i].unk_2) {
                case 2:
                case 1:
                    result = 1;
                    break;
                }
                break;
            }
        }
    }
    return result;
}

int func_002543F0(s32 arg0)
{
    s32 result;
    s32 i;

    if (func_00255590() == 0) {
        return 0;
    }
    result = func_0015B030(arg0);
    if (result == 5 || result == 0) {
        for (i = 0; i < 0x40; i++) {
            if (arg0 == D_00529DB0[i].unk_6) {
                switch (D_00529DB0[i].unk_2) {
                case 2:
                case 1:
                    result = 1;
                    break;
                }
                break;
            }
        }
    }
    return result;
}
