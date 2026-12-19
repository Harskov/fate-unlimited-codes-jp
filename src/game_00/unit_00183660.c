#include "common.h"
#include "types.h"

extern u32 D_0051AE68[];

extern u32 D_0051AE50[];

extern s32 D_0051C0D0[];

#include "libc.h"

typedef struct Obj_001850A0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    u8 pad_8[0x2C];
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ s32 unk_3C;
} Obj_001850A0;

typedef struct Obj36 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ Obj_001850A0 **unk_4;
    u8 pad_8[4];
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 *unk_14;
    /* 0x18 */ s32 *unk_18;
    /* 0x1C */ s32 *unk_1C;
    /* 0x20 */ s32 unk_20;
} Obj36;

extern Obj36 D_0051AED0[];

typedef struct Obj_00183660 {
    u8 unk_0[0xC8];
    s32 unk_C8;
} Obj_00183660;

extern s32 D_0051AD68[];

void func_00179380();

void func_001795F0();

void func_00185030();

extern s32 D_0051C0DC[];

void func_00178060();

s32 func_002E6CC0();

void func_0020D070();

typedef struct Obj12 {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
} Obj12;

extern Obj12 D_0051AD88[];

void func_001836B0(void);

typedef struct Sub_001847B0 {
    /* 0x00 */ u16 unk_0;
    /* 0x02 */ u16 unk_2;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C[1];
} Sub_001847B0;

typedef struct Obj_001847B0 {
    u8 pad_0[8];
    /* 0x08 */ Sub_001847B0 *unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 *unk_10;
    /* 0x14 */ s32 *unk_14;
} Obj_001847B0;

void func_00183B50(s32 arg0, Obj_001847B0 *arg1);

void func_00183C40(s32 arg0, Obj_001847B0 *arg1);

int func_001847A0(Obj36 *arg0);

Obj36 *func_001855E0(s32 arg0);

void func_00183660(Obj_00183660 *arg0)
{
    func_00185030(arg0->unk_C8);
    func_00179380(arg0);
    func_001795F0(arg0, arg0, D_0051AD68);
    func_001836B0();
}

void func_001836B0(void)
{
    D_0051AE68[0]--;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_001836D0);

void func_00183780(void)
{
    u32 n;

    n = D_0051AE68[0] + 1;
    D_0051AE68[0] = n;
    if (n > D_0051AE50[0])
        D_0051AE50[0] = n;
}

s32 func_001837C0(s32 arg0)
{
    return D_0051AD88[arg0].unk_0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_001837E0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_00183870);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_00183990);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_00183A20);

void func_00183B50(s32 arg0, Obj_001847B0 *arg1)
{
    s32 *head;
    s32 value;
    s32 *next;
    Sub_001847B0 *rec;
    Obj36 *o;
    s32 n;

    rec = arg1->unk_8;
    head = arg1->unk_10;
    value = arg1->unk_C;
    next = arg1->unk_14;
    o = func_001855E0(arg0);
    o->unk_20 = value;
    o->unk_10 = *head;
    o->unk_18 = head + 1;
    if (next != 0) {
        o->unk_1C = next + 1;
    } else {
        o->unk_1C = 0;
    }
    switch (rec->unk_0) {
    case 0:
        o->unk_C = rec->unk_4;
        o->unk_14 = &rec->unk_8;
        break;
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
        n = rec->unk_4;
        o->unk_C = rec->unk_8 + n;
        o->unk_14 = rec->unk_C - n;
        break;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_00183C40);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_00183FA0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_00184030);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_001840B0);

void func_00184180(void)
{
}

void func_00184190(void)
{
    func_001837E0();
    func_00185480();
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_001841C0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_00184550);

u16 func_00184700(Obj_001847B0 *arg0)
{
    func_00183B50(arg0->unk_8->unk_2, arg0);
    return arg0->unk_8->unk_2;
}

int func_00184740(Obj_001847B0 *arg0)
{
    func_00183C40(arg0->unk_8->unk_2, arg0);
    if (func_001847A0(func_001855E0(arg0->unk_8->unk_2)) == 0)
        return arg0->unk_8->unk_2;
    return -1;
}

int func_001847A0(Obj36 *arg0)
{
    return arg0->unk_0 > 0;
}

u16 func_001847B0(Obj_001847B0 *arg0)
{
    func_00183C40(arg0->unk_8->unk_2, arg0);
    func_00183B50(arg0->unk_8->unk_2, arg0);
    return arg0->unk_8->unk_2;
}

void func_00184800(Obj_001847B0 *arg0, s32 arg1)
{
    if (arg1 >= 0x80)
        return;
    func_00183C40(arg1, arg0);
    func_00183B50(arg1, arg0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_00184850);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_00184940);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_00184A90);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_00185030);

Obj_001850A0 *func_001850A0(s32 arg0, s32 arg1)
{
    Obj36 *slot;
    Obj_001850A0 *entry;
    s32 next;

    slot = &D_0051AED0[arg0];
    entry = slot->unk_4[arg1];
    next = entry->unk_34 + 1;
    if (next < entry->unk_3C) {
        entry->unk_34 = next;
        return entry;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_001850F0);

void func_00185190(void *arg0)
{
    memset(arg0, 0, 36);
}

void func_001851A0(Obj_001850A0 *arg0, u8 *arg1)
{
    Obj36 *e;
    s32 i;
    u8 idx;

    e = &D_0051AED0[arg0->unk_4];
    if (e->unk_0 < 2) {
        i = 0;
        if (arg1[0] != 0xFF) {
            do {
                idx = arg1[i];
                i++;
                e->unk_4[idx] = arg0;
            } while (arg1[i] != 0xFF);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_00185210);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_001852C0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_001853A0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00183660", func_00185480);

s32 *func_00185560(void)
{
    return D_0051C0D0;
}

void func_00185570(void)
{
    s32 v;
    s32 i;

    func_00178060(D_0051C0D0);
    v = func_002E6CC0();
    D_0051C0DC[0] = v;
    func_0020D070(v + 0x10);
    for (i = 0; i < 0x80; i++) {
        func_00185190(&D_0051AED0[i]);
    }
}

Obj36 *func_001855E0(s32 arg0)
{
    return &D_0051AED0[arg0];
}
