#include "common.h"

extern f32 D_003D7AC0[];


void func_002EA0B0();

void func_00310208();

void func_002036C0(s32 arg0, s32 arg1, f32 fparg2);

typedef struct Sub_00203AB0 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ s32 flags;
} Sub_00203AB0;

typedef struct Obj_00203230 {
    /* 0x00 */ struct Sub_00203AB0 *unk_0;
    s32 unk_4;
    /* 0x08 */ struct Obj_00203230 *next;
} Obj_00203230;

extern s32 D_0051D968[];

extern Obj_00203230 *D_0052006C[];

extern s32 D_00523AFC[];

void func_00203010();

typedef struct Obj_00203DB0 {
    /* 0x00 */ u8 pad_00[0x18];
    /* 0x18 */ s32 unk_18;
} Obj_00203DB0;

void func_0025F1B0();

typedef struct Obj_00203870 {
    u8 unk_0[0x38];
    s32 unk_38;
    s32 unk_3C;
} Obj_00203870;

extern s32 D_00520060[];

extern s32 D_0052007C[];

void func_002C4108();

extern void *func_002E9FB0();

typedef struct Elem_00203F50 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ u8 unk_4[4];
} Elem_00203F50;

typedef struct Sub_00203F50 {
    /* 0x00 */ u8 unk_0[0x20];
    /* 0x20 */ Elem_00203F50 **unk_20;
} Sub_00203F50;

typedef struct Obj_00203F50 {
    /* 0x00 */ u8 unk_0[0x18];
    /* 0x18 */ Sub_00203F50 *unk_18;
} Obj_00203F50;

s32 func_00203F50(Obj_00203F50 *arg0, s32 arg1);

extern char D_00501918[];

s32 func_002AB3B0(s32, s32);

s32 func_002AB3E0(void *);

s8 *func_002ABCA0(s32, s32);

char *strstr(const char *, const char *);

typedef struct Sub_00202D30 {
    u8 pad_0[0x10];
    /* 0x10 */ f32 unk_10[4][4];
} Sub_00202D30;

typedef struct Obj_00202D30 {
    u8 pad_0[4];
    /* 0x04 */ Sub_00202D30 *unk_4;
} Obj_00202D30;

void func_0020D040(void *arg0, void *arg1);

void func_002E6C50(Sub_00202D30 *arg0);

void func_002C4020(s32, s32);

#include "game_00/func_002B1E28.h"

Obj_00203DB0 *func_00203DB0(Obj_00203DB0 *arg0);

s32 func_00203DE0(s32 arg0, s32 *arg1);

void func_002E5000(s32 arg0, f32 fparg1);

void func_002E4F30(s32 arg0, f32 fparg1);

void func_002E4DB8(s32 arg0, f32 *arg1);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00202880", func_00202880);

void func_00202A80(s32 arg0)
{
    func_00310208(arg0, 0);
    func_002EA0B0(arg0);
}

void *func_00202AB0(s32 arg0)
{
    void *obj;

    obj = func_002E9FB0(arg0, arg0, 0x20, 0x505);
    if (obj != 0) {
        func_00310208(obj, 1);
    }
    return obj;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00202880", func_00202B00);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00202880", func_00202C80);

Obj_00202D30 *func_00202D30(Obj_00202D30 *arg0, Obj_00202D30 *arg1)
{
    Sub_00202D30 *sub = arg0->unk_4;

    func_0020D040(sub->unk_10, arg1->unk_4->unk_10);
    func_002E6C50(sub);
    return arg0;
}

// Clamps a non-positive value to 0.5, then passes it to three setters: doubled, scaled by 0.001, and as a pair
s32 func_00202D80(s32 arg0, f32 fparg0)
{
    f32 v[2];

    if (fparg0 <= 0.0f) {
        fparg0 = 0.5f;
    }
    func_002E5000(arg0, 2.0f * fparg0);
    func_002E4F30(arg0, 0.001f * fparg0);
    v[0] = fparg0;
    v[1] = fparg0;
    func_002E4DB8(arg0, v);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00202880", func_00202E10);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00202880", func_00202E90);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00202880", func_00202F30);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00202880", func_00203010);

void func_00203230(void)
{
    Obj_00203230 *p;

    if ((D_00523AFC[0] & 0x10) && D_0051D968[0] == 0) {
        p = D_0052006C[0];
        while (p->unk_0 != (Sub_00203AB0 *)1) {
            func_00203010(p->unk_0);
            p = p->next;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00202880", func_002032B0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00202880", func_00203460);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00202880", func_00203520);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00202880", func_00203630);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00202880", func_002036C0);

void func_00203870(Obj_00203870 *arg0)
{
    s32 arg;

    if (arg0 != 0) {
        arg = arg0->unk_38;
        if (arg != 0) {
            if (D_0052007C[0] != 0 && (D_00520060[0] & 0x800)) {
                func_002C4108(D_0052007C[0], arg);
            }
            D_00520060[0] &= ~0x4000;
        }
    }
}

/* Set the bit that func_00203870 clears. Bit 0x800 allows reuse of D_0052007C. */
void func_002038E0(Obj_00203870 *arg0)
{
    if (arg0 == 0 || arg0->unk_38 == 0)
        return;

    if (D_0052007C[0] != 0 && (D_00520060[0] & 0x800)) {
        func_002C4020(D_0052007C[0], arg0->unk_38);
        func_002B1E28((void *)arg0->unk_38, (void (*)())func_00203DB0, 0);
    } else {
        D_0052007C[0] = arg0->unk_3C;
    }
    D_00520060[0] |= 0x4000;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00202880", func_00203980);

void func_00203A30(f32 fparg0)
{
    D_003D7AC0[0] = fparg0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00202880", func_00203A40);

/* Walks the list at D_0052006C up to the entry whose first word is 1 and returns 1 when
   every entry's object has bit 0x1 set at +0xC. */
s32 func_00203AB0(void)
{
    Obj_00203230 *node;
    s32 total;
    s32 flagged;
    Sub_00203AB0 *item;

    node = D_0052006C[0];
    flagged = 0;
    item = node->unk_0;
    total = 0;
    while (item != (Sub_00203AB0 *)1) {
        total++;
        if (item->flags & 1) {
            flagged++;
        }
        node = node->next;
        item = node->unk_0;
    }
    return total == flagged;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00202880", func_00203B00);

void func_00203BD0(Obj_00203870 *arg0)
{
    s32 address = 0;
    u8 *item;

    func_002B1E28((void *)arg0->unk_38, (void (*)())func_00203DE0, &address);
    item = (u8 *)address;
    if (item != 0) {
        item[2] = item[2] & ~4;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00202880", func_00203C20);

Obj_00203DB0 *func_00203DB0(Obj_00203DB0 *arg0)
{
    func_0025F1B0(arg0->unk_18, 0);
    return arg0;
}

s32 func_00203DE0(s32 arg0, s32 *arg1)
{
    if (func_00203F50((Obj_00203F50 *)arg0, 0) != 0) {
        *arg1 = arg0;
        return 0;
    }
    return arg0;
}

s32 func_00203E30(s32 arg0, s32 *arg1)
{
    if (func_00203F50((Obj_00203F50 *)arg0, 0) != 0) {
        func_00203EA0(arg0, arg1, -1);
        func_002036C0(arg1[4], -1, 0.0f);
    }
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00202880", func_00203EA0);

// with arg1 set, tests whether the first element's bytes at 4 are 0, 255, 0, 255 (probably an opaque
// green); otherwise tests whether the string func_002ABCA0 returns contains "KAGEShape" (kage: shadow)
s32 func_00203F50(Obj_00203F50 *arg0, s32 arg1)
{
    Sub_00203F50 *sub = arg0->unk_18;

    if (arg1 != 0) {
        Elem_00203F50 *elem = sub->unk_20[0];

        if (elem != 0) {
            u8 *bytes = elem->unk_4;

            if (bytes[0] == 0 && bytes[1] == 0xFF && bytes[2] == 0 && bytes[3] == 0xFF) {
                return 1;
            }
        }
    } else {
        if (func_002AB3E0(sub) != 0 &&
            strstr((char *)func_002ABCA0(func_002AB3B0((s32)sub, 0), 0), D_00501918) != 0) {
            return 1;
        }
    }
    return 0;
}
