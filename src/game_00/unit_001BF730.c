#include "common.h"
#include "game_00/obj_0019D1E0.h"
#include "libc.h"

typedef struct Obj_001BFA60 {
    unsigned char unk_0[0x460];
    float unk_460;
    float unk_464;
    float unk_468;
} Obj_001BFA60;

typedef struct Sub_001BFA60 {
    float unk_0;
    int unk_4;
    float unk_8;
} Sub_001BFA60;

float func_00167D10(Sub_001BFA60 *a, Sub_001BFA60 *b);

int func_001C4720(void *a);

int func_001C45B0(void *a, int b, int c);

typedef struct Obj_001BF920 {
    /* 0x000 */ unsigned char unk_0[0x460];
    /* 0x460 */ float unk_460;
    /* 0x464 */ float unk_464;
    /* 0x468 */ float unk_468;
} Obj_001BF920;

int func_001A6300(void *);

void func_001A6290(void *, void *);

void func_00165EA0(void *, void *, void *);

float func_00166F20(void *);

typedef struct Rec_001BF920 {
    /* 0x00 */ u8 unk_0[0x1C];
} Rec_001BF920;

typedef struct Sub_001BF920 {
    /* 0x0000 */ u8 pad_0[0x10EC];
    /* 0x10EC */ Rec_001BF920 unk_10EC[16];
} Sub_001BF920;

int func_001BF730(void *arg0, int arg1, s32 arg2)
{
    if (arg0 == 0)
        return 0;
    if (arg1 >= 2) {
        arg1 -= (func_001C4720(arg0) >> 4) * 3;
        arg1 -= func_001C45B0(arg0, 0, 0x10);
        if (arg1 <= 0)
            arg1 = 1;
    }
    return arg1;
}

int func_001BF7C0(int a, int b, s32 arg2)
{
    return a != 0 ? b : 0;
}

float func_001BF7D0(Obj_0019D1E0 *arg0)
{
    if (arg0 != 0)
        return arg0->unk_2448 != 0 ? arg0->unk_2448->unk_14C.unk_24 : 0.0f;
    return 0.0f;
}

int func_001BF810(Obj_0019D1E0 *arg0)
{
    Obj_001C6580 *c;

    if (arg0 == 0)
        return 0;
    c = arg0->unk_2448;
    if (c != 0)
        return c->unk_14C.unk_80;
    return 0;
}

float func_001BF830(Obj_0019D1E0 *arg0)
{
    if (arg0 != 0)
        return arg0->unk_2448 != 0 ? arg0->unk_2448->unk_14C.unk_20 : 0.0f;
    return 0.0f;
}

float func_001BF870(Obj_0019D1E0 *arg0)
{
    if (arg0 != 0)
        return arg0->unk_2448 != 0 ? arg0->unk_2448->unk_14C.unk_1C : 0.0f;
    return 0.0f;
}

float func_001BF8B0(Obj_0019D1E0 *arg0)
{
    Obj_001C6580 *c;
    Obj_0019D1E0 *o;

    if (arg0 == 0)
        return 0.0f;
    c = arg0->unk_2448;
    if (c == 0)
        return 0.0f;
    o = c->unk_C;
    if (o == 0)
        return 0.0f;
    return o->link_2508 != 0 ? o->unk_460[1] - o->link_2508->unk_460[1] : 0.0f;
}

float func_001BF920(Obj_001BF920 *arg0, Sub_001BF920 *arg1, void *arg2)
{
    float buf[4];
    s32 buf2[4];
    int i;
    Rec_001BF920 *found;
        Rec_001BF920 *e;
    float last;
    float best;
    float buf3[4];

    found = 0;
    last = 0.0f;
    if (!arg0) {
        return last;
    }
    if (!arg1) {
        return last;
    }
    best = 100.0f;
        buf[0] = arg0->unk_460;
    buf[1] = 0.0f;
    buf[2] = arg0->unk_468;
    for (i = 0; i < 16; i++) {
        e = &arg1->unk_10EC[i];
        if (e && func_001A6300(e)) {
            func_001A6290(buf2, e);
            buf2[1] = 0;
            func_00165EA0(buf3, buf, buf2);
            last = func_00166F20(buf3);
            if (last < best) {
                best = last;
                found = e;
            }
        }
    }
    if (found && arg2) {
        memcpy(arg2, found, sizeof(Rec_001BF920));
    }
    if (last) {
        return best;
    }
    return 0.0f;
}

float func_001BFA60(Obj_001BFA60 *arg0, Obj_001BFA60 *arg1)
{
    Sub_001BFA60 a;
    Sub_001BFA60 b;

    if (arg0 == 0)
        return 0.0f;
    if (arg1 == 0)
        return 0.0f;
    a.unk_0 = arg0->unk_460;
    a.unk_4 = 0;
    a.unk_8 = arg0->unk_468;
    b.unk_0 = arg1->unk_460;
    b.unk_4 = 0;
    b.unk_8 = arg1->unk_468;
    return func_00167D10(&a, &b);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BF730", func_001BFAD0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BF730", func_001BFDE0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BF730", func_001C0500);

// Returns 0 when the chain arg0->unk_2448->unk_C->link_2508 is broken. Otherwise returns 1, or 0 when
// bit 0x8 of that object's unk_1E0 is set and func_001BF8B0's value is more than 0.0001 past f:
// above f when arg1 is set, below f when arg1 is clear.
int func_001C0690(Obj_0019D1E0 *arg0, int arg1, float f)
{
    Obj_001C6580 *c;
    Obj_0019D1E0 *owner;
    Obj_0019D1E0 *other;
    float v;
    int r = 1;

    if (arg0 != 0) {
        c = arg0->unk_2448;
        if (c == 0)
            return 0;
        owner = c->unk_C;
        if (owner == 0)
            return 0;
        other = owner->link_2508;
        if (other == 0)
            return 0;
        v = func_001BF8B0(arg0);
        if (arg1 != 0) {
            if (other->flags & 0x8) {
                if (!(v - f <= 0.0001f))
                    r = 0;
            }
        } else {
            if (other->flags & 0x8) {
                if (!(f - v <= 0.0001f))
                    r = 0;
            }
        }
        return r;
    }
    return 0;
}

int func_001C0780(Obj_0019D1E0 *arg0, float a, float b)
{
    int r = 0;

    if (arg0 != 0) {
        if (arg0->link_2508 != 0) {
            if (a < 0.0f) {
                if (a < -b)
                    r = 1;
            } else if (a > 0.0f) {
                if (a > b)
                    r = -1;
            }
        }
    }
    return r;
}

void func_001C07F0(Obj_0019D1E0 *arg0, short v)
{
    Obj_001C6580 *c;

    if (arg0 != 0) {
        c = arg0->unk_2448;
        if (c != 0)
            c->counter = v;
    }
}
