#include "common.h"
#include "game_model/obj_005361A0.h"

typedef struct Entry_0037E6F0 {
    s32 unk_0;
    s32 unk_4;
} Entry_0037E6F0;

typedef struct Obj_0037E6F0 {
    u8 pad_0[4];
    /* 0x04 */ s32 flags;
    u8 pad_8[0xC];
    /* 0x14 */ s32 unk_14;
} Obj_0037E6F0;

typedef struct Rec_0037E6A0 {
    /* 0x00 */ s16 unk_0[4];
    /* 0x08 */ s32 unk_8[4];
} Rec_0037E6A0;

Rec_0037E6A0 *func_0037E6A0(Obj_0037E6F0 *arg0, s32 arg1, s32 arg2);

Entry_0037E6F0 *func_0037E6F0(Obj_0037E6F0 *arg0, s32 arg1);

extern void func_0037F220();

extern void func_0037ED90();

typedef struct Sub_0037E710 {
    s32 unk_0;
    /* 0x04 */ s32 flags;
} Sub_0037E710;

typedef struct Obj_0037E710 {
    u8 pad_0[0x38];
    Sub_0037E710 *unk_38;
} Obj_0037E710;

extern Obj_0037E710 *func_001FF000(s32 arg0, s32 arg1);

typedef struct Elem_0037E4D0 {
    /* 0x00 */ s16 unk_0;
    /* 0x02 */ u16 unk_2;
} Elem_0037E4D0;

typedef struct Sub_0037E4D0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ f32 unk_4;
} Sub_0037E4D0;

s32 func_0037E660(Obj_0037E6F0 *arg0, s32 arg1, s32 arg2, s32 arg3);

f32 func_0037E310(u16 arg0)
{
    union {
        s32 i;
        f32 f;
    } u;

    u.i = arg0 << 16;
    return u.f;
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037E310", func_0037E330);

s16 func_0037E4A0(Obj_0037E6F0 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    return func_0037E6A0(arg0, arg1, arg2)->unk_0[arg3];
}

// Reads element arg4 of the table whose address func_0037E660 returns: a float when bit
// 0x2 of unk_4 is clear, otherwise a 16-bit fixed-point value with 8 fraction bits.
f32 func_0037E4D0(Obj_0037E6F0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    func_0037E6A0(arg0, arg1, arg2);
    if ((arg0->flags & 2) == 0) {
        return ((Sub_0037E4D0 *)(arg4 * sizeof(Sub_0037E4D0) + func_0037E660(arg0, arg1, arg2, arg3)))->unk_4;
    }
    return (f32)((Elem_0037E4D0 *)(arg4 * sizeof(Elem_0037E4D0) + func_0037E660(arg0, arg1, arg2, arg3)))->unk_2 / 256.0f;
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037E310", func_0037E5B0);

s32 func_0037E660(Obj_0037E6F0 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    Rec_0037E6A0 *rec = func_0037E6A0(arg0, arg1, arg2);
    return (s32)arg0 + rec->unk_8[arg3];
}

Rec_0037E6A0 *func_0037E6A0(Obj_0037E6F0 *arg0, s32 arg1, s32 arg2)
{
    Entry_0037E6F0 *entry = func_0037E6F0(arg0, arg1);
    return (Rec_0037E6A0 *)((u32)arg0 + entry->unk_4) + arg2;
}

Entry_0037E6F0 *func_0037E6F0(Obj_0037E6F0 *arg0, s32 arg1)
{
    Entry_0037E6F0 *table = (Entry_0037E6F0 *)((u32)arg0 + arg0->unk_14);
    return table + arg1;
}

// stores zero at address 1 when bit 0 of sub->unk_4 is set; the unaligned store faults,
// so this is probably an assert that stops the game
Sub_0037E710 *func_0037E710(s32 arg0, s32 arg1)
{
    Obj_0037E710 *obj;
    Sub_0037E710 *sub;

    obj = func_001FF000(arg0, arg1 | 0x80000);
    if (obj == 0)
        return 0;
    sub = obj->unk_38;
    if (sub->flags & 1) {
        *(long long *)1 = 0;
    }
    return sub;
}

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037E310", func_0037E760);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037E310", func_0037EA30);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037E310", func_0037ED90);

INCLUDE_ASM("asm/nonmatchings/game_model/unit_0037E310", func_0037F220);

void func_0037F4F0(void)
{
    s32 *count;

    if (D_005361A0[0] == 0)
        return;
    func_0037F220();
    func_0037ED90();
    count = &((Obj_005361A0 *)D_005361A0[0])->unk_17C;
    if (*count > 0) {
        *count = *count - 1;
    }
}
