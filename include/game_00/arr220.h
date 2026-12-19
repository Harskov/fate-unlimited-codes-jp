#ifndef GAME_00_ARR220_H
#define GAME_00_ARR220_H
/* The counted array of 28-byte elements embedded at +0x220 of its owner, agreed by
   func_001A4960, func_001A49A0 and func_001A5450: unk_4 is the first element, unk_8 the
   count, unk_A the index and unk_C the element func_001A49A0 selected. */
typedef struct Elem220 {
    /* 0x00 */ int unk_0;
    unsigned char pad_4[0x14];
    /* 0x18 */ int unk_18;
} Elem220;

typedef struct Sub220 {
    /* 0x00 */ int unk_0;
    /* 0x04 */ Elem220 *unk_4;
    /* 0x08 */ short unk_8;
    /* 0x0A */ short unk_A;
    /* 0x0C */ Elem220 *unk_C;
    unsigned char pad_10[4];
    /* 0x14 */ int unk_14;
} Sub220;

typedef struct Arr220 {
    unsigned char pad_0[0x220];
    /* 0x220 */ Sub220 unk_220;
} Arr220;
#endif
