#include "common.h"

#include "game_model/obj_0036EBE0.h"

extern s32 D_004DCB60[];

extern s32 D_004DD988[];

extern s32 D_004DD9A0[];

extern s32 D_004DDA30[];

extern s32 D_004DDA40[];

void func_0036D890();

s32 func_0036CE00(void *, void *, s32, s32);

void func_0015EE20(void *, f32, f32, f32);

s32 func_00369E80(void *, f32);

void func_0036A0D0(s32, void *, f32);

void func_00369F20(s32, void *, void *, f32);

void func_0036A4B0(void *, void *, s32, void *, s32, void *);

void func_0036A830(void *, void *, s32, void *, s32);

typedef struct Elem_003704A0 {
    /* 0x00 */ u8 unk_0[0x3C];
    /* 0x3C */ s32 unk_3C;
} Elem_003704A0;

typedef struct Obj_003704A0 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ struct Elem_003704A0 *unk_4;
} Obj_003704A0;

typedef struct Sub_003704A0 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ u8 unk_4[4];
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
} Sub_003704A0;

s32 func_00370490(Obj_0036EBE0_A *arg0, Obj_0036F7F0 *arg1)
{
    return func_0036D830(arg0, arg1);
}

void func_003704A0(Obj_003704A0 *arg0, Sub_003704A0 *arg1)
{
    f32 vec[4];
    s32 v;
    Elem_003704A0 *sub;

    if ((arg1->flags & 1) && (arg1->flags & 2)) {
        sub = arg0->unk_4;
        func_0036CE00(arg0, arg1, v = sub->unk_3C, 3);
        func_0036A830(arg0, arg1, v, (void *)(arg1->unk_8 + 0x160), arg1->unk_C);
        func_0015EE20(vec, 0.3f, 0.0f, 0.0f);
        func_0036A4B0(arg0, arg1, v, (void *)(arg1->unk_8 + 0x160), arg1->unk_C, vec);
        if (func_00369E80(sub, 0.0f) != 0) {
            func_0036A0D0(v, (void *)(arg1->unk_8 + 0x160), 0.0f);
            func_00369F20(v, (void *)(arg1->unk_8 + 0x160), vec, 0.0f);
        }
    }
}

void func_003705A0(Obj_0036EBE0_A *arg0, s32 arg1)
{
    func_0036D890(arg0, arg1, arg0->unk_4->unk_3C, 3, D_004DD988, D_004DCB60, D_004DD9A0, D_004DDA30, D_004DDA40, 0x40, "skirtbr");
}
