#include "common.h"

extern f32 D_003D7AC0;


void func_002EA0B0();

void func_00310208();

void func_002036C0(s32 arg0, s32 arg1, f32 fparg2);

typedef struct Sub_00203AB0 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ s32 flags;
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s32 unk_28;
} Sub_00203AB0;

typedef struct Obj_00203230 {
    /* 0x00 */ struct Sub_00203AB0 *unk_0;
    s32 unk_4;
    /* 0x08 */ struct Obj_00203230 *next;
} Obj_00203230;

extern s32 D_0051D968;

extern Obj_00203230 *D_0052006C;

extern s32 D_00523AFC;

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

extern s32 D_0052007C;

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
#include "libc.h"

Obj_00203DB0 *func_00203DB0(Obj_00203DB0 *arg0);

s32 func_00203DE0(s32 arg0, s32 *arg1);

void func_002E5000(s32 arg0, f32 fparg1);

void func_002E4F30(s32 arg0, f32 fparg1);

void func_002E4DB8(s32 arg0, f32 *arg1);

typedef struct Obj_00202E90 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ u8 unk_8[0x58];
    /* 0x60 */ s32 unk_60;
    /* 0x64 */ void *unk_64;
} Obj_00202E90;

s32 func_002E6CC0(void);

void func_002EDCA8(s32, s32);

void *func_002E49A8();

void func_00202E10(void *);

void func_002E4E20(void *, s32);

typedef struct Obj_00202C80 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ u8 unk_8[0x7C];
    /* 0x84 */ f32 unk_84;
} Obj_00202C80;

void func_002E6460(s32, f32 *, s32);

void *func_0020CE80(void *);

void func_001F9060(void *, void *);

void func_0016E9E0(void *, void *, void *);

void *func_0020CE90(void *);

void func_0016CFD0(void *, void *, f32);

typedef struct Sub_00203B00 {
    /* 0x00 */ u8 unk_0[0x14];
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 *unk_18;
} Sub_00203B00;

typedef struct Obj_00203B00 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ u8 unk_4[0x54];
    /* 0x58 */ struct Sub_00203B00 *unk_58;
} Obj_00203B00;

void func_00179380(void *);

void func_0020F230(void *, void *);

extern s32 D_00520070;

extern s32 D_00522DB0[];

void func_00203460(void *);

extern s32 D_0052C168[];

typedef struct Sub_00203520 {
    /* 0x00 */ u8 unk_0[0x60];
    /* 0x60 */ void *unk_60;
} Sub_00203520;

typedef struct Obj_00203520 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ s32 flags;
    /* 0x10 */ u8 unk_10[0x1C];
    /* 0x2C */ struct Sub_00203520 *unk_2C;
    /* 0x30 */ void *unk_30;
    /* 0x34 */ void *unk_34;
    /* 0x38 */ u8 unk_38[4];
    /* 0x3C */ void *unk_3C;
    /* 0x40 */ u8 unk_40[8];
    /* 0x48 */ u8 unk_48[0xc];
    /* 0x54 */ f32 unk_54;
} Obj_00203520;

s32 func_00203520(Obj_00203520 *arg0);

typedef struct Obj5C Obj5C;

typedef struct Elem_00203C20 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 pad_4[0x8];
    /* 0x0C */ s32 unk_C;
} Elem_00203C20;

typedef struct Obj_00203C20 {
    /* 0x000 */ s32 unk_0;
    /* 0x004 */ u8 pad_4[0x34];
    /* 0x038 */ s32 unk_38;
    /* 0x03C */ u8 pad_3C[0x1C];
    /* 0x058 */ Obj5C *unk_58;
    /* 0x05C */ u8 pad_5C[0x140];
    /* 0x19C */ s32 count;
    /* 0x1A0 */ Elem_00203C20 *unk_1A0;
} Obj_00203C20;

struct Obj5C { u8 pad_0[0xC]; s32 unk_C; Obj_00203C20 *unk_10; s32 unk_14; s32 unk_18; s16 unk_1C; s16 unk_1E; s32 unk_20; s32 unk_24; s32 unk_28; u8 pad_2C[0x30]; };

extern s32 D_00520064[];

void func_001795F0(Obj5C *, Obj5C *, s32 *);

void func_00203EA0(s32, Obj5C *, s16);

void *func_0020F180(s32 *, s32);

s32 func_00203E30(s32 arg0, s32 *arg1);

void func_002C3E88(int, void *);

extern s32 D_00520074;

extern s32 D_0052479C;

typedef struct Obj_00203980 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ s32 flags;
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ void *unk_28;
    /* 0x2C */ void *unk_2C;
    /* 0x30 */ u8 unk_30[0x14];
    /* 0x44 */ void *unk_44;
    /* 0x48 */ u8 unk_48[0xc];
    /* 0x54 */ f32 unk_54;
} Obj_00203980;

int func_002E6C10(void *);

void func_0015D130(void *, void *);

void func_002E4D10(void *);

void func_002E6D18(void *);

typedef struct Obj_00203460 {
    /* 0x00 */ u8 unk_0[0xC];
    /* 0x0C */ s32 flags;
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ void *unk_2C;
    /* 0x30 */ void *unk_30;
    /* 0x34 */ void *unk_34;
    /* 0x38 */ u8 unk_38[4];
    /* 0x3C */ void *unk_3C;
} Obj_00203460;

void func_002C3E60(s32, void *);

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

void *func_00202C80(Obj_00202C80 *arg0, void *arg1)
{
    f32 vec[4];
    f32 vec2[4];
    s32 v;
    void *p;

    v = arg0->unk_4;
    func_001F9060(vec, func_0020CE80(p = (void *)(v + 0x10)));
    func_0016E9E0(vec, vec, arg1);
    func_0016CFD0(vec2, func_0020CE90(p), -0.5f * arg0->unk_84);
    func_0016E9E0(vec, vec, vec2);
    func_002E6460(v, vec, 2);
    return arg0;
}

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

// Releases what +0x4 and +0x64 refer to, clears +0x60, then passes the object to func_002E4D10; a null object is ignored
void func_00202E10(void *arg0)
{
    Obj_00202E90 *obj = arg0;
    void *child;
    void *attached;

    if (obj != 0) {
        child = (void *)obj->unk_4;
        if (child != 0) {
            func_002EDCA8((s32)obj, 0);
            func_002E6D18(child);
        }
        attached = obj->unk_64;
        if (attached != 0) {
            obj->unk_64 = 0;
            func_002EA0B0(attached);
        }
        if (obj->unk_60 != 0) {
            obj->unk_60 = 0;
        }
        func_002E4D10(obj);
    }
}

void *func_00202E90(s32 arg0)
{
    Obj_00202E90 *obj;
    void *o;

    obj = func_002E49A8();
    if (obj != 0) {
        func_002EDCA8((s32)obj, func_002E6CC0());
        if (obj->unk_4 != 0) {
            o = func_002E9FB0(arg0, arg0, 0, 1);
            if (o != 0) {
                obj->unk_64 = o;
                func_002E4E20(obj, 2);
                return obj;
            }
        }
    }
    func_00202E10(obj);
    return 0;
}

s32 func_00202F30(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5, f32 fparg6)
{
    f32 v[16][4];
    f32 next;

    next = fparg6 + 1.0f;
    v[2][0] = 255.0f;
    v[2][1] = 255.0f;
    v[2][2] = 255.0f;
    v[2][3] = 255.0f;
    v[0][0] = fparg0;
    v[6][0] = 255.0f;
    v[4][0] = fparg0;
    v[6][1] = 255.0f;
    v[0][1] = fparg1;
    v[6][2] = 255.0f;
    v[8][1] = fparg1;
    v[6][3] = 255.0f;
    v[0][2] = fparg4;
    v[10][0] = 255.0f;
    v[1][2] = fparg5;
    v[10][1] = 255.0f;
    v[1][0] = fparg6;
    v[10][2] = 255.0f;
    v[1][1] = fparg6;
    v[10][3] = 255.0f;
    v[4][1] = fparg3;
    v[14][0] = 255.0f;
    v[12][1] = fparg3;
    v[14][1] = 255.0f;
    v[4][2] = fparg4;
    v[5][2] = fparg5;
    v[14][2] = 255.0f;
    v[14][3] = 255.0f;
    v[5][0] = fparg6;
    v[9][1] = fparg6;
    v[5][1] = next;
    v[8][0] = fparg2;
    v[12][0] = fparg2;
    v[8][2] = fparg4;
    v[12][2] = fparg4;
    v[9][2] = fparg5;
    v[13][2] = fparg5;
    v[9][0] = next;
    v[13][0] = next;
    v[13][1] = next;
    ((s32 (*)(s32, f32 *, s32))D_0052C168[0])(4, v[0], 4);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00202880", func_00203010);

void func_00203230(void)
{
    Obj_00203230 *p;

    if ((D_00523AFC & 0x10) && D_0051D968 == 0) {
        p = D_0052006C;
        while (p->unk_0 != (Sub_00203AB0 *)1) {
            func_00203010(p->unk_0);
            p = p->next;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00202880", func_002032B0);

// clears bit 0 of unk_C and, when the object still has the thing at unk_28, releases its cameras and textures
void func_00203460(void *arg0)
{
    Obj_00203460 *o = arg0;

    if (o->flags & 1) {
        o->flags &= ~1;
        if (o->unk_28 != 0) {
            if (o->unk_2C != 0) {
                func_002C3E60(D_0052479C, o->unk_2C);
                func_00202E10(o->unk_2C);
                o->unk_2C = 0;
            }
            if (o->unk_34 != 0) {
                func_00202E10(o->unk_34);
                o->unk_34 = 0;
            }
            if (o->unk_30 != 0) {
                func_00202A80((s32)o->unk_30);
                o->unk_30 = 0;
            }
            if (o->unk_3C != 0) {
                func_00202A80((s32)o->unk_3C);
                o->unk_3C = 0;
            }
        }
    }
}

s32 func_00203520(Obj_00203520 *arg0)
{
    if (arg0->flags & 1) {
        func_00203460(arg0);
    }
    arg0->unk_2C = func_00202E90(0x80);
    if (!arg0->unk_2C) {
        return 0;
    }
    func_00202D30((Obj_00202D30 *)arg0->unk_2C, (Obj_00202D30 *)D_00520074);
    func_00202D80((s32)arg0->unk_2C, arg0->unk_54);
    func_00202C80((Obj_00202C80 *)arg0->unk_2C, arg0->unk_48);
    arg0->flags &= ~0x1000;
    func_002C3E88(D_0052479C, arg0->unk_2C);
    arg0->unk_34 = func_00202E90(0x80);
    if (arg0->unk_34) {
        arg0->unk_30 = func_00202AB0(0x80);
        if (arg0->unk_30) {
            arg0->unk_2C->unk_60 = arg0->unk_30;
            arg0->unk_3C = func_00202AB0(0x80);
            if (arg0->unk_3C) {
                arg0->flags |= 1;
                arg0->flags &= ~2;
                return 1;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}

void func_00203630(s32 arg0)
{
    Obj_00203230 *node;
    Sub_00203AB0 *item;

    node = D_0052006C;
    for (item = node->unk_0; item != (Sub_00203AB0 *)1; item = node->unk_0) {
        item->unk_28 = arg0;
        if (!(item->flags & 1)) {
            func_00203520((Obj_00203520 *)item);
        }
        node = node->next;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00202880", func_002036C0);

void func_00203870(Obj_00203870 *arg0)
{
    s32 arg;

    if (arg0 != 0) {
        arg = arg0->unk_38;
        if (arg != 0) {
            if (D_0052007C != 0 && (D_00520060[0] & 0x800)) {
                func_002C4108(D_0052007C, arg);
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

    if (D_0052007C != 0 && (D_00520060[0] & 0x800)) {
        func_002C4020(D_0052007C, arg0->unk_38);
        func_002B1E28((void *)arg0->unk_38, (void (*)())func_00203DB0, 0);
    } else {
        D_0052007C = arg0->unk_3C;
    }
    D_00520060[0] |= 0x4000;
}

void func_00203980(Obj_00203980 *arg0, s32 arg1)
{
    if (arg0->unk_44) {
        func_0015D130(arg0->unk_48, func_0020CE80((void *)func_002E6C10(arg0->unk_44)));
    }
    if (arg1) {
        func_00202D30(arg0->unk_2C, arg0->unk_28);
    }
    if (arg0->flags & 0x1000) {
        func_00202D80((s32)arg0->unk_2C, arg0->unk_54);
        arg0->flags &= ~0x1000;
    }
    func_00202C80(arg0->unk_2C, arg0->unk_48);
}

void func_00203A30(f32 fparg0)
{
    D_003D7AC0 = fparg0;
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

    node = D_0052006C;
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

void func_00203B00(Obj_00203B00 *arg0)
{
    s32 *p;
    s32 *q;
    s32 i;
    Sub_00203B00 *sub;

    sub = arg0->unk_58;
    if (sub != 0) {
        arg0->unk_0 &= ~0x40;
        func_00179380(sub);
        D_00520070--;
        func_00203460(sub);
        q = sub->unk_18;
        for (i = 1; i < sub->unk_14; i++) {
            if (q != 0) {
                p = q;
                q = (void *)*q;
                func_0020F230(D_00522DB0, p);
            }
        }
        func_0020F230(D_00522DB0, arg0->unk_58);
    }
}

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

Obj5C *func_00203C20(Obj_00203C20 *arg0)
{
    void *found;
    Obj5C *p;
    s32 i;

    found = 0;
    func_002B1E28((void *)arg0->unk_38, (void (*)())func_00203DE0, &found);
    if (!found) {
        return 0;
    }
    p = func_0020F180(D_00522DB0, 0x5C);
    if (p == 0) {
        *(long long *)1 = 0;
    }
    memset(p, 0, 0x5C);
    arg0->unk_58 = p;
    arg0->unk_0 |= 0x40;
    func_001795F0(p, p, D_00520064);
    D_00520070++;
    p->unk_C = 0;
    p->unk_10 = arg0;
    p->unk_24 = arg0->unk_38;
    p->unk_14 = 0;
    p->unk_1C = 0;
    p->unk_1E = -1;
    p->unk_18 = 0;
    p->unk_20 = 0;
    p->unk_28 = 0;
    if (arg0->unk_1A0 != 0) {
        for (i = 0; i < arg0->count; i++) {
            if (arg0->unk_1A0[i].flags & 0x2) {
                func_00203EA0(arg0->unk_1A0[i].unk_C, p, i);
                func_002036C0((s32)p->unk_10, -1, 0.0f);
            }
        }
    } else {
        func_002B1E28((void *)arg0->unk_38, (void (*)())func_00203E30, p);
    }
    return p;
}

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
        func_00203EA0(arg0, (Obj5C *)arg1, -1);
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
