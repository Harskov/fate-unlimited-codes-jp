#include "common.h"
#include "types.h"
#include "game_00/unit_0015AB90.h"

void func_0013E810();

int func_0015B6B0(void);

extern s32 D_00523DAC;

void func_00211130(s32);

typedef struct Slot {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
} Slot;

extern Slot D_003D5AD0[];

extern s32 D_004FE1D0[];

extern s32 D_004FE1D8[];

extern s32 D_0051A500[];

extern s32 D_0051A510[];

extern s32 D_0051A520[];

typedef struct Obj_0051A550 {
    /* 0x00 */ s32 *unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
} Obj_0051A550;

typedef struct Obj_0051A564 {
    /* 0x00 */ s32 *unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Obj_0051A564;

typedef struct Obj_0051A530 {
    /* 0x00 */ u8 unk_0[0x20];
    /* 0x20 */ Obj_0051A550 unk_20;
    /* 0x34 */ Obj_0051A564 unk_34;
    /* 0x44 */ s32 unk_44;
} Obj_0051A530;

extern Obj_0051A530 D_0051A530;

extern s32 D_00522DB0[];

#include "libc.h"
#include "game_00/unit_0015B6A0.h"

extern void func_0013C4E0();

extern void func_0013DEF0();

extern void func_0013F148();

extern void func_00142D10();

extern void func_00142E10();

extern s32 func_001432E0();

extern void func_00144C10();

extern void func_0015A7C0();

void func_0015B9D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

extern s32 func_00207010();

extern void func_00207320();

extern s32 func_0020F180();

extern f32 D_003D63F0[];

extern s32 D_00523DA8;

s32 func_0015BCA0(s32 arg0, s32 arg1, s32 arg2);

extern s32 D_0051A5C0[];

extern s32 D_005240B4;

s32 func_00211150(void);

void func_00211160(int);

typedef struct Obj_00210CB0 {
    s32 unk_0;
    s32 unk_4;
    /* 0x08 */ s32 (*callback)(s32, s32);
} Obj_00210CB0;

s32 func_00210CA0(Obj_00210CB0 *arg0);

Obj_00210CB0 *func_00210CB0(s32 arg0);

extern void func_00139070();

extern void func_00139298();

extern s32 func_00139A58();

typedef struct Obj_0015BCA0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ void *unk_4;
} Obj_0015BCA0;

void func_0015B6A0(void)
{
    sceGsSyncVCallback(func_0015B6B0);
}

int func_0015B6B0(void)
{
    func_0013E810(0);
    asm {
        sync
        ei
    }
    return 0;
}

void func_0015B6E0(void)
{
    s32 i;
    s32 v;

    memset(&D_0051A530, 0, sizeof(D_0051A530));
    D_0051A530.unk_20.unk_0 = D_004FE1D0;
    D_0051A530.unk_20.unk_4 = 0;
    D_0051A530.unk_20.unk_8 = 0;
    D_0051A530.unk_20.unk_C = 0;
    D_0051A530.unk_20.unk_10 = 0;
    func_00142D10(&D_0051A530.unk_20);
    D_0051A530.unk_34.unk_0 = D_004FE1D8;
    D_0051A530.unk_34.unk_4 = 0x20;
    D_0051A530.unk_34.unk_C = (D_0051A530.unk_34.unk_4 + 1) * 64 + 0x200;
    D_0051A530.unk_34.unk_8 = func_0020F180(D_00522DB0, D_0051A530.unk_34.unk_C);
    func_00142E10(&D_0051A530.unk_34);
    func_0013DEF0(0);
    func_0015A7C0();
    func_0015B6A0();
    func_0013F148(2, 2);
    func_0013C4E0();
    func_00207320(3);
    for (i = 0; i < 4; i++) {
        D_0051A520[i] = 0;
        D_0051A510[i] = 0;
    }
    memset(D_0051A500, 0, 0x10);
    for (i = 0; i < 3; i++) {
        D_0051A500[i] = 0;
        if (D_003D5AD0[i].unk_4 != 0) {
            v = func_00207010(D_003D5AD0[i].unk_0);
            if (v == 0) {
                D_003D5AD0[i].unk_4 = 0;
            } else {
                func_0015B9D0(i, v, D_003D5AD0[i].unk_4, D_003D5AD0[i].unk_0);
            }
        }
    }
    memset(D_0051A420, 0, 0xE0);
    for (i = 0; i < 4; i++) {
        switch (i) {
        case 0:
        case 3:
            D_0051A420[i].flags |= 1;
            D_0051A420[i].unk_30 = func_0020F180(D_00522DB0, 0x231E4);
            D_0051A420[i].unk_4 = func_001432E0(2, D_0051A420[i].unk_30, 0x231E4);
            D_0051A420[i].unk_C = -1;
            D_0051A420[i].unk_10 = 0x63;
            func_00144C10(D_0051A420[i].unk_4, -0x3C0);
            break;
        case 1:
        case 2:
            D_0051A420[i].flags |= 2;
            D_0051A420[i].unk_30 = func_0020F180(D_00522DB0, 0x11924);
            D_0051A420[i].unk_4 = func_001432E0(1, D_0051A420[i].unk_30, 0x11924);
            D_0051A420[i].unk_C = -1;
            D_0051A420[i].unk_10 = 0x63;
            break;
        default:
            *(long long *)1 = 0;
            break;
        }
    }
}

void func_0015B9D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 size;
    s32 r;

    if (arg1 >= 0x8000000) {
        size = (((arg2 + 1) * 4) + 0x11C) & ~3;
        D_0051A500[arg0] = func_0020F180(D_00522DB0, size);
        memset((void *)D_0051A500[arg0], 0, size);
        func_00139298(arg0, arg3, 0, D_0051A500[arg0]);
    } else {
        size = (((arg2 + 1) * 2) + 0x11A) & ~3;
        D_0051A500[arg0] = func_0020F180(D_00522DB0, size);
        memset((void *)D_0051A500[arg0], 0, size);
        func_00139070(arg0, arg3, 0, D_0051A500[arg0]);
    }
    while ((r = func_00139A58(arg0)) != 3) {
        if (r == 4)
            break;
    }
}

Rec0051A424 *func_0015BB20(s32 arg0)
{
    if (arg0 < 0 || arg0 >= 4)
        return 0;
    return &D_0051A420[arg0];
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0015B6A0", func_0015BB60);

f32 func_0015BC00(s32 arg0)
{
    return D_003D63F0[arg0];
}

void func_0015BC20(s32 arg0, s32 arg1)
{
    if (arg0 == 0) {
        return;
    }
    D_00523DAC = 1010;
    D_005240B4 = arg0;
    func_00211130(0x8000);
}

void func_0015BC60(s32 arg0)
{
    D_00523DAC = 1001;
    func_00211130(0x8000);
}

s32 func_0015BC80(s32 arg0)
{
    D_00523DA8 = arg0;
    D_00523DAC = -1;
    return func_0015BCA0(arg0, 0x8000, 1);
}

s32 func_0015BCA0(s32 arg0, s32 arg1, s32 arg2)
{
    Obj_00210CB0 *obj;
    s32 i;
    s32 result;
    Obj_0015BCA0 *p;

    result = -1;
    func_00211160(0);
    for (i = 0, p = (void *)D_0051A5C0; i < 0xA; i += 1, p += 1) {
        if (arg0 == p->unk_0 && p->unk_4 != 0) {
            obj = func_00210CB0((s32)p->unk_4);
            if (obj->callback != 0) {
                result = obj->callback(func_00210CA0(obj), arg1);
                if (arg2 != 0 && func_00211150() >= arg2) {
                    break;
                }
            }
        }
    }
    return result;
}

/* Walks the ten (key, handle) pairs at D_0051A5C0, calling each live entry's
   handler with arg0; with arg1 non-zero it stops once func_00211150 reaches arg1. */
s32 func_0015BD90(s32 arg0, s32 arg1)
{
    Obj_00210CB0 *obj;
    s32 i;
    s32 result;
    s32 *p;

    result = -1;
    func_00211160(0);
    for (i = 0, p = D_0051A5C0; i < 10; i++, p += 2) {
        if (p[0] == -1) {
            continue;
        }
        if (p[1] == 0) {
            continue;
        }
        obj = func_00210CB0(p[1]);
        if (obj->callback == 0) {
            continue;
        }
        result = obj->callback(func_00210CA0(obj), arg0);
        if (arg1 == 0) {
            continue;
        }
        if (func_00211150() >= arg1) {
            break;
        }
    }
    return result;
}

s32 func_0015BE70(s32 arg0)
{
    s32 i;
    s32 *found;

    found = 0;
    for (i = 0; i < 10; i++) {
        if (arg0 == D_0051A5C0[i * 2]) {
            found = &D_0051A5C0[i * 2];
        }
    }
    if (found == 0) {
        *(long long *)1 = 0;
    }
    found[0] = -1;
    found[1] = 0;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0015B6A0", func_0015BED0);

void func_0015BF70(void)
{
    s32 i;

    for (i = 0; i < 10; i++) {
        D_0051A5C0[i * 2] = -1;
        D_0051A5C0[i * 2 + 1] = 0;
    }
}
