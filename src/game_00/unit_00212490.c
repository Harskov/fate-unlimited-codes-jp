#include "common.h"
#include "libc.h"

typedef struct Obj_005247CC {
    u8 pad_0[0x60];
    s32 unk_60;
    s32 unk_64;
} Obj_005247CC;

typedef struct Sub_00525150 {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
} Sub_00525150;

extern Obj_005247CC *D_005247CC[];

extern Obj_005247CC *D_005247E0[];

extern Sub_00525150 D_00525150;

void func_0020A1B0();

void func_0020A210();

void func_002EA188();

typedef struct Obj_003DD090 {
    s32 unk_0;
    u32 unk_4;
    f32 unk_8;
    f32 unk_C;
    f32 unk_10;
    f32 unk_14;
} Obj_003DD090;

extern Obj_003DD090 D_003DD090[5];

int func_002130B0(unsigned int id);

extern s32 D_003DAE90[];

int func_00212490(unsigned int id)
{
    if (id == 0xFFFF)
        return 0;
    if (id < 0x60)
        return 1;
    if (id < 0x34D)
        return 2;
    return 3;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00212490", func_002124C0);

void *func_002126A0(s32 *arg0)
{
    u32 i;
    s32 j;
    s32 *p;
    s32 *q;
    s32 *cur;

    i = 0;
    p = D_003DAE90;
    while (1) {
        j = 0;
        if (*p != 0xFFFF) {
            q = arg0;
            cur = p;
            do {
                if (*q == 0xFFFF || *q != *cur) {
                    break;
                }
                cur++;
                q++;
                j++;
            } while (*cur != 0xFFFF);
        }
        if (p[j] == 0xFFFF) {
            break;
        }
        i++;
        p += 0x40;
        if (i >= 0x22U) {
            return 0;
        }
    }
    return D_003DAE90 + (i << 6);
}

// Writes four coordinates for id into out: the cell (id % 21, id / 21 % 21) of a grid
// with steps of 0.046875 (24 / 512). An id found in the five-entry table is probably
// centred in its 24-unit cell by the width the table holds.
void func_00212740(unsigned int id, f32 *out)
{
    int kind;
    int found;
    unsigned int i;
    unsigned int idx;
    f32 u;
    f32 v;
    f32 margin;

    kind = func_002130B0(id);
    found = 0;
    for (i = 0; i < 5; i++) {
        if (id == D_003DD090[i].unk_4) {
            idx = i;
            found = 1;
            break;
        }
    }

    u = 0.046875f * (f32)(id % 21);
    v = 0.046875f * (f32)((id / 21) % 21);

    if (found) {
        margin = (24.0f - D_003DD090[idx].unk_8) / 2.0f;
        switch (kind) {
        case 1:
            out[0] = u + margin / 512.0f;
            out[1] = v;
            out[2] = u + (24.0f - margin) / 512.0f;
            out[3] = 0.046875f + v;
            break;
        case 2:
            out[0] = u + margin / 512.0f;
            out[1] = v;
            out[2] = u + (24.0f - margin) / 512.0f;
            out[3] = 0.046875f + v;
            break;
        default:
            out[0] = 0.0f;
            out[1] = 0.0f;
            out[2] = 0.0f;
            out[3] = 0.0f;
            break;
        }
    } else {
        switch (kind) {
        case 1:
            out[0] = 0.005625f + u;
            out[1] = v;
            out[2] = 0.04125f + u;
            out[3] = 0.046875f + v;
            break;
        case 2:
            out[0] = u;
            out[1] = v;
            out[2] = 0.046875f + u;
            out[3] = 0.046875f + v;
            break;
        default:
            out[0] = 0.0f;
            out[1] = 0.0f;
            out[2] = 0.0f;
            out[3] = 0.0f;
            break;
        }
    }
}

// Writes the screen rectangle of character id at (x, y), scaled, and returns its width. A character
// without a row in D_003DD090 takes 24 by 24, or 18.24 by 24 when func_002130B0 says kind 1.
float func_002129B0(unsigned int id, float *out, float x, float y, float scale)
{
    int found;
    unsigned int index;
    unsigned int i;
    int kind;
    float w;

    found = 0;
    kind = func_002130B0(id);
    for (i = 0; i < 5; i++) {
        if (id == D_003DD090[i].unk_4) {
            index = i;
            found = 1;
            break;
        }
    }
    if (!found) {
        if (kind == 1) {
            w = 18.24f * scale;
            out[0] = x;
            out[2] = x + w;
            out[1] = y;
            out[3] = y + 24.0f * scale;
        } else {
            w = 24.0f * scale;
            out[0] = x;
            out[2] = x + w;
            out[1] = y;
            out[3] = y + w;
        }
    } else {
        out[0] = x + scale * D_003DD090[index].unk_10;
        out[2] = x + scale * D_003DD090[index].unk_8 + scale * D_003DD090[index].unk_10;
        out[1] = y + scale * D_003DD090[index].unk_14;
        out[3] = y + scale * D_003DD090[index].unk_C + scale * D_003DD090[index].unk_14;
        w = scale * D_003DD090[index].unk_8;
    }
    return w;
}

int func_00212B60(int *ids)
{
    int count = 0;

    while (*ids != 0xFFFF) {
        ids++;
        count++;
    }
    return count;
}

float func_00212BA0(volatile int *ids, float x)
{
    float total = 24.0f;

    // !FAKE: volatile reproduces the separate load of *ids at each of the three tests; the plain int pointer lets the compiler reuse one load
    while (*ids != 0xFFFF) {
        if (*ids == 0xFFFE)
            total += 24.0f + x;
        ids++;
    }
    return total;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00212490", func_00212BF0);

int func_00213080(unsigned int id)
{
    if (id >= 0x655)
        return -1;
    return id / 441;
}

int func_002130B0(unsigned int id)
{
    if (id == 0xFFFF)
        return 0;
    if (id < 0x60)
        return 1;
    if (id < 0x655)
        return 2;
    return 3;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00212490", func_002130E0);

void func_00213160(void)
{
}

void func_00213170(void)
{
    Sub_00525150 local;

    local.unk_8 = 0x280;
    local.unk_C = 0x1C0;
    local.unk_0 = 0;
    local.unk_4 = 0;
    memcpy(&D_00525150, &local, 0x10);
    func_0020A1B0(D_005247CC[0]);
    func_002EA188(D_005247CC[0]->unk_60, D_005247E0[0]->unk_60, &local);
    func_002EA188(D_005247CC[0]->unk_64, D_005247E0[0]->unk_64, &local);
    func_0020A210(D_005247CC[0]);
}
