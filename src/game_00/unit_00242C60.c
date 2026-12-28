#include "common.h"
#include "types.h"
#include "libc.h"
#include "game_00/unit_002240B0.h"

int sceMcInit(void);

extern int D_00524514;

extern int D_00524518;

extern int D_0052450C;

extern int D_00528B28;

extern u8 D_00528B30;

extern u8 D_00528B38;

extern u8 D_00528B40;

extern int D_00528B48;

extern s32 D_00503340[];

extern s32 D_00503380[];

extern s32 D_005033B0[];

extern s32 D_005033E0[];

extern char D_00503410[];

extern char D_00528B80[];

extern s16 D_00528B86;

extern s32 D_00528B8C;

extern s32 D_00528B90[];

extern s32 D_00528BD0[];

extern s32 D_00528C00[];

extern s32 D_00528C30[];

extern char D_00528C40[];

extern char D_00528C84[];

extern char D_00528CC4[];

extern char D_00528D04[];

extern void *memset(void *, int, unsigned int);

extern s32 D_0051C270[];

extern s32 D_00528B58;

extern s32 D_00528B68;

extern s32 D_00528F80[];

extern s32 D_00528F84[];

extern s64 D_00529510;

extern s64 GetTimerSystemTime(void);

extern int sceMcWrite(int, void *, int);

int func_00244E70(void);

extern s32 D_00523DB0[];

extern int sceMcRead(int, void *, int);

extern int sceMcSync(int, int *, int *);

extern s32 D_0051C280;

extern s32 D_0051C2E0;

extern s32 D_0051C2E4;

extern s32 D_00524530;

extern s32 D_00524534;

extern s32 D_00524538;

void func_00223240(void *, void *, void *);

void func_002F6B08(u8);

void func_0035A1C0(void);

void func_0035A1F0(void);

void func_0035A080();

/* a memory card's place in an operand: the port in the second byte, the slot in the first */
#define MC_PORT(x) (((x) >> 8) & 0xFF)

#define MC_SLOT(x) ((x) & 0xFF)

typedef struct Rec_00243DD0 {
    /* 0x0 */ u8 unk_0;
    /* 0x1 */ u8 unk_1;
    /* 0x2 */ u8 unk_2;
    /* 0x3 */ u8 unk_3;
    /* 0x4 */ u8 unk_4;
    /* 0x5 */ u8 unk_5;
    /* 0x6 */ u16 unk_6;
} Rec_00243DD0;

typedef struct Ent_00243DD0 {
    /* 0x00 */ Rec_00243DD0 unk_0;
    /* 0x08 */ Rec_00243DD0 unk_8;
/* 0x10 */ s32 unk_10;
    /* 0x14 */ u8 unk_14[0x2C];
} Ent_00243DD0;

typedef struct Blk_00243DD0 {
    /* 0x000 */ Ent_00243DD0 unk_0[0x12];
    /* 0x480 */ u8 unk_480[0x20];
} Blk_00243DD0;

extern int D_00524500;

extern int D_00524504;

extern int D_00524508;

extern s32 D_00522DB0[];

extern volatile s32 D_00523DA0;

extern int D_00528B50;

int sceMcEnd(void);

int sceMcGetInfo(int, int, int *, int *, int *);

int sceMcFormat(int, int);

int sceMcUnformat(int, int);

int sceMcMkdir(int, int, char *);

int sceMcChdir(int, int, char *, char *);

int sceMcOpen(int, int, char *, int);

int sceMcFlush(int);

int sceMcClose(int);

int sceMcDelete(int, int, char *);

int sceMcGetDir(int, int, char *, unsigned int, int, Ent_00243DD0 *);

int sceMcSetFileInfo(int, int, char *, Ent_00243DD0 *, unsigned int);

s32 sceCdReadClock(u8 *clock);

int sceScfGetLocalTimefromRTC(u8 *clock);

u32 *func_002246D0(u32 *arg0);

u32 func_00206DC0();

void func_0020F230();

void func_002135C0(void *dst, unsigned int n);

s32 func_0020F860(void);

void func_00199080(void);

void func_00199020(void);

void func_00198FC0(void);

void func_00211130(int v);

void func_00244A90(char *arg0, u16 arg1, char *arg2, char *arg3, char *arg4);

int func_00244BC0(int arg0, int arg1, int *arg2);

int func_00244CA0(int arg0, int arg1);

void func_00244D90(int arg0, int arg1);

void memcardInit(void);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00242C60", func_00242C60);

u32 *func_002430F0(void *arg0, void *arg1, u32 *arg2)
{
    u8 *p;
    u32 *result;

    result = arg2;
    switch ((*arg2 >> 8) & 0xFF) {
    case 0:
        result = func_002235A0(arg0, arg1, (Sub_00225730 **)&p, result);
        func_002F6B08(*p);
        break;
    default:
        func_00223240(arg0, arg1, arg2);
        /* the deliberate fault the game uses as an assert */
        *(long long *)1 = 0;
        break;
    }
    return result;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00242C60", func_00243160);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00242C60", func_002434D0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00242C60", func_00243890);

u32 *func_002439E0(void *arg0, void *arg1, u32 *arg2)
{
    u32 *p;

    p = arg2;
    switch ((*arg2 >> 8) & 0xFF) {
    case 0:
        func_0035A1F0();
        p++;
        break;
    case 1:
        func_0035A080();
        p++;
        break;
    case 2:
        func_0035A1C0();
        p++;
        break;
    default:
        func_00223240(arg0, arg1, arg2);
        *(s64 *)1 = 0;
        break;
    }
    return p;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00242C60", func_00243A80);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00242C60", func_00243CF0);

// runs one memory card command of a script, the second byte of the word at pc, and gives the place of the next one. The
// operands come from func_00223250; a file name or a folder stands behind the command, and func_002246D0 steps over it.
// What a call returns goes to D_0052450C or, as the script's result, to unk_4C and unk_54. 0 stands for a failed read
u32 *func_00243DD0(void *arg0, Obj_00225730 *arg1, u32 *pc)
{
    Sub_00225730 *dst;
    Sub_00225730 *src;
    int size;
    u8 clock[8];
    char folder[0x40];
    char name[0x40];
    char title[0x40];
    char icon[0x40];
    Blk_00243DD0 dir;
    Ent_00243DD0 info;
    u16 id;
    s32 i;

    dst = 0;
    src = 0;
    switch ((*pc >> 8) & 0xFF) {
    case 0x0:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        memcardInit();
        break;
    case 0x1:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        arg1->unk_54 = sceMcSync(dst->i0, 0, &arg1->unk_4C);
        break;
    case 0x2:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        D_0052450C = sceMcGetInfo(MC_PORT(dst->i0), MC_SLOT(dst->i0), 0, 0, 0);
        break;
    case 0x3:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        D_0052450C = sceMcGetInfo(MC_PORT(dst->i0), MC_SLOT(dst->i0), &D_00524500, &D_00524504, &D_00524508);
        break;
    case 0x4:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        switch (src->i0) {
        case 1:
            D_0052450C = sceMcGetInfo(MC_PORT(dst->i0), MC_SLOT(dst->i0), &D_00524500, 0, 0);
            break;
        case 2:
            D_0052450C = sceMcGetInfo(MC_PORT(dst->i0), MC_SLOT(dst->i0), 0, &D_00524504, 0);
            break;
        case 3:
            D_0052450C = sceMcGetInfo(MC_PORT(dst->i0), MC_SLOT(dst->i0), &D_00524500, &D_00524504, 0);
            break;
        case 4:
            D_0052450C = sceMcGetInfo(MC_PORT(dst->i0), MC_SLOT(dst->i0), 0, 0, &D_00524508);
            break;
        case 5:
            D_0052450C = sceMcGetInfo(MC_PORT(dst->i0), MC_SLOT(dst->i0), &D_00524500, 0, &D_00524508);
            break;
        case 6:
            D_0052450C = sceMcGetInfo(MC_PORT(dst->i0), MC_SLOT(dst->i0), 0, &D_00524504, &D_00524508);
            break;
        case 7:
            D_0052450C = sceMcGetInfo(MC_PORT(dst->i0), MC_SLOT(dst->i0), &D_00524500, &D_00524504, &D_00524508);
            break;
        default:
            D_0052450C = sceMcGetInfo(MC_PORT(dst->i0), MC_SLOT(dst->i0), 0, 0, 0);
            break;
        }
        break;
    case 0x5:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        arg1->unk_54 = arg1->unk_4C = D_0052450C = sceMcFormat(MC_PORT(dst->i0), MC_SLOT(dst->i0));
        break;
    case 0x6:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        arg1->unk_54 = arg1->unk_4C = D_0052450C = sceMcUnformat(MC_PORT(dst->i0), MC_SLOT(dst->i0));
        break;
    case 0x7:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        D_0052450C = sceMcMkdir(MC_PORT(dst->i0), MC_SLOT(dst->i0), (char *)pc);
        pc = func_002246D0(pc);
        break;
    case 0x8:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        D_0052450C = sceMcChdir(MC_PORT(dst->i0), MC_SLOT(dst->i0), (char *)pc, 0);
        pc = func_002246D0(pc);
        break;
    case 0x9:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        arg1->unk_54 = arg1->unk_4C = sceMcOpen(MC_PORT(dst->i0), MC_SLOT(dst->i0), (char *)pc, src->i0);
        pc = func_002246D0(pc);
        break;
    case 0xA:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        D_0052450C = sceMcFlush(dst->i0);
        break;
    case 0xB:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        D_0052450C = sceMcClose(dst->i0);
        break;
    case 0xC:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        func_00244D90(dst->i0, src->i0);
        break;
    case 0xD:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        if (func_00244CA0(dst->i0, src->i0) == 0) {
            pc = 0;
        }
        break;
    case 0xE:
        size = 0;
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        if (func_00244BC0(dst->i0, src->i0, &size) != 0) {
            arg1->unk_54 = arg1->unk_4C = size;
        } else {
            pc = 0;
        }
        break;
    case 0xF:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        D_0052450C = sceMcDelete(MC_PORT(dst->i0), MC_SLOT(dst->i0), (char *)pc);
        pc = func_002246D0(pc);
        break;
    case 0x10:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        for (i = 0; i < 0x12; i++) {
            dir.unk_0[i].unk_10 = 0;
        }
        sceMcGetDir(MC_PORT(dst->i0), MC_SLOT(dst->i0), (char *)pc, 0, 0x12, dir.unk_0);
        while (!sceMcSync(0, 0, &arg1->unk_4C)) {
        }
        arg1->unk_54 = 0;
        for (i = 0; i < arg1->unk_4C; i++) {
            arg1->unk_54 += (s32)dir.unk_0[i].unk_10;
        }
        pc = func_002246D0(pc);
        break;
    case 0x11:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        arg1->unk_54 = arg1->unk_4C = D_00528B58 + 0x95C;
        break;
    case 0x12:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        arg1->unk_54 = arg1->unk_4C = (D_00528B58 + 0x3FF) / 0x400 + 7;
        break;
    case 0x13:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        id = dst->i0;
        strcpy(folder, (char *)pc);
        pc = func_002246D0(pc);
        strcpy(name, (char *)pc);
        pc = func_002246D0(pc);
        strcpy(title, (char *)pc);
        pc = func_002246D0(pc);
        strcpy(icon, (char *)pc);
        pc = func_002246D0(pc);
        func_00244A90(folder, id, name, title, icon);
        break;
    case 0x14:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        D_00528B68 = func_00206DC0(pc, 0);
        D_00528B58 = 0x83A0;
        pc = func_002246D0(pc);
        break;
    case 0x15:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        func_0020F230(D_00522DB0, D_00528B68);
        break;
    case 0x16:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        func_002135C0(clock, sizeof(clock));
        if (sceCdReadClock(clock) != 0) {
            sceScfGetLocalTimefromRTC(clock);
            info.unk_8.unk_0 = 0;
            info.unk_8.unk_6 = clock[7] + 2000;
            info.unk_8.unk_5 = clock[6];
            info.unk_8.unk_4 = clock[5];
            info.unk_8.unk_3 = clock[3];
            info.unk_8.unk_2 = clock[2];
            info.unk_8.unk_1 = clock[1];
            sceMcSetFileInfo(MC_PORT(dst->i0), MC_SLOT(dst->i0), (char *)pc, &info, 2);
        }
        pc = func_002246D0(pc);
        break;
    case 0x17:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        arg1->unk_54 = arg1->unk_4C = (s8)D_00528B30;
        break;
    case 0x18:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        D_00528B30 = dst->i0;
        break;
    case 0x1B:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        arg1->unk_54 = arg1->unk_4C = (s8)D_00528B38;
        break;
    case 0x1C:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        D_00528B38 = dst->i0;
        break;
    case 0x1D:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        arg1->unk_54 = arg1->unk_4C = (s8)D_00528B40;
        break;
    case 0x1E:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        D_00528B40 = dst->i0;
        break;
    case 0x1F:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        D_00528B48 = D_00528F80[0];
        break;
    case 0x20:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        dst->i0 &= 0xFFF00FFF;
        dst->i0 |= 0x1000000;
        break;
    case 0x21:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        arg1->unk_54 = arg1->unk_4C = func_0020F860();
        break;
    case 0x22:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        D_00528B50 = D_00528B48;
        break;
    case 0x23:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        D_00528B48 = D_00528B50;
        break;
    case 0x28:
        func_00199080();
        pc++;
        break;
    case 0x29:
        func_00199020();
        pc++;
        break;
    case 0x2A:
        func_00198FC0();
        pc++;
        break;
    case 0x3C:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        break;
    case 0x62:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        D_0052450C = sceMcEnd();
        break;
    case 0x63:
        pc = func_00223250(arg0, arg1, &dst, &src, pc);
        D_0052450C = sceMcEnd();
        func_00211130(1);
        D_00523DA0 = 240;
        break;
    default:
        func_00223240(arg0, arg1, pc);
        *(s64 *)1 = 0;
        break;
    }
    return pc;
}

void func_00244A90(char *arg0, u16 arg1, char *arg2, char *arg3, char *arg4)
{
    memset(D_00528B80, 0, 0x3C4);
    strcpy(D_00528B80, D_00503410);
    strcpy(D_00528C40, arg0);
    D_00528B86 = arg1;
    D_00528B8C = 0x68;
    memcpy(D_00528B90, D_00503340, 0x40);
    memcpy(D_00528BD0, D_00503380, 0x30);
    memcpy(D_00528C00, D_005033B0, 0x30);
    memcpy(D_00528C30, D_005033E0, 0x10);
    strcpy(D_00528C84, arg2);
    strcpy(D_00528CC4, arg3);
    strcpy(D_00528D04, arg4);
}

int func_00244BC0(int arg0, int arg1, int *arg2)
{
    int flags;
    int v;

    if (D_00528B28 == 0) {
        D_0052450C = sceMcRead(arg0, D_00528F80, 0x598);
    }
    D_00528B28 = 1;
    if (sceMcSync(1, 0, D_00523DB0) == 0) {
        return 0;
    }
    flags = arg1 & 0x100;
    D_00528B28 = 0;
    if (flags != 0) {
        v = D_00528B48;
    } else {
        v = func_00244E70();
    }
    if (D_00528F80[0] != v) {
        *arg2 = 1;
    } else {
        *arg2 = 0;
    }
    if (flags != 0 && D_00528B48 == 0) {
        *arg2 = 2;
    }
    return 1;
}

int func_00244CA0(int arg0, int arg1)
{
    switch (arg1) {
    case 0:
        if (D_00528B28 == 0) {
            D_0052450C = sceMcRead(arg0, D_00528F80, 0x598);
        }
        D_00528B28 = 1;
        if (sceMcSync(1, 0, D_00523DB0) == 0) {
            return 0;
        }
        D_00528B28 = 0;
        if (D_00523DB0[0] >= 0 && arg1 == 0) {
            memcpy(D_0051C270, D_00528F84, 0x588);
            D_00524538 = D_0051C280;
            D_00524530 = D_0051C2E4;
            D_00524534 = D_0051C2E0;
        }
        break;
    }
    return 1;
}

void func_00244D90(int arg0, int arg1)
{
    switch ((u8)arg1) {
    case 0:
        memcpy(D_00528F84, D_0051C270, 0x588);
        D_00528F80[0] = 0;
        D_00529510 = GetTimerSystemTime();
        D_00528F80[0] = func_00244E70();
        D_0052450C = sceMcWrite(arg0, D_00528F80, 0x598);
        break;
    case 1:
        D_0052450C = sceMcWrite(arg0, D_00528B80, 0x3C4);
        break;
    case 2:
        D_0052450C = sceMcWrite(arg0, (void *)D_00528B68, D_00528B58);
        break;
    }
}

/* Folds the 0x164 words of the block at D_00528F84 together with XOR and returns the result;
   func_00244D90 stores the result in D_00528F80, just ahead of that block, before the write. */
int func_00244E70(void)
{
    int check;
    u32 i;
    s32 *p;

    check = 0;
    p = D_00528F84;
    i = 0;
    do {
        i++;
        check ^= *p;
        p++;
    } while (i < 0x164);
    return check;
}

/* evidence: stores the result of sceMcInit() in D_0052450C */
void memcardInit(void)
{
    D_00524514 = 0;
    D_00524518 = 0;
    D_0052450C = sceMcInit();
    D_00528B28 = 0;
    D_00528B30 = 0;
    D_00528B38 = 0;
    D_00528B40 = 0;
    D_00528B48 = 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00242C60", func_00244F10);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00242C60", func_00246520);
