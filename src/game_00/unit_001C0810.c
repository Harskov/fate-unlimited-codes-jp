#include "common.h"
#include "game_00/obj_0019D1E0.h"

void func_001C1000(Obj_0019D1E0 *arg0);

void func_001C1030(Obj_0019D1E0 *arg0, s64 v, s32 w);

int func_001C45B0(void *, int, int);

void func_001C0810(Obj_0019D1E0 *arg0)
{
    Obj_001C6580 *c;

    if (arg0 != 0) {
        c = arg0->unk_2448;
        if (c != 0)
            c->counter++;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C0810", func_001C0840);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C0810", func_001C09C0);

int func_001C0A60(Obj_0019D1E0 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    int r = 2;
    Obj_001C6580 *c;
    Obj_0019D1E0 *p;
    Obj_0019D1E0 *q;

    if (arg0 == 0)
        return 0;
    c = arg0->unk_2448;
    if (c == 0)
        return 0;
    if (&c->unk_14C == 0)
        return 0;
    p = c->unk_C;
    if (p == 0)
        return 0;
    q = p->link_2508;
    if (q == 0)
        return 0;
    if (&arg0->unk_220 == 0)
        return 0;
    q = arg3 != 0 ? q : p;
    if (q == 0)
        return 0;
    if (c->counter > 30000) {
        c->counter = 0;
        return 1;
    }
    switch (arg1) {
    case 0x5B:
        if (q->unk_C10.unk_4 <= (f32)arg2)
            r = 1;
        else
            r = 0;
        break;
    case 0x5C:
        if (q->unk_40->unk_1C == arg2)
            r = 1;
        else
            r = 0;
        break;
    }
    return r;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C0810", func_001C0B80);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C0810", func_001C0F00);

int func_001C0FA0(Obj_0019D1E0 *arg0, s64 arg1)
{
    Obj_001C6580 *c;
    s16 n;

    if (arg0 == 0) {
        return 1;
    }
    c = arg0->unk_2448;
    if (c == 0) {
        return 1;
    }
    if (c->unk_AE == 0) {
        c->unk_AE = (s16)arg1 + 1;
    }
    n = c->unk_AE - 1;
    c->unk_AE = n;
    if (n <= 0) {
        c->unk_AE = 0;
        return 1;
    }
    return 0;
}

void func_001C1000(Obj_0019D1E0 *arg0)
{
    Obj_001C6580 *c;

    if (arg0 != 0) {
        c = arg0->unk_2448;
        if (c != 0) {
            c->unk_A0 = 0;
            c->unk_A4 = 0;
        }
    }
}

void func_001C1030(Obj_0019D1E0 *arg0, s64 v, s32 w)
{
    Obj_001C6580 *c;

    if (arg0 != 0) {
        c = arg0->unk_2448;
        if (c != 0) {
            c->unk_A0 = w;
            c->unk_A4 = (short)v;
        }
    }
}

int func_001C1060(Obj_0019D1E0 *arg0, s64 arg1, s32 arg2)
{
    Obj_001C6580 *c;
    Sub_001C1290 *s;
    s16 n;

    if (arg0 == 0) {
        return 1;
    }
    c = arg0->unk_2448;
    if (c == 0) {
        return 1;
    }
    s = &c->unk_14;
    if (s == 0) {
        return 1;
    }
    if (c->unk_AE == 0) {
        c->unk_AE = (((s16)arg1 * func_001C45B0(c, 0, 0x100)) >> 8) + 1;
    }
    n = c->unk_AE - 1;
    c->unk_AE = n;
    if (n <= 0) {
        c->unk_AE = 0;
        s->unk_10 = c->unk_A0;
        return 1;
    }
    s->unk_10 |= arg2 | c->unk_A0;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001C0810", func_001C1140);

void func_001C11D0(Obj_0019D1E0 *arg0, s32 arg1)
{
    Obj_001C6580 *c;
    Sub_001C1290 *s;

    if (arg0 != 0) {
        c = arg0->unk_2448;
        if (c != 0) {
            s = &c->unk_14;
            if (s != 0)
                s->unk_10 &= arg1;
        }
    }
}

void func_001C1210(Obj_0019D1E0 *arg0, s32 arg1)
{
    Obj_001C6580 *c;
    Sub_001C1290 *s;

    if (arg0 != 0) {
        c = arg0->unk_2448;
        if (c != 0) {
            s = &c->unk_14;
            if (s != 0)
                s->unk_10 &= ~arg1;
        }
    }
}

void func_001C1250(Obj_0019D1E0 *arg0, s32 arg1)
{
    Obj_001C6580 *c;
    Sub_001C1290 *s;

    if (arg0 != 0) {
        c = arg0->unk_2448;
        if (c != 0) {
            s = &c->unk_14;
            if (s != 0)
                s->unk_10 |= arg1;
        }
    }
}

void func_001C1290(Obj_0019D1E0 *arg0, s32 arg1)
{
    Obj_001C6580 *c;
    Sub_001C1290 *p;

    if (arg0 != 0) {
        c = arg0->unk_2448;
        if (c != 0) {
            p = &c->unk_14;
            if (p != 0) {
                p->unk_10 = arg1;
            }
        }
    }
}
