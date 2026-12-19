#ifndef GAME_00_UNIT_002240B0_H
#define GAME_00_UNIT_002240B0_H
/* Declared once for the opcode handlers func_00225730 (float) and func_00227080 (integer), which sit in two units,
   and for sys_bp, the handler of a third command group; the three take the same context. */

typedef struct Obj_002240B0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 flags;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 flags_10;
    /* 0x14 */ u8 *unk_14;
    /* 0x18 */ s32 unk_18;
    u8 pad_1C[0x14];
    /* 0x30 */ s32 unk_30;
    u8 pad_34[0x24];
    /* 0x58 */ s32 unk_58;
    /* 0x5C */ s32 unk_5C;
} Obj_002240B0;

/* unk_C points to unk_6 elements */
typedef struct Obj_00225720 {
    u8 pad_0[0x6];
    /* 0x06 */ u16 unk_6;
    /* 0x08 */ u16 unk_8;
    /* 0x0C */ Obj_002240B0 *unk_C;
    u8 pad_10[0x4];
    /* 0x14 */ void *unk_14;
    u8 pad_18[0x4];
    /* 0x1C */ s32 unk_1C;
} Obj_00225720;

typedef struct Obj_00225730 {
    u8 pad_0[0x4C];
    /* 0x4C */ s32 unk_4C;
    u8 pad_50[0x4];
    /* 0x54 */ s32 unk_54;
    /* 0x58 */ s32 unk_58;
} Obj_00225730;

/* an operand slot: the opcodes read and write it as a float, an integer or a halfword */
typedef union Sub_00225730 {
    /* 0x00 */ f32 f0;
    /* 0x00 */ s32 i0;
    /* 0x00 */ s16 h0;
} Sub_00225730;

void func_00223240();

u32 *func_00223250(void *arg0, Obj_00225730 *arg1, Sub_00225730 **dst, Sub_00225730 **src, u32 *pc);

u32 *func_002235A0(void *arg0, Obj_00225730 *arg1, Sub_00225730 **out, u32 *pc);

void func_00223860(Obj_00225720 *arg0, char *str);

#endif
