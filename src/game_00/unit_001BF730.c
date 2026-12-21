#include "common.h"
#include "game_00/obj_0019D1E0.h"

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

int func_001BF730(void *arg0, int arg1)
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

int func_001BF7C0(int a, int b)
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

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001BF730", func_001BF920);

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
