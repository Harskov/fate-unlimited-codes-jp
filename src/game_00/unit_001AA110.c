#include "common.h"

#include "game_00/kindflags.h"

typedef struct Obj_001AA250 {
    u8 pad_0[0x10EC];
    /* 0x10EC */ Obj28 unk_10EC[16];
    /* 0x12AC */ Obj28 unk_12AC[16];
} Obj_001AA250;

void func_001AA180(Obj28 *p);

void func_001AA2A0(Obj28 *p);

void func_001AA3F0(Obj28 *p);

void func_001AA310(Obj28 *p);

void func_001AA340(Obj28 *p);

void func_001AA370(Obj28 *p);

void func_001AA460(Obj28 *p);

void func_001AA490(Obj28 *p);

void func_001AA4C0(Obj28 *p);

void func_001AA1F0(Obj28 *p);

void func_001AA210(Obj28 *p);

void func_001AA230(Obj28 *p);

void func_001AA110(Obj_001AA250 *arg0)
{
    int i;

    for (i = 0; i < 16; i++) {
        if (arg0->unk_12AC[i].flags & 0x1000) {
            func_001AA180(&arg0->unk_12AC[i]);
        }
    }
}

void func_001AA180(Obj28 *p)
{
    switch (p->unk_0) {
    case 1:
        func_001AA230(p);
        break;
    case 2:
        func_001AA210(p);
        break;
    case 3:
        func_001AA1F0(p);
        break;
    }
}

void func_001AA1F0(Obj28 *p)
{
    p->flags &= ~1;
}

void func_001AA210(Obj28 *p)
{
    p->flags = p->flags & 0xFFFFFFFE;
}

void func_001AA230(Obj28 *p)
{
    p->flags = p->flags & 0xFFFFFFFE;
}

void func_001AA250(Obj_001AA250 *arg0)
{
    int i;

    for (i = 0; i < 16; i++) {
        func_001AA2A0(&arg0->unk_12AC[i]);
    }
}

void func_001AA2A0(Obj28 *p)
{
    switch (p->unk_0) {
    case 1:
        func_001AA370(p);
        break;
    case 2:
        func_001AA340(p);
        break;
    case 3:
        func_001AA310(p);
        break;
    }
}

void func_001AA310(Obj28 *p)
{
    if (p->flags & 1) {
        p->flags &= ~2;
    }
}

void func_001AA340(Obj28 *p)
{
    if (p->flags & 1) {
        p->flags &= ~2;
    }
}

void func_001AA370(Obj28 *p)
{
    if (p->flags & 1) {
        p->flags &= ~2;
    }
}

void func_001AA3A0(Obj_001AA250 *arg0)
{
    int i;

    for (i = 0; i < 16; i++) {
        func_001AA3F0(&arg0->unk_12AC[i]);
    }
}

void func_001AA3F0(Obj28 *p)
{
    switch (p->unk_0) {
    case 1:
        func_001AA4C0(p);
        break;
    case 2:
        func_001AA490(p);
        break;
    case 3:
        func_001AA460(p);
        break;
    }
}

void func_001AA460(Obj28 *p)
{
    if (p->flags & 1) {
        p->flags |= 2;
    }
}

void func_001AA490(Obj28 *p)
{
    if (p->flags & 1) {
        p->flags |= 2;
    }
}

void func_001AA4C0(Obj28 *p)
{
    if (p->flags & 1) {
        p->flags |= 2;
    }
}

void func_001AA4F0(Obj_001AA250 *arg0)
{
    int i;

    for (i = 0; i < 16; i++) {
        func_001AA180(&arg0->unk_12AC[i]);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001AA110", func_001AA540);

void func_001AA630(Obj_001AA250 *arg0)
{
    int i;

    for (i = 0; i < 16; i++) {
        if (arg0->unk_10EC[i].flags & 0x1000) {
            func_001AA180(&arg0->unk_10EC[i]);
        }
    }
}

void func_001AA6A0(Obj_001AA250 *arg0)
{
    int i;

    for (i = 0; i < 16; i++) {
        func_001AA2A0(&arg0->unk_10EC[i]);
    }
}

void func_001AA6F0(Obj_001AA250 *arg0)
{
    int i;

    for (i = 0; i < 16; i++) {
        func_001AA3F0(&arg0->unk_10EC[i]);
    }
}
