#include "common.h"
#include "game_00/unit_0020C4F0.h"

void *func_001F4FD0();

void func_002D1048(void *arg0, f32 arg1);

typedef struct Obj_001FE140 {
    u8 pad_0[0x1490];
    s32 unk_1490[0x40];
    u8 pad_1590[0x80];
    s32 *unk_1610;
    s32 *unk_1614;
} Obj_001FE140;

extern s32 D_003D7890[];

extern s32 D_003D7990[];

typedef struct Obj_001FE0C0 {
    u8 pad_0[0x60];
    void *unk_60;
    void *unk_64;
    void *unk_68;
    u8 pad_6C[0x10];
    void *unk_7C;
} Obj_001FE0C0;

extern s32 D_00522DB0[];

void func_002D0E70();

void func_0020F230();

typedef struct Sub_001FD200 {
    u8 pad_0[0x10];
    s32 unk_10;
} Sub_001FD200;

typedef struct Entry_001FD200 {
    u8 pad_0[0xC];
    Sub_001FD200 *unk_C;
} Entry_001FD200;

typedef struct Link_001FD200 {
    u8 pad_0[0x10];
    Entry_001FD200 *unk_10;
} Link_001FD200;

typedef struct Holder_001FD200 {
    u8 pad_0[0x50];
    Link_001FD200 *unk_50;
} Holder_001FD200;

typedef struct Obj_001FD200 {
    u8 pad_0[0x78];
    Holder_001FD200 *unk_78;
    u8 pad_7C[0x1514];
    f32 unk_1590[4][4];
    f32 unk_15D0[4][4];
} Obj_001FD200;

s32 func_001619C0();

void func_002CFA30(void *arg0, void *arg1);

void *func_001FDA40(Obj_001FD200 *p, s32 arg1);

void func_0020CFD0();

void func_002E6C50();

void func_001A2DD0();

typedef struct Obj_001FE2C0 {
    u8 pad_0[0x1648];
    f32 unk_1648[2];
    s32 unk_1650[2];
    f32 unk_1658[2];
} Obj_001FE2C0;

void func_0020D040(void *arg0, void *arg1);

void func_0020D070(f32 (*)[4]);

void *func_0020CE80(Obj_0020CE80 *o);

void func_0020D0C0(f32 (*arg0)[4]);

void func_001FD300(Obj_001FD200 *arg0);

typedef struct Elem_001FDF60 {
    u8 pad_0[0x8];
    /* 0x08 */ u16 flags;
} Elem_001FDF60;

typedef struct Obj_001FDF60 {
    u8 pad_0[0x8];
    s32 unk_8;
    s32 unk_C;
    u8 pad_10[0x6C];
    Elem_001FDF60 **unk_7C;
    u8 pad_80[0x1598];
    /* 0x1618 */ s32 count;
    u8 pad_161C[0x14];
    s64 unk_1630;
    s64 unk_1638;
    s64 *unk_1640;
    s64 *unk_1644;
} Obj_001FDF60;

s32 func_001FDA50(Obj_001FDF60 *arg0, Elem_001FDF60 *arg1, s32 arg2, f32 arg3);

void func_001FB250(void *arg0, void *arg1);

typedef struct Sub_001FE220 {
    /* 0x00 */ s32 flags;
    u8 pad_4[0x44];
    s32 **unk_48;
} Sub_001FE220;

typedef struct Elem_001FE220 {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
    f32 unk_10[4][4];
} Elem_001FE220;

typedef struct Obj_001FE220 {
    u8 pad_0[0x78];
    Sub_001FE220 *unk_78;
    u8 pad_7C[0x14];
    Elem_001FE220 unk_90[0x40];
} Obj_001FE220;

void func_002D0B70(void *);

typedef struct Obj_001FE570 {
    /* 0x00 */ s32 count;
    void **unk_4;
    u8 pad_8[0x2];
    /* 0x0A */ s16 counter;
    struct Obj_001FE570 *unk_C;
} Obj_001FE570;

typedef struct Sub_001FB440 {
    /* 0x0 */ s32 unk_0;
} Sub_001FB440;

typedef struct Obj_001FB440 {
    /* 0x00 */ Sub_001FB440 *unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ u8 unk_8[8];
    /* 0x10 */ u8 *unk_10;
} Obj_001FB440;

typedef struct Elem_001FB440 {
    /* 0x0 */ s32 unk_0;
    /* 0x4 */ f32 unk_4;
} Elem_001FB440;

void *func_002D0DC8(s32, s32);

// makes an interpolator for the animation arg0 and sets it to the animation: it has a slot for each key frame at the time
// 0, which stand first, and the type of the animation says how large a slot is
void *func_001FB440(Obj_001FB440 *arg0)
{
    s32 type = arg0->unk_0->unk_0;

    union {
        Elem_001FB440 *elem;
        u8 *bytes;
    } key;
    s32 size;
    s32 count;
    void *interpolator;

    switch (type) {
    case 1:
    default:
        key.bytes = arg0->unk_10;
        size = 0x24;
        break;
    case 2:
        key.bytes = arg0->unk_10;
        size = 0x24;
        break;
    case 0x400:
    case 0x401:
        key.bytes = arg0->unk_10;
        size = 0x18;
        break;
    case 0x44A07195:
        key.bytes = arg0->unk_10;
        size = 0x30;
        break;
    }
    switch (type) {
    case 1:
    default:
        for (count = 0; count < arg0->unk_4; count++) {
            if (key.elem->unk_4 != 0.0f) {
                break;
            }
            key.bytes += 0x24;
        }
        break;
    case 2:
        for (count = 0; count < arg0->unk_4; count++) {
            if (key.elem->unk_4 != 0.0f) {
                break;
            }
            key.bytes += 0x24;
        }
        break;
    case 0x400:
    case 0x401:
        for (count = 0; count < arg0->unk_4; count++) {
            if (key.elem->unk_4 != 0.0f) {
                break;
            }
            key.bytes += 0x18;
        }
        break;
    case 0x44A07195:
        for (count = 0; count < arg0->unk_4; count++) {
            if (key.elem->unk_4 != 0.0f) {
                break;
            }
            key.bytes += 0x30;
        }
        break;
    }
    interpolator = func_002D0DC8(count, size);
    if (interpolator != 0) {
        func_002CFA30(interpolator, arg0);
    }
    return interpolator;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FB440", func_001FB630);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FB440", func_001FBA30);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FB440", func_001FC930);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FB440", func_001FCDB0);

void func_001FD200(Obj_001FD200 *arg0, s32 arg1)
{
    s32 i;
    Entry_001FD200 *tbl;

    i = func_001619C0(arg0->unk_78, 0);
    if (i < 0) {
        return;
    }
    tbl = arg0->unk_78->unk_50->unk_10;
    func_0020CFD0(&tbl[i].unk_C->unk_10, arg0->unk_15D0, arg0->unk_1590);
    func_002E6C50(tbl->unk_C);
    func_001A2DD0(arg0->unk_78, 0);
}

s32 func_001FD280(void *arg0, f32 arg1)
{
    func_002D1048(arg0, arg1);
    return 0;
}

void func_001FD2A0(void *arg0, void *arg1, f32 arg2)
{
    func_002CFA30(arg0, arg1);
    if (arg2 != 0.0f) {
        func_002D1048(arg0, arg2);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FB440", func_001FD300);

void func_001FD480(Obj_001FD200 *arg0, Vec4 *arg1, s32 arg2)
{
    Vec4 *dst;

    if (arg1 != 0) {
        dst = func_0020CE80((Obj_0020CE80 *)arg0->unk_1590);
        dst->y = arg1->y;
        func_0020D0C0(arg0->unk_1590);
    }
    func_001FD200(arg0, 0);
    if (arg2 != 0) {
        func_001FD300(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FB440", func_001FD500);

void func_001FDA00(Obj_001FD200 *arg0)
{
    func_0020D040(arg0->unk_1590, func_001FDA40(arg0, 0));
    func_0020D070(arg0->unk_15D0);
}

void *func_001FDA40(Obj_001FD200 *p, s32 arg1)
{
    return func_001F4FD0(p->unk_78, arg1);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FB440", func_001FDA50);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FB440", func_001FDAE0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FB440", func_001FDDD0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FB440", func_001FDEB0);

// Walks the entries at +0x7C until func_001FDA50 accepts one, then sets bit 0x4000,
// keeps the old value at +0x1630 in +0x1638 and picks bit 0x800 from the entry's bit 0x1.
void func_001FDF60(Obj_001FDF60 *arg0, s32 arg1, f32 arg2)
{
    s32 i;

    arg0->unk_8 &= ~0x80;
    arg0->unk_8 &= ~0x9002;
    for (i = 0; i < arg0->count; i++) {
        if (arg0->unk_7C[i] != 0 && func_001FDA50(arg0, arg0->unk_7C[i], arg1, arg2) != 0) {
            arg0->unk_8 |= 0x4000;
            arg0->unk_1638 = arg0->unk_1630;
            if (arg0->unk_7C[i]->flags & 1) {
                arg0->unk_8 &= ~0x800;
                if (arg0->unk_1640 != 0) {
                    arg0->unk_1630 = arg0->unk_1640[arg0->unk_C];
                }
            } else {
                arg0->unk_8 |= 0x800;
                if (arg0->unk_1644 != 0) {
                    arg0->unk_1630 = arg0->unk_1644[arg0->unk_C];
                }
            }
            arg0->unk_1630 = 0x3FFFEEFF;
            return;
        }
    }
}

void func_001FE0C0(Obj_001FE0C0 *arg0)
{
    if (arg0->unk_60 != 0) {
        func_002D0E70(arg0->unk_60);
    }
    if (arg0->unk_64 != 0) {
        func_002D0E70(arg0->unk_64);
    }
    if (arg0->unk_68 != 0) {
        func_002D0E70(arg0->unk_68);
    }
    if (arg0->unk_7C != 0) {
        func_0020F230(D_00522DB0, arg0->unk_7C);
    }
}

void func_001FE140(Obj_001FE140 *arg0, s32 arg1)
{
    s32 i;

    for (i = 0; i < 0x40; i++) {
        arg0->unk_1490[i] = 0;
    }
    arg0->unk_1490[0] = 0x04000160;
    arg0->unk_1490[1] = 0x04000160;
    arg0->unk_1490[2] = 0x04000160;
    arg0->unk_1490[3] = 0x04000130;
    arg0->unk_1490[4] = 0x04000130;
    arg0->unk_1490[5] = 0x04000130;
    arg0->unk_1490[6] = 0x04000130;
    arg0->unk_1490[7] = 0x04000130;
    arg0->unk_1490[8] = 0x04400130;
    arg0->unk_1490[9] = 0x04200130;
    arg0->unk_1490[10] = 0x04000130;
    arg0->unk_1490[11] = 0x04000130;
    arg0->unk_1490[12] = 0x04400130;
    arg0->unk_1490[13] = 0x04200130;
    arg0->unk_1490[14] = 0x04000130;
    arg0->unk_1490[15] = 0x04000130;
    arg0->unk_1490[19] = 0x04000130;
    arg0->unk_1490[20] = 0x04000130;
    arg0->unk_1490[21] = 0x04000130;
    arg0->unk_1490[16] = 0x04000130;
    arg0->unk_1490[17] = 0x04000130;
    arg0->unk_1490[18] = 0x04000130;
    if (arg1 == 0) {
        arg0->unk_1610 = D_003D7890;
        arg0->unk_1614 = D_003D7990;
    }
}

void func_001FE220(Obj_001FE220 *arg0)
{
    Sub_001FE220 *sub;
    s32 i;

    sub = arg0->unk_78;
    if (sub->flags & 0x100000) {
        if (**sub->unk_48 != 1) {
            for (i = 0; i < 0x40; i++) {
                arg0->unk_90[i].unk_4 = 0;
                arg0->unk_90[i].unk_8 = 0;
                arg0->unk_90[i].unk_C = 0;
                arg0->unk_90[i].unk_0 = -1;
                func_0020D070(arg0->unk_90[i].unk_10);
            }
        } else {
            func_001FB250(sub->unk_48, arg0);
        }
    }
}

void func_001FE2C0(Obj_001FE2C0 *arg0, s32 arg1, f32 arg2)
{
    arg0->unk_1648[arg1] = arg2;
    arg0->unk_1650[arg1] = 0;
    arg0->unk_1658[arg1] = arg2 / 3.0f;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001FB440", func_001FE2F0);

/* Decrements the count at +0xA of the object at +0xC, or of arg0 when +0xC is null; when the count
   reaches zero, calls func_002D0B70 on each non-null element and passes the array and the object
   to func_0020F230. Probably a reference release; the callers are not yet read. */
void func_001FE570(Obj_001FE570 *arg0)
{
    Obj_001FE570 *obj;
    s32 n;
    s32 i;

    obj = arg0->unk_C;
    if (obj != 0) {
        obj->counter--;
        n = obj->counter;
        func_0020F230(D_00522DB0, arg0);
    } else {
        arg0->counter--;
        n = arg0->counter;
        obj = arg0;
    }
    if (n == 0) {
        for (i = 0; i < obj->count; i++) {
            if (obj->unk_4[i] != 0)
                func_002D0B70(obj->unk_4[i]);
        }
        func_0020F230(D_00522DB0, obj->unk_4);
        func_0020F230(D_00522DB0, obj);
    }
}
