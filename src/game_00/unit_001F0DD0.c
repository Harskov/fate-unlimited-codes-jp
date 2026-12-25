#include "common.h"
#include "libc.h"

extern s32 D_0051FA10[];

extern s16 D_0051FA2C[];

void func_001F1CA0(s32 arg0);

typedef struct Obj_001F1F50 {
    /* 0x00 */ s32 flags;
    u8 pad_4[0xC];
    s32 unk_10;
    s32 unk_14;
    u8 pad_18[0xC];
    s32 unk_24;
    u8 pad_28[0xC];
    s32 unk_34;
    u32 unk_38;
    u8 pad_3C[0x14];
    s32 unk_50;
    f32 unk_54;
    f32 unk_58;
    s32 unk_5C;
    s32 unk_60;
} Obj_001F1F50;

typedef struct Obj_001F14B0 {
    /* 0x00 */ s32 flags;
    u8 pad_4[4];
    /* 0x08 */ struct Obj_001F14B0 *next;
} Obj_001F14B0;

extern Obj_001F14B0 *D_0051FA28[];

extern s32 D_00522DB0[];

void func_00179380();

void func_0020F230();

typedef struct Obj_001F1C20 {
    /* 0x00 */ s32 flags;
    u8 unk_4[0xC];
    s32 unk_10;
} Obj_001F1C20;

void func_001F1C20(Obj_001F1C20 *arg0);

typedef struct Obj_001F1CA0 {
    u8 pad_0[4];
    void *unk_4;
} Obj_001F1CA0;

void *func_002C4378();

void func_002C42A0();

void func_002EDCA8();

void func_002E6D18();

void func_002B5E40();

void func_001F1F50(Obj_001F1F50 *arg0);

void func_00203630();

void func_002B5EE0(s32, f32 *);

void func_002C4200();

void func_001F18F0();

s32 func_002B5D58(s32);

s32 func_002E6CC0(void);

void func_001F1730(void *, s32);

s32 func_001F1520(void);

// unpacks the three 8-bit channels of unk_38, scales each by unk_54 and unk_58 into the range 0 to 1,
// and passes them with a fourth value of 1 to func_002B5EE0
void func_001F0DD0(Obj_001F1F50 *arg0)
{
    f32 color[4];

    color[0] = arg0->unk_58 * ((f32)(arg0->unk_38 & 0xFF) * arg0->unk_54) / 255.0f;
    color[1] = arg0->unk_58 * ((f32)((arg0->unk_38 >> 8) & 0xFF) * arg0->unk_54) / 255.0f;
    color[2] = arg0->unk_58 * ((f32)((arg0->unk_38 >> 16) & 0xFF) * arg0->unk_54) / 255.0f;
    color[3] = 1.0f;
    func_002B5EE0(arg0->unk_10, color);
}

void func_001F0F00(Obj_001F1F50 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    if (arg0 == 0) {
        return;
    }
    if (arg0->unk_10 == 0) {
        return;
    }
    arg0->unk_38 = arg1 | arg2 << 8 | arg3 << 16;
    func_001F0DD0(arg0);
}

void func_001F0F50(s32 arg0, Obj_001F1C20 *arg1)
{
    s32 flags;

    if (arg1 == 0) {
        return;
    }
    flags = arg1->flags;
    if (!(flags & 0x100)) {
        return;
    }
    arg1->flags = flags & ~0x100;
    func_002C42A0(arg0, arg1->unk_10);
}

void func_001F0FA0(void *arg0, Obj_001F1C20 *p)
{
    s32 flags;

    if (p == 0) {
        return;
    }
    flags = p->flags;
    if (flags & 0x100) {
        return;
    }
    if (!(flags & 0x18)) {
        return;
    }
    p->flags = flags | 0x100;
    func_002C4200(arg0, p->unk_10);
}

static void func_001F0FF0(Obj_001F1F50 **arg0)
{
    Obj_001F14B0 *p;
    Obj_001F1F50 *o;
    s32 i;
    s32 j;

    for (p = D_0051FA28[0]; p->flags != 1; p = p->next) {
        o = (Obj_001F1F50 *)p->flags;
        if ((o->flags & 0x4) && o->unk_14 != 3 && (o->flags & 0x40) && !(o->unk_54 < 0.001f) && !(o->unk_58 < 0.001f)) {
            for (i = 0; i < 16; i++) {
                if (!arg0[i]) {
                    arg0[i] = o;
                    break;
                }
                if (o->unk_60 <= arg0[i]->unk_60) {
                    for (j = 15; j > i; j--) {
                        arg0[j] = arg0[j - 1];
                    }
                    arg0[i] = o;
                    break;
                }
            }
        }
    }
}

void func_001F1300(s32 *arg0, s32 *arg1)
{
    Obj_001F14B0 *p;
    Obj_001F1F50 *o;
    Obj_001F1F50 *buf[16];
    s32 m;
    s32 n;
    s32 i;

    m = 0;
    n = 0;
    for (p = D_0051FA28[0]; p->flags != 1; p = p->next) {
        o = (Obj_001F1F50 *)p->flags;
        if ((o->flags & 0x4) && o->unk_14 != 3 && (o->flags & 0x20) && o->unk_54 >= 0.001f && o->unk_58 >= 0.001f) {
            if (m < 1 && (o->flags & 0x8)) {
                arg0[m++] = o->unk_10;
            }
            if (n < 4 && (o->flags & 0x10)) {
                arg1[n++] = o->unk_10;
            }
        }
    }
    memset(buf, 0, sizeof(buf));
    func_001F0FF0(buf);
    for (i = 0; i < 4; i++) {
        if (n >= 4) {
            return;
        }
        if (!buf[i]) {
            break;
        }
        arg1[n++] = buf[i]->unk_10;
    }
    for (; n < 4; n++) {
        arg1[n] = func_001F1520();
    }
}

s32 func_001F14B0(s32 arg0)
{
    s32 i;
    Obj_001F14B0 *p;

    if (arg0 < 0)
        return 0;
    if (arg0 >= D_0051FA2C[0])
        return 0;
    p = D_0051FA28[0];
    i = 0;
    while (p->flags != 1) {
        if (i == arg0)
            return p->flags;
        p = p->next;
        i++;
    }
    return 0;
}

s16 func_001F1510(void)
{
    return D_0051FA2C[0];
}

s32 func_001F1520(void)
{
    return D_0051FA10[0];
}

void func_001F1530(void)
{
    Obj_001F14B0 *p;
    s32 *q;
    s32 v;

    p = D_0051FA28[0];
    q = (s32 *)p->flags;
    while (q != (s32 *)1) {
        v = *q;
        if (v & 0x200)
            *q = v & ~4;
        p = p->next;
        q = (s32 *)p->flags;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F0DD0", func_001F1590);

void func_001F16A0(s32 arg0)
{
    Obj_001F14B0 *node;
    s32 *item;

    node = D_0051FA28[0];
    for (item = (s32 *)node->flags; item != (s32 *)1; item = (s32 *)node->flags) {
        if (*item & 0x200) {
            func_001F1730(item, arg0);
        }
        node = node->next;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F0DD0", func_001F1730);

void func_001F18A0(void)
{
    Obj_001F14B0 *p;
    s32 v;

    p = D_0051FA28[0];
    v = p->flags;
    switch (v) {
    case 1:
        return;
    }
    do {
        func_001F18F0(v, 1);
        p = p->next;
        v = p->flags;
    } while (v != 1);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F0DD0", func_001F18F0);

void func_001F1BE0(void)
{
    void *p;

    while (1) {
        p = (void *)func_001F14B0(0);
        if (p == 0)
            break;
        func_001F1C20(p);
    }
}

void func_001F1C20(Obj_001F1C20 *arg0)
{
    func_001F1CA0(arg0->unk_10);
    func_00179380(arg0->unk_4);
    arg0->flags = arg0->flags & ~1;
    if (arg0->flags & 2) {
        func_0020F230(D_00522DB0, arg0);
    }
    D_0051FA2C[0] -= 1;
}

void func_001F1CA0(s32 arg0)
{
    Obj_001F1CA0 *obj;
    void *p;
    void *v;

    obj = (Obj_001F1CA0 *)arg0;
    if (obj != 0) {
        p = func_002C4378(obj);
        if (p != 0) {
            func_002C42A0(p, obj);
        }
        v = obj->unk_4;
        if (v != 0) {
            func_002EDCA8(obj, 0);
            func_002E6D18(v);
        }
        func_002B5E40(obj);
    }
}

void func_001F1D10(void)
{
    func_001F1CA0(D_0051FA10[0]);
    D_0051FA10[0] = 0;
}

Obj_001F1C20 *func_001F1D40(void)
{
    s32 i;
    Obj_001F1C20 *p;

    for (i = 0; ; i++) {
        p = (Obj_001F1C20 *)func_001F14B0(i);
        if (p == 0) {
            return 0;
        }
        if (p->flags & 0x80) {
            func_00203630(p->unk_10);
            return p;
        }
    }
}

void func_001F1DB0(Obj_001F1F50 *arg0, s32 arg1, s32 arg2)
{
    if (arg0 == 0) {
        return;
    }
    if (!(arg0->flags & 1)) {
        return;
    }
    arg0->flags &= ~0x118;
    func_001F1CA0(arg0->unk_10);
    func_001F1F50(arg0);
    arg0->flags |= arg2;
    if (!(arg0->flags & 0x40)) {
        arg0->unk_14 = 0;
    }
    if (arg2 & 8) {
        arg0->unk_10 = func_002B5D58(2);
    }
    if (arg2 & 0x10) {
        arg0->unk_10 = func_002B5D58(1);
        func_002EDCA8(arg0->unk_10, func_002E6CC0());
    }
    arg0->flags |= 0x100;
    func_002C4200(arg1, arg0->unk_10);
    if (arg0->flags & 0x80) {
        func_00203630(arg0->unk_10);
    }
}

void func_001F1ED0(void)
{
    Obj_001F14B0 *node;
    Obj_001F1F50 *obj;

    node = D_0051FA28[0];
    while (node->flags != 1) {
        obj = (Obj_001F1F50 *)node->flags;
        if (obj->flags & 0x40) {
            func_001F1F50(obj);
        }
        node = node->next;
    }
}

void func_001F1F50(Obj_001F1F50 *arg0)
{
    arg0->flags = arg0->flags & ~0xEFC;
    arg0->unk_14 = 3;
    arg0->unk_60 = 2;
    arg0->unk_34 = -1;
    arg0->unk_50 = -1;
    arg0->unk_54 = 1.0f;
    arg0->unk_58 = 1.0f;
    arg0->unk_5C = 0;
    arg0->unk_24 = 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001F0DD0", func_001F1FA0);
