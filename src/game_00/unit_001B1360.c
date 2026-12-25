#include "common.h"

#include "libc.h"

extern s32 D_00523B38[];

void func_001E7D20();

/* The object func_001B13B0, func_001B13C0 and func_001B2E60 take as their first argument:
   func_001B13C0 tests flag words at +0x1E0, +0x1E4 and +0x1EC, the sign of +0x24B8 and
   whether +0x53C is 0x38; func_001B2E60 tests +0x1EC too, indexes D_00523B38 with +0x0 and reads
   through the pointer at +0x3C; func_001B13B0 clears the 0xA8 bytes at +0x14C4. */
typedef struct Obj {
    s32 unk_0;
    s32 unk_4;
    u8 pad_8[0xC];
    struct Obj_001B2500 *unk_14;
    u8 pad_18[0x24];
    s32 *unk_3C;
    u8 pad_40[0x1A0];
    /* 0x1E0 */ s32 flags_1E0;
    /* 0x1E4 */ s32 flags_1E4;
    /* 0x1E8 */ s32 flags_1E8;
    /* 0x1EC */ s32 flags_1EC;
    /* 0x1F0 */ s32 flags_1F0;
    /* 0x1F4 */ s32 flags_1F4;
    u8 pad_1F8[0x344];
    s32 unk_53C;
    u8 pad_540[0x6D0];
    s32 unk_C10;
    u8 pad_C14[0x24];
    /* 0xC38 */ s32 flags_C38;
    /* 0xC3C */ s32 flags_C3C;
    u8 pad_C40[0x87C];
    s32 unk_14BC;
    u8 pad_14C0[0x4];
    u8 unk_14C4[0x1C];
    s32 unk_14E0;
    u8 pad_14E4[0x44];
    u8 unk_1528[0x20];
    u8 unk_1548[0x20];
    u8 pad_1568[0x4];
    u8 pad_156C[0xC];
    /* 0x1578 */ struct Elem_001B2500 *unk_1578;
    u8 pad_157C[0x85C];
    /* 0x1DD8 */ struct Obj1C {
        /* 0x00 */ s32 unk_0;
        /* 0x04 */ s32 unk_4;
        /* 0x08 */ s32 unk_8;
        /* 0x0C */ s32 unk_C;
        /* 0x10 */ s32 unk_10;
        /* 0x14 */ s32 unk_14;
        /* 0x18 */ s32 unk_18;
    } unk_1DD8[0x30];
    /* 0x2318 */ s32 unk_2318;
    /* 0x231C */ s32 unk_231C;
    /* 0x2320 */ s32 unk_2320;
    u8 pad_2324[0x68];
    s32 unk_238C;
    s32 unk_2390;
    s32 unk_2394;
    s32 unk_2398;
    s32 unk_239C;
    s32 unk_23A0;
    u8 pad_23A4[0x4];
    s32 unk_23A8;
    u8 unk_23AC[0x28];
    u8 pad_23D4[0xE4];
    s32 unk_24B8;
    u8 pad_24BC[0x54];
    /* 0x2510 */ struct Obj *link_2510;
    /* 0x2514 */ struct Obj *unk_2514;
    /* 0x2518 */ struct Obj *link_2518;
} Obj;

/* func_001B2E60's second argument: a flag word, and the word it sets bits 0x10 and
   0x1000 in. */
typedef struct Obj_001B1360 {
    s32 flags;
    /* 0x04 */ s32 *unk_4;
} Obj_001B1360;


typedef struct Obj_001B24C0 {
    u8 pad_0[0x5C];
    s32 unk_5C;
    s32 unk_60;
    s32 unk_64;
} Obj_001B24C0;

extern s32 D_0051D970[];

#include "game_00/tbl_0051E444.h"

extern s32 D_00523EB4[];

extern s32 D_00523EB8[];

void func_001EC6E0(s32, f32, f32, s32);

void func_00211130(s32);

void func_001A3890(Obj *, s32, s32, s32);

s32 func_00333670(Obj *, s32);

/* The entries of D_0051C858: the word at +0x0 points to an Obj and the word at +0xC to the
   next entry, so each table slot heads a list of objects. */
typedef struct Obj_0051C858 {
    /* 0x00 */ Obj *unk_0;
    u8 pad_4[0x8];
    /* 0x0C */ struct Obj_0051C858 *next;
} Obj_0051C858;

extern Obj_0051C858 *D_0051C858[];

typedef struct Sub_001B2500 {
    u8 pad_0[0x8];
    /* 0x08 */ s32 flags;
} Sub_001B2500;

typedef struct Obj_001B2500 {
    u8 pad_0[0x8];
    /* 0x08 */ s32 unk_8;
    u8 pad_C[0x8];
    /* 0x14 */ Sub_001B2500 *unk_14;
} Obj_001B2500;

typedef struct Elem_001B2500 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
} Elem_001B2500;

s32 func_001A27C0(void *, s32);

void func_0020D1C0(void *, void *, void *, s32, s32, s32);

void func_0020D420(void *, void *, void *, s32, s32, s32);

/* The three 0x34-byte entries of a Sub_001B2FA0: the word at +0x0 is nonzero while the entry
   is active, and +0x28 counts up to the limit at +0x2C. */
typedef struct Elem_001B2FA0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0xC];
    /* 0x10 */ u8 unk_10[0xC];
    /* 0x1C */ u8 unk_1C[0xC];
    /* 0x28 */ s32 counter;
    /* 0x2C */ s32 unk_2C;
    /* 0x30 */ s32 unk_30;
} Elem_001B2FA0;

typedef struct Sub_001B2FA0 {
    /* 0x00 */ s32 flags;
    u8 pad_4[0x24];
    /* 0x28 */ Elem_001B2FA0 unk_28;
    /* 0x5C */ Elem_001B2FA0 unk_5C;
    /* 0x90 */ Elem_001B2FA0 unk_90;
    u8 pad_C4[0x4];
} Sub_001B2FA0;

/* The eight 0xC8-byte blocks at +0x5D0 fill the bytes from +0x5D0 to +0xC10, which Obj leaves
   as padding; no caller is known yet, so whether this is an Obj stays open. */
typedef struct Obj_001B2FA0 {
    u8 pad_0[0x5D0];
    /* 0x5D0 */ Sub_001B2FA0 unk_5D0[8];
} Obj_001B2FA0;

typedef struct Obj_001B2D60 {
    /* 0x000 */ u8 unk_0[0x1EC];
    /* 0x1EC */ s32 unk_1EC;
} Obj_001B2D60;

typedef struct Sub_001B2D60 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 *unk_4;
} Sub_001B2D60;

void func_00201E40(s32);

void func_00202010(s32);

extern s32 D_0052C158[];

void func_001E7BB0(s32 *, s32);

typedef struct Sub_001B2EF0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ void *unk_4;
    /* 0x08 */ u8 unk_8[0xBC];
    /* 0xC4 */ s32 unk_C4;
} Sub_001B2EF0;

typedef struct Obj_001B2EF0 {
    /* 0x000 */ u8 unk_0[0x5D0];
    /* 0x5D0 */ struct Sub_001B2EF0 unk_5D0[1];
} Obj_001B2EF0;

void func_001F27D0(void *, s32);

extern s32 D_003D6E18[];

void func_001B1360(Obj *o)
{
    memset(o->unk_1528, 0, 0x20);
    memset(o->unk_1548, 0, 0x20);
    o->unk_14E0 = 0;
}

void func_001B13B0(Obj *o)
{
    memset(o->unk_14C4, 0, 0xA8);
}

s32 func_001B13C0(Obj *o)
{
    s32 a1 = o->flags_1E0;

    if (a1 & 0x05008000)
        return 0;
    if (o->flags_1EC & 0xC00000)
        return 0;
    if (o->unk_24B8 > 0)
        return 0;
    if (o->flags_1E4 & 0xA00)
        return 0;
    if ((a1 & 0x02120000) && (o->unk_53C != 0x38))
        return 0;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B1360", func_001B1440);

void func_001B24C0(Obj_001B24C0 *o)
{
    memset(o, 0, 0x68);
    o->unk_5C = -1;
    o->unk_60 = -1;
    o->unk_64 = -1;
}

/* Fills the 0x30 slots at +0x1DD8 from the table at +0x1578: only slot arg1 when arg1 is not
   negative, otherwise every slot, and stops at a table entry whose first word is -1. */
void func_001B2500(Obj *o, s32 arg1)
{
    s32 i;
    s32 end;
    s32 v;
    Elem_001B2500 *entry;

    if (o->unk_1578 == 0)
        return;
    if (o->unk_14->unk_14->flags & 0x10)
        return;
    if (arg1 >= 0) {
        i = arg1;
        end = arg1 + 1;
    } else {
        i = 0;
        o->unk_2318 = -1;
        end = 0x30;
        o->unk_231C = 0;
        o->unk_2320 = 0;
    }
    for (; i < end; i++) {
        entry = &o->unk_1578[i];
        v = entry->flags;
        if (v == -1)
            break;
        if (arg1 < 0 && arg1 != -2 && (v & 0x2000000))
            continue;
        o->unk_1DD8[i].unk_4 = v;
        o->unk_1DD8[i].unk_8 = entry->unk_4;
        o->unk_1DD8[i].unk_0 = func_001A27C0(&o->unk_14->unk_8, o->unk_1578[i].unk_8);
        o->unk_1DD8[i].unk_C = 0;
        o->unk_1DD8[i].unk_10 = 0;
        o->unk_1DD8[i].unk_14 = 0;
        o->unk_1DD8[i].unk_18 = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B1360", func_001B2660);

/* clears the same block in both objects, points the second at the first and merges their flag words */
void func_001B29C0(Obj *arg0, Obj *arg1)
{
    s32 *p;
    s32 v;
    s32 r;

    arg0->unk_238C = 0;
    arg0->unk_2390 = 0;
    arg0->unk_2394 = 0;
    arg0->unk_2398 = 0;
    arg0->unk_239C = 0;
    arg0->unk_23A0 = 0;
    arg0->unk_23A8 = 0;
    memset(arg0->unk_23AC, 0, 0x28);
    arg1->unk_238C = 0;
    arg1->unk_2390 = 0;
    arg1->unk_2394 = 0;
    arg1->unk_2398 = 0;
    arg1->unk_239C = 0;
    arg1->unk_23A0 = 0;
    arg1->unk_23A8 = 0;
    memset(arg1->unk_23AC, 0, 0x28);
    arg1->unk_14BC = arg0->unk_14BC;
    arg1->link_2510 = arg0;
    arg1->link_2518 = arg0;
    arg1->flags_1F4 |= 0x40;
    if (!(arg0->flags_1F0 & 0x2000) || !(arg1->flags_1F0 & 0x2000)) {
        arg1->flags_1F4 &= ~0x20;
    }
    if (arg0->flags_C3C & 2) {
        arg0->flags_1F4 |= 0x400;
        p = &arg1->unk_C10;
        v = arg1->flags_C38;
        r = 0;
        if ((v & 8) && !(v & 0x10) && !(*p & 4)) {
            r = 1;
        }
        if (func_00333670(arg1, 0x40) != 0) {
            r = 1;
        }
        if (r != 0) {
            arg0->flags_1F4 |= 0x80;
            arg1->flags_1F4 |= 0x80;
        }
    } else {
        arg0->flags_1F4 &= ~0x400;
    }
    if (!(arg1->flags_1E4 & 1) && !(arg1->flags_1F4 & 0x80)) {
        arg1->flags_1EC |= 0x200;
    }
    if (!(arg1->flags_1E8 & 0x40)) {
        v = arg0->flags_C38;
        if ((v & 0x40) && (v & 0x20)) {
            D_00523EB4[0] = 0x12;
            D_00523EB8[0] = arg0->unk_4;
            func_00211130(0x20000);
            func_001A3890(arg0, 0x9C4, 1, 1);
            if (D_0051D970[0] == 0) {
                func_001EC6E0(0x14, -300.0f, 500.0f, 0xFFFFFF);
            }
            func_0019B390(D_0051E444[0], 0x14, 6, 0.0f, 0.04f);
        }
    }
    arg0->flags_1F0 |= 0x200;
}

/* Clears bit 0x20 of the flag word at +0x1F4 when a flag asks for it or another listed object
   has the bit set; otherwise passes the object and the one at +0x2514 to func_001B29C0. */
void func_001B2C30(Obj *o)
{
    s32 i;
    Obj_0051C858 *node;

    if (o->flags_1F4 & 0x20) {
        if (!(o->flags_1F0 & 0x2000)) {
            if (o->flags_1E4 & 0x200) {
                o->flags_1F4 &= ~0x20;
                o->unk_2514 = 0;
                return;
            }
            if (o->flags_1F4 & 0x40) {
                o->flags_1F4 &= ~0x20;
                o->unk_2514 = 0;
                return;
            }
            if ((o->flags_1E0 & 0x100000) && (o->flags_C38 & 2)) {
                o->flags_1F4 &= ~0x20;
                o->unk_2514 = 0;
                return;
            }
        }
        for (i = 0; i < 2; i++) {
            for (node = D_0051C858[i]->next; node != 0; node = node->next) {
                if (o != node->unk_0 && (node->unk_0->flags_1F4 & 0x20)) {
                    o->flags_1F4 &= ~0x20;
                    o->unk_2514 = 0;
                    return;
                }
            }
        }
        func_001B29C0(o, o->unk_2514);
    }
}

void func_001B2D60(Obj_001B2D60 *arg0, Sub_001B2D60 *arg1)
{
    if (arg0->unk_1EC & 0x2000) {
        *arg1->unk_4 |= 0x10;
    } else {
        *arg1->unk_4 &= ~0x10;
    }
    if (arg1->unk_0 & 2) {
        *arg1->unk_4 |= 0x1000;
    } else {
        *arg1->unk_4 &= ~0x1000;
    }
    ((s32 (*)(s32, s32))D_0052C158[0])(0x14, 1);
    func_00202010(1);
    func_00201E40(1);
    func_001E7BB0(arg1->unk_4, 2);
    func_00201E40(3);
    func_001E7BB0(arg1->unk_4, 0);
    func_001E7BB0(arg1->unk_4, 1);
    func_00202010(2);
    func_00201E40(3);
    func_001E7BB0(arg1->unk_4, 3);
}

void func_001B2E60(Obj *o, Obj_001B1360 *m)
{
    if (o->flags_1EC & 0x2000) {
        *m->unk_4 |= 0x10;
    } else {
        *m->unk_4 &= ~0x10;
    }
    if (m->flags & 2) {
        *m->unk_4 |= 0x1000;
    } else {
        *m->unk_4 &= ~0x1000;
    }
    func_001E7D20(m->unk_4, *o->unk_3C, D_00523B38[o->unk_0]);
}

void func_001B2EF0(Obj_001B2EF0 *arg0, s32 arg1)
{
    Sub_001B2EF0 *p;
    s32 i;

    for (i = 0; i < 8; i++) {
        p = &arg0->unk_5D0[i];
        if (arg0->unk_5D0[i].unk_0 & 1) {
            if (arg1 != 0) {
                func_001F27D0(p->unk_4, arg1);
            }
            ((s32 (*)(void *, void *))D_003D6E18[p->unk_C4])(arg0, p);
        }
    }
}

/* Steps the active entries of each block whose bit 0x1 is set: calls func_0020D1C0, or
   func_0020D420 with the word at +0x30 negated when that word is not positive, then adds 1
   to +0x28 and clears +0x0 once +0x28 passes +0x2C. */
void func_001B2FA0(Obj_001B2FA0 *o)
{
    Elem_001B2FA0 *p;
    s32 i;
    s32 j;
    Sub_001B2FA0 *e;

    for (i = 0; i < 8; i++) {
        e = &o->unk_5D0[i];
        if (e->flags & 1) {
            for (j = 0; j < 3; j++) {
                switch (j) {
                case 0:
                    p = &e->unk_28;
                    break;
                case 1:
                    p = &e->unk_90;
                    break;
                case 2:
                    p = &e->unk_5C;
                    break;
                }
                if (p->unk_0 != 0) {
                    if (p->unk_30 > 0) {
                        func_0020D1C0(p->unk_4, p->unk_10, p->unk_1C, p->counter, p->unk_2C, p->unk_30);
                    } else {
                        func_0020D420(p->unk_4, p->unk_10, p->unk_1C, p->counter, p->unk_2C, -p->unk_30);
                    }
                    p->counter++;
                    if (p->counter > p->unk_2C) {
                        p->unk_0 = 0;
                    }
                }
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001B1360", func_001B30E0);
