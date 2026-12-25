#include "common.h"
#include "game_00/vec.h"
#include "game_00/tbl_0051D890.h"
#include "game_00/tbl_00528A00.h"
#include "game_00/tbl_00522E90.h"
#include "game_00/tbl_00523900.h"
#include "game_00/tbl_00531B60.h"

extern int D_00522E20[];

extern int D_005231C0[];

extern int D_00523AF0[];

extern int D_00523D50[];

extern s32 D_0051AC50[];

extern s32 D_0051AC54[];

extern s32 D_0051AC58[];

extern s32 D_0051AC5C[];

#include "libc.h"
#include "game_00/unit_001735C0.h"

void func_00176490(int a, int b, int c, int d);

extern void (*D_0052C158[])(int, int);

void func_00202010(s32);

extern int D_0051AA00[];

extern int D_0051AB00[];

typedef struct Obj_00175F60 {
    /* 0x00 */ u8 unk_0[0x6C];
    /* 0x6C */ int *unk_6C;
} Obj_00175F60;

void func_00176140(int kind, void **out);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001735C0", func_001735C0);

void *func_001736B0(int *arg0)
{
    int n = *arg0;

    if (n & 3)
        *(long long *)1 = 0;
    return (char *)arg0 + ((n + 3) & ~3);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001735C0", func_001736F0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001735C0", func_00173E60);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001735C0", func_001740E0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001735C0", func_00174600);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001735C0", func_00174A80);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001735C0", func_00174CE0);

/* evidence: the body is `v -> w` */
float Vec4_GetW(Vec4 *v)
{
    return v->w;
}

/* evidence: the body is `v -> z` */
float Vec4_GetZ(Vec4 *v)
{
    return v->z;
}

unsigned int *func_00175090(int a, int b, unsigned int *p)
{
    if (((*p >> 8) & 0xFF) != 0)
        return p;
    return p + 1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001735C0", func_001750B0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001735C0", func_00175390);

int func_00175B10(float t)
{
    float v;
    int n;

    v = 60.0f * t;
    if (v > 0.0f)
        n = (int)(0.5f + v);
    else
        n = (int)(v - 0.5f);

    if (n < 0)
        n = 0;
    return n;
}

int *func_00175B80(int *base, int i)
{
    return &base[i * 2 + 1];
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001735C0", func_00175BA0);

u32 *func_00175F60(Obj_00175F60 *arg0, int *arg1, void **arg2, u32 *p)
{
    u32 *q;
    int kind;
    s32 ofs;

    kind = (p[0] >> 24) & 0xFF;
    if (kind < 33) {
        *arg2 = &arg1[kind];
        p++;
    } else if (kind < 43) {
        func_00176140(kind, arg2);
        p++;
    } else if (kind == 44) {
        *arg2 = p + 1;
        p += 2;
    } else if (kind == 45) {
        kind = (p[2] >> 24) & 0xFF;
        if (kind < 33) {
            *arg2 = (void *)(p[1] + arg1[kind]);
            p += 3;
        } else if (kind < 43) {
            func_00176140(kind, arg2);
            *arg2 = (void *)(p[1] + (u32)*arg2);
            p += 3;
        } else {
            q = p;
            p = func_00175F60(arg0, arg1, arg2, p + 2);
            ofs = q[1];
            *arg2 = (void *)(ofs + *(int *)*arg2);
        }
    } else if (kind == 46) {
        *arg2 = &D_0051AB00[p[1] * 3];
        p += 2;
    } else if (kind == 47) {
        *arg2 = &D_0051AA00[p[1] * 16];
        p += 2;
    } else if (kind == 48) {
        *arg2 = &arg0->unk_6C[p[1]];
        p += 2;
    } else if (kind == 49) {
        p = func_00175F60(arg0, arg1, arg2, p + 1);
        *arg2 = &arg0->unk_6C[*(int *)*arg2];
    }
    return p;
}

void func_00176140(int kind, void **out)
{
    switch (kind) {
    case 34:
        *out = D_00523D50;
        break;
    case 35:
        *out = D_00522E90;
        break;
    case 36:
        *out = D_00522E20;
        break;
    case 38:
        *out = D_00523900;
        break;
    case 39:
        *out = D_00523AF0;
        break;
    case 40:
        *out = D_005231C0;
        break;
    case 41:
        *out = &D_0051D890;
        break;
    case 42:
        *out = D_00531B60;
        break;
    }
}

/* Picks four two-bit settings from the argument where its enable bits 0x40, 0x80 and
   0x100 are set, from the globals at D_0051AC50..D_0051AC5C where they are not, and
   passes them on; nothing happens when none of the three bits is set. */
void func_001761F0(unsigned int arg0)
{
    int p0;
    int p1;
    int p2;
    int p3;

    if (arg0 & 0x1C0) {
        if (arg0 & 0x40) {
            switch ((arg0 >> 9) & 3) {
            default:
                p1 = 0;
                p2 = 0;
                break;
            case 1:
                p1 = 1;
                p2 = 0;
                break;
            case 2:
                p1 = 0;
                p2 = 1;
                break;
            case 3:
                p1 = 1;
                p2 = 1;
                break;
            }
        } else {
            p1 = D_0051AC54[0];
            p2 = D_0051AC58[0];
        }
        if (arg0 & 0x80) {
            p0 = (arg0 >> 11) & 3;
        } else {
            p0 = D_0051AC50[0];
        }
        if (arg0 & 0x100) {
            p3 = (arg0 >> 13) & 3;
        } else {
            p3 = D_0051AC5C[0];
        }
        func_00176490(p0, p1, p2, p3);
    }
}

/* Stores the four settings in D_0051AC50..D_0051AC5C. It passes the first to func_00202010
   and the other three, with the codes 6, 8 and 0x14, to the function pointer at D_0052C158. */
void func_001762D0(int arg0, int arg1, int arg2, int arg3)
{
    D_0051AC50[0] = arg0;
    switch (arg0) {
    case 0:
        func_00202010(0);
        break;
    case 1:
        func_00202010(1);
        break;
    case 2:
        func_00202010(2);
        break;
    case 3:
        func_00202010(3);
        break;
    }

    D_0051AC54[0] = arg1;
    switch (arg1) {
    case 0:
        D_0052C158[0](6, 0);
        break;
    case 1:
        D_0052C158[0](6, 1);
        break;
    }

    D_0051AC58[0] = arg2;
    switch (arg2) {
    case 0:
        D_0052C158[0](8, 0);
        break;
    case 1:
        D_0052C158[0](8, 1);
        break;
    }

    D_0051AC5C[0] = arg3;
    switch (arg3) {
    case 0:
        D_0052C158[0](0x14, 1);
        break;
    case 1:
        D_0052C158[0](0x14, 2);
        break;
    case 2:
        D_0052C158[0](0x14, 3);
        break;
    }
}

/* Compares each of the four settings with the value stored in D_0051AC50..D_0051AC5C.
   For each one that differs, it stores the new value and passes it on with the same
   calls as func_001762D0. */
void func_00176490(int a, int b, int c, int d)
{
    if (D_0051AC50[0] != a) {
        D_0051AC50[0] = a;
        switch (a) {
        case 0:
            func_00202010(0);
            break;
        case 1:
            func_00202010(1);
            break;
        case 2:
            func_00202010(2);
            break;
        case 3:
            func_00202010(3);
            break;
        }
    }

    if (D_0051AC54[0] != b) {
        D_0051AC54[0] = b;
        switch (b) {
        case 0:
            D_0052C158[0](6, 0);
            break;
        case 1:
            D_0052C158[0](6, 1);
            break;
        }
    }

    if (D_0051AC58[0] != c) {
        D_0051AC58[0] = c;
        switch (c) {
        case 0:
            D_0052C158[0](8, 0);
            break;
        case 1:
            D_0052C158[0](8, 1);
            break;
        }
    }

    if (D_0051AC5C[0] != d) {
        D_0051AC5C[0] = d;
        switch (d) {
        case 0:
            D_0052C158[0](0x14, 1);
            break;
        case 1:
            D_0052C158[0](0x14, 2);
            break;
        case 2:
            D_0052C158[0](0x14, 3);
            break;
        }
    }
}

int func_001766A0(int id, int side)
{
    int i;
    int ret = 0;

    for (i = 0; i < 12; i++) {
        if (D_00528A00[i].unk_0[side] == 1 && D_00528A00[i].unk_10[side] == id) {
            D_00528A00[i].unk_0[side] = 0;
            D_00528A10[i].unk_0[side] = 0;
            D_00528A08[i].unk_0[side] = 0;
            ret = 1;
            break;
        }
    }
    return ret;
}

int func_00176740(int id, int side)
{
    int i;

    for (i = 0; i < 12; i++) {
        if (D_00528A00[i].unk_0[side] == 1 && D_00528A00[i].unk_10[side] == id) {
            return D_00528A08[i].unk_0[side];
        }
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_001735C0", func_001767B0);

void func_00176880(void)
{
    memset(D_0051AC50, 0, 0x10);
    D_0051AC50[0] = 0;
    D_0051AC54[0] = 0;
    D_0051AC58[0] = 0;
    D_0051AC5C[0] = 0;
}
