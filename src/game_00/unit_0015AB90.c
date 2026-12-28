#include "common.h"
#include "eekernel.h"
#include "types.h"
#include "game_00/unit_0015AB90.h"

s32 func_00144570(s32);

int func_00143EA8();

void func_00144F88();

int func_00145938();

s32 func_00145DC0();

void func_00145C50();

s32 func_0013B9C8();

double log10(double);

void func_00143DB8();

f32 func_0020E570(f32, f32, f32, f32);

s32 func_002542F0(s32);

void func_001E6960(f32 *, s32, void *);

void func_0015B0F0(s32 arg0, f32 fparg0);

float func_0020E410(float, float, float);

void func_001448A0(s32, s32, s32);

f32 func_00254A20(s32 arg0, f32 fparg0);

extern void func_00144C10();

f32 func_0020E200(f32 a, f32 b, s32 i, s32 n, s32 k);

s32 func_0015AF20(f32 x);

void func_0015B340(s32 i);

// one frame of the four players of D_0051A420: the volume of one that plays goes on with its fade, and a player that has
// faded to 0 or has come to its end is free again
void func_0015AB90(void)
{
    s32 i;
    Rec0051A424 *rec;
    Sub_0015AB90 *fade;

    for (i = 0, rec = D_0051A420; i < 4; i++, rec++) {
        if (!(rec->flags & 4)) {
            continue;
        }
        fade = &rec->unk_14;
        if (fade->unk_0 != 0) {
            fade->unk_4 = func_0020E200(fade->unk_8, fade->unk_C, fade->unk_10, fade->unk_14, fade->unk_18);
            fade->unk_10++;
            if (fade->unk_10 >= fade->unk_14) {
                fade->unk_0 = 0;
                if (fade->unk_C < 0.0001f) {
                    func_0015B340(i);
                    rec->flags &= ~4;
                    rec->unk_C = -1;
                    rec->unk_10 = 99;
                    continue;
                }
            }
        }
        func_00144C10(rec->unk_4, func_0015AF20(func_00254A20(rec->unk_8, fade->unk_4)));
        if (func_00143EA8(rec->unk_4) == 5) {
            rec->flags &= ~4;
            rec->unk_C = -1;
            rec->unk_10 = 99;
        }
    }
}

s32 func_0015ACE0(s32 arg0, s32 arg1)
{
    s32 result;
    s32 i;
    s32 state;

    result = 0;
    if (arg1 != 0) {
        i = 0;
        for (;;) {
            state = func_0013B9C8(arg0);
            switch (state) {
            case 4:
            case 2:
                result = 0;
                break;
            case 1:
                i++;
                result = 0;
                break;
            case 3:
                result = 1;
                break;
            }
            if (result == 1 || i > 3000)
                break;
            DelayThread(1666);
        }
    } else {
        state = func_0013B9C8(arg0);
        switch (state) {
        case 4:
        case 1:
        case 2:
            result = 0;
            break;
        case 3:
            result = 1;
            break;
        }
    }
    return result;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0015AB90", func_0015AE00);

s32 func_0015AF20(f32 x)
{
    if (x < 0.001f) {
        return -960;
    }
    return (s32)(f32)(200.0 * log10(x));
}

void func_0015AF90(s32 i, s32 arg1)
{
    func_00144F88(D_0051A420[i].unk_4, arg1);
}

int func_0015AFB0(s32 i)
{
    return func_00145938(D_0051A420[i].unk_4);
}

s32 func_0015AFD0(s32 i)
{
    return func_00144570(D_0051A420[i].unk_4) * 60 / 100;
}

int func_0015B030(s32 i)
{
    return func_00143EA8(D_0051A420[i].unk_4);
}

void func_0015B050(s32 arg0, void *arg1, s32 arg2, f32 fparg0)
{
    f32 vec[4];
    f32 f;
    f32 g;

    if (func_002542F0(arg0) == 0) {
        return;
    }
    func_001E6960(vec, arg2, arg1);
    g = (vec[0] - 320.0f) / 320.0f;
    vec[0] = g;
    f = func_0020E570(g, 0.0f, -fparg0, fparg0);
    vec[0] = f;
    func_0015B0F0(arg0, f);
}

void func_0015B0F0(s32 arg0, f32 fparg0)
{
    f32 f;

    if (func_002542F0(arg0) != 0) {
        f = func_0020E570(fparg0, 0.0f, -1.0f, 1.0f);
        func_001448A0(D_0051A420[arg0].unk_4, 0, f > 0.0f ? func_0020E410(0.0f, 15.0f, f) : func_0020E410(0.0f, -15.0f, -f));
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0015AB90", func_0015B1B0);

s32 func_0015B240(s32 arg0)
{
    if (!(D_0051A420[arg0].flags & 4)) {
        return 0;
    }
    if (D_0051A420[arg0].unk_14.unk_0 != 0) {
        if (D_0051A420[arg0].unk_14.unk_C < 0.0001f) {
            return 1;
        }
    }
    return 0;
}

s32 func_0015B2C0(s32 i)
{
    return func_00145DC0(D_0051A420[i].unk_4);
}

void func_0015B2E0(s32 i)
{
    func_00145C50(D_0051A420[i].unk_4, 0);
}

void func_0015B310(s32 i)
{
    func_00145C50(D_0051A420[i].unk_4, 1);
}

void func_0015B340(s32 i)
{
    func_0015B2E0(i);
    func_00143DB8(D_0051A420[i].unk_4);
    D_0051A420[i].flags &= ~4;
    D_0051A420[i].unk_14.unk_0 = 0;
    D_0051A420[i].unk_C = -1;
    D_0051A420[i].unk_10 = 99;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0015AB90", func_0015B3E0);
