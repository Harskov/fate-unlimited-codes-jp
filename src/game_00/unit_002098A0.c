#include "common.h"
#include "types.h"
#include "game_00/unit_00209F20.h"

void func_002E58F0(void);

extern s32 D_00522D18[];

s32 func_002C1CE0(f32 *);

void func_00200F30();

void func_002059D0();


extern s8 D_00522D19;

extern s8 D_00522D1A;

void func_00209950();

void func_00253870();

extern s32 D_00522D48;

void func_002E4CD0();

s32 func_00209EB0(void);

void func_001E7780();

void func_00209A70(void);

typedef struct Obj_00209DF0 {
    s32 unk_0;
    void *unk_4;
    u8 unk_8[0x58];
    void *unk_60;
    void *unk_64;
} Obj_00209DF0;

extern Obj_00209DF0 *D_00524798;

void func_002E6D18(void *);

void func_002E4D10(Obj_00209DF0 *);

s32 func_002E56D0();

s32 func_002E59B8();

void func_002F6B08(s8);

extern s32 D_00522D30;

void func_002E5740(s32);

void func_002E5FC8(s32 *, s32);

typedef struct Obj_00209D00 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ u8 unk_8[0x58];
    /* 0x60 */ s32 unk_60;
    /* 0x64 */ s32 unk_64;
} Obj_00209D00;

s32 func_002E6CC0(void);

void func_002EDCA8(s32, s32);

void *func_002E49A8();

s32 func_002E9FB0();

void func_00209DF0(Obj_00209DF0 *arg0);

extern s32 D_00522D20;

extern s32 D_00523D94;

extern s32 D_00524790;

void func_0020FA50(void);

void func_00211130(s32);

void func_002E4C98(Obj_00209DF0 *, s32 *, s32);

extern s32 D_00522D28;

extern void *D_0052479C;

void func_00200EF0(void);

void func_00205FC0(void);

void func_002C1A78(void *);

void func_002C3E60(void *, Obj_00209DF0 *);

extern s32 D_00522D34;

void func_002012B0(void);

void func_00202060(void);

s32 func_00206040(s32, s32);

void func_0020F9F0(void);

void func_002C3E88(void *, Obj_00209DF0 *);

void func_002E4F30(Obj_00209DF0 *, f32);

void func_002E5000(Obj_00209DF0 *, f32);

void *func_00209D00(s32 arg0, s32 arg1, s32 arg2);

s32 func_00209E70(void);

s32 func_00209EE0(s32 arg0);

void func_002098A0(void)
{
}

void func_002099F0(Obj_00209DF0 *arg0);

void func_002098B0(Obj_00209DF0 *arg0, s32 arg1)
{
    func_002099F0(arg0);
    func_002098A0();
    func_00209950(arg0, 0);
    if (arg1 != 0) {
        func_00253870();
    }
}

void func_00209910(void)
{
    func_002099F0(D_00524798);
    func_002098A0();
    func_00209950(D_00524798, 1);
    func_00253870();
}

// Calls the function in D_00522D48, sets D_00522D20 to 2 or 3 by bit 0x800 of D_00524790, passes it
// with D_00522D18 to func_002E4C98 for arg0, and counts the call in D_00523D94
void func_00209950(Obj_00209DF0 *arg0, s32 arg1)
{
    if (arg1 != 0) {
        func_00211130(8);
    }
    ((void (*)(void))D_00522D48)();
    if (D_00524790 & 0x800) {
        D_00522D20 = 2;
    } else {
        D_00522D20 = 3;
    }
    func_002E4C98(arg0, D_00522D18, D_00522D20);
    func_0020FA50();
    D_00523D94++;
}

void func_002099F0(Obj_00209DF0 *arg0)
{
    func_00200F30();
    func_002059D0();
    func_0020A1B0((s32)arg0);
}

void func_00209A30(s32 arg0, s32 arg1)
{
    if (arg1 != 0) {
        func_00209A70();
    }
    func_001E7780();
    func_0020A210(arg0);
}

void func_00209A70(void)
{
}

void func_00209A80(s8 arg0, s8 arg1, s8 arg2)
{
    ((s8 *)D_00522D18)[0] = arg0;
    D_00522D19 = arg1;
    D_00522D1A = arg2;
}

s32 *func_00209AA0(void)
{
    return D_00522D18;
}

// Undoes func_00209B60: takes the camera out of the world, frees both and clears D_00522D28, unless D_00522D28 is already 0
void func_00209AB0(void)
{
    if (D_00522D28 == 0) {
        return;
    }
    func_00200EF0();
    func_00205FC0();
    if (D_0052479C != 0 && D_00524798 != 0) {
        func_002C3E60(D_0052479C, D_00524798);
    }
    if (D_00524798 != 0) {
        func_00209DF0(D_00524798);
    }
    D_00524798 = 0;
    if (D_0052479C != 0) {
        func_002C1A78(D_0052479C);
    }
    D_0052479C = 0;
    D_00522D28 = 0;
}

// makes the world and the main camera, once: near clip plane 0.35, far clip plane 400
void func_00209B60(void)
{
    if (D_00522D28 != 0) {
        return;
    }
    D_00522D28 = 1;
    func_00209EE0(0);
    D_0052479C = (void *)func_00209E70();
    if (D_0052479C == 0) {
        *(s64 *)1 = 0;
    }
    if ((D_00524798 = func_00209D00(D_00522D30, D_00522D34, 1)) == 0) {
        *(s64 *)1 = 0;
    }
    func_002E4F30(D_00524798, 0.35f);
    func_002E5000(D_00524798, 400.0f);
    func_002C3E88(D_0052479C, D_00524798);
    func_0020F9F0();
    func_00202060();
    func_00206040(0, 0xC0);
    func_002012B0();
}

void func_00209C60(void)
{
    func_002E58F0();
}

void func_00209C70(s32 arg0)
{
    switch (arg0) {
    case 0:
        func_002E5740(0x58);
        break;
    default:
    case 1:
        func_002E5740(0x52);
        break;
    }
    func_002E5FC8(&D_00522D30, func_002E56D0());
    if (func_002E59B8() == 0) {
        *((s64 *) 1) = 0;
    }
    func_002F6B08(1);
}

void *func_00209D00(s32 arg0, s32 arg1, s32 arg2)
{
    Obj_00209D00 *obj;

    obj = func_002E49A8();
    if (obj != 0) {
        func_002EDCA8((s32)obj, func_002E6CC0());
        obj->unk_60 = func_002E9FB0(arg0, arg1, 0, 2);
        if (arg2 != 0) {
            obj->unk_64 = func_002E9FB0(arg0, arg1, 0, 1);
        }
        if (obj->unk_4 != 0 && obj->unk_60 != 0 && (arg2 == 0 || obj->unk_64 != 0)) {
            return obj;
        }
    }
    func_00209DF0((Obj_00209DF0 *)obj);
    return 0;
}

void func_00209DF0(Obj_00209DF0 *arg0)
{
    void *handle;

    if (arg0 != 0) {
        handle = arg0->unk_4;
        if (handle != 0) {
            func_002EDCA8((s32)arg0, 0);
            func_002E6D18(handle);
        }
        if (arg0->unk_60 != 0) {
            func_002EA0B0((s32)arg0->unk_60);
            arg0->unk_60 = 0;
        }
        if (arg0->unk_64 != 0) {
            func_002EA0B0((s32)arg0->unk_64);
            arg0->unk_64 = 0;
        }
        func_002E4D10(arg0);
    }
}

s32 func_00209E70(void)
{
    f32 vals[6];

    vals[5] = -150.0f;
    vals[4] = -150.0f;
    vals[3] = -150.0f;
    vals[2] = 150.0f;
    vals[1] = 150.0f;
    vals[0] = 150.0f;

    return func_002C1CE0(vals);
}

s32 func_00209EB0(void)
{
    func_002E4CD0(D_00524798, 0, 1);
    return 0;
}

s32 func_00209EE0(s32 arg0)
{
    s32 prev;

    prev = D_00522D48;
    if (arg0 != 0) {
        D_00522D48 = arg0;
    } else {
        D_00522D48 = (s32)func_00209EB0;
    }
    return prev;
}
