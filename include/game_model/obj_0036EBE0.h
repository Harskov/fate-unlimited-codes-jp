#ifndef GAME_MODEL_OBJ_0036EBE0_H
#define GAME_MODEL_OBJ_0036EBE0_H

typedef struct Obj_0036EBE0_B {
    /* 0x00 */ u8 pad_0[0x3C];
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ u8 pad_40[0x594];
    /* 0x5D4 */ s32 unk_5D4;
} Obj_0036EBE0_B;

/* the first argument every caller in game_model hands on to func_0036DC20, with its
 * unk_4->unk_3C as the third */
typedef struct Obj_0036EBE0_A {
    /* 0x00 */ u8 pad_0[4];
    /* 0x04 */ Obj_0036EBE0_B *unk_4;
} Obj_0036EBE0_A;

/* the head of one entry in the array at the owner's word +8; the callers pass entries 0x68 bytes apart */
typedef struct Obj_0036F7F0 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Obj_0036F7F0;

s32 func_0036D830(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1);

#endif
