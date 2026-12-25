#include "common.h"

#include "game_01/obj_00326DB0.h"

typedef struct Obj_00325EC0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ f32 unk_18;
    u8 pad_1C[0x4];
    /* 0x20 */ f32 unk_20;
    u8 pad_24[0x4];
    /* 0x28 */ f32 unk_28;
} Obj_00325EC0;

void func_00328990(s32 *, s32 *, s32);

typedef union Sub_003269A0 {
    u32 w0;
    u8 b0[4];
} Sub_003269A0;

typedef struct Obj_003269A0 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ Sub_003269A0 unk_1C;
    /* 0x20 */ Sub_003269A0 unk_20;
    /* 0x24 */ Sub_003269A0 unk_24;
} Obj_003269A0;

typedef struct Obj_00326CD0 {
    u8 pad_0[0x1EC];
    /* 0x1EC */ Obj_003269A0 unk_1EC[4];
} Obj_00326CD0;

void func_00326B40(s32 arg0, Obj_003269A0 *arg1, s32 arg2);

typedef struct Obj_00326370 {
    /* 0x00 */ u8 pad_0[0x14];
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ u8 pad_1C[0x4];
    /* 0x20 */ f32 unk_20;
} Obj_00326370;

typedef struct Obj_003262A0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C[1];
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ u8 unk_1C[8];
    /* 0x24 */ f32 unk_24;
} Obj_003262A0;

// a ratio of two integers chosen by mode: 2 plain, 4 squared, 8 one minus the squared ratio of
// their difference; both squares are halved together until the denominator is at most 512 squared
f32 func_00325D40(s32 arg0, s32 arg1, s32 arg2)
{
    f32 r;
    f32 n;
    f32 d;

    r = 0.0f;
    switch (arg2) {
    case 2:
        r = (f32)arg0 / (f32)arg1;
        break;
    case 4:
        n = (f32)arg0;
        d = (f32)arg1;
        n = n * n;
        d = d * d;
        while (d > 262144.0f) {
            n /= 2.0f;
            d /= 2.0f;
        }
        r = n / d;
        break;
    case 8:
        n = (f32)(arg1 - arg0);
        d = (f32)arg1;
        n = n * n;
        d = d * d;
        while (d > 262144.0f) {
            n /= 2.0f;
            d /= 2.0f;
        }
        r = 1.0f - n / d;
        break;
    }
    return r;
}

// clears bit 0x200 of unk_0 once unk_4 reaches a nonzero unk_8; otherwise adds 0.01 of
// unk_20 * arg2 / 256 to unk_18, steps unk_4 with func_00328990, clamps it to unk_8,
// and multiplies unk_20 by unk_28
void func_00325EC0(s32 arg0, Obj_00325EC0 *arg1, u32 arg2)
{
    f32 step;
    f32 scale;

    if (arg1->unk_4 >= arg1->unk_8 && arg1->unk_8 != 0) {
        arg1->unk_0 &= ~0x200;
    } else {
        step = 0.01f * (arg1->unk_20 * (f32)arg2 / 256.0f);
        scale = arg1->unk_28;
        func_00328990(&arg1->unk_C, &arg1->unk_4, arg2);
        if (arg1->unk_4 > arg1->unk_8)
            arg1->unk_4 = arg1->unk_8;
        arg1->unk_18 += step;
        arg1->unk_20 *= scale;
    }
}

// clears bit 0x100 of unk_0 once unk_4 reaches a nonzero unk_8; otherwise adds unk_20 * arg2 / 256
// to unk_18 and unk_28 * arg2 / 256 to unk_20 and steps unk_4 with func_00328990; then, while unk_8
// is nonzero, stops unk_18 at unk_14 from the side the sign of unk_28 moves it toward
void func_00325FC0(s32 arg0, Obj_00325EC0 *arg1, u32 arg2)
{
    f32 step;
    f32 scaleStep;

    if (arg1->unk_4 >= arg1->unk_8 && arg1->unk_8 != 0) {
        arg1->unk_0 &= ~0x100;
    } else {
        step = arg1->unk_20 * (f32)arg2 / 256.0f;
        scaleStep = arg1->unk_28 * (f32)arg2 / 256.0f;
        func_00328990(&arg1->unk_C, &arg1->unk_4, arg2);
        if (arg1->unk_4 > arg1->unk_8)
            arg1->unk_4 = arg1->unk_8;
        arg1->unk_18 += step;
        arg1->unk_20 += scaleStep;
    }

    if (arg1->unk_8 != 0) {
        if (arg1->unk_28 < 0.0f) {
            if (arg1->unk_18 < arg1->unk_14)
                arg1->unk_18 = arg1->unk_14;
        }
        if (arg1->unk_28 > 0.0f) {
            if (arg1->unk_18 > arg1->unk_14)
                arg1->unk_18 = arg1->unk_14;
        }
    }
}

// adds unk_20 * arg2 / 256 to unk_18 when unk_8 is -1; otherwise clears bit 0x80 of unk_0
// once unk_4 reaches unk_8, or steps unk_4 with func_00328990, clamps it to unk_8 and
// adds the same amount to unk_18
void func_00326170(s32 arg0, Obj_00325EC0 *arg1, u32 arg2)
{
    if (arg1->unk_8 == -1) {
        arg1->unk_18 += arg1->unk_20 * (f32)arg2 / 256.0f;
    } else if (arg1->unk_4 >= arg1->unk_8) {
        arg1->unk_0 &= ~0x80;
    } else {
        func_00328990(&arg1->unk_C, &arg1->unk_4, arg2);
        if (arg1->unk_4 > arg1->unk_8)
            arg1->unk_4 = arg1->unk_8;
        arg1->unk_18 += arg1->unk_20 * (f32)arg2 / 256.0f;
    }
}

void func_003262A0(s32 arg0, Obj_003262A0 *arg1, s32 arg2)
{
    f32 f;

    if (arg1->unk_4 >= arg1->unk_8) {
        arg1->unk_0 &= ~0x40;
    } else {
        func_00328990(arg1->unk_C, &arg1->unk_4, arg2);
        if (arg1->unk_8 < arg1->unk_4) {
            arg1->unk_4 = arg1->unk_8;
        }
        f = 1.0f / arg1->unk_8 * arg1->unk_4;
        arg1->unk_18 = arg1->unk_10 * ((1.0f - f) * (1.0f - f)) + arg1->unk_24 * ((1.0f - f) * 2.0f * f) + arg1->unk_14 * (f * f);
    }
}

void func_00326370(s32 arg0, Obj_00326370 *arg1, s32 arg2)
{
    f32 delta;
    f32 f;

    arg1->unk_18 = (arg1->unk_18 - arg1->unk_14) * (f = arg1->unk_20) + (arg1->unk_14 + 0.0f);
    delta = arg1->unk_14 - arg1->unk_18;
    if (!(delta <= 0.25f)) {
        delta = 0.25f;
    }
    if (delta < -0.25f) {
        delta = -0.25f;
    }
    arg1->unk_18 += delta;
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00325D40", func_003263F0);

// Steps the counter at +0x4 toward +0x8 with func_00328990 and sets +0x18 between +0x10 and
// +0x14 by the weight func_00325D40 returns for the counter. When the counter has reached its
// end, it clears bit 0x8 of +0x0 and sets +0x18 to +0x14.
void func_003264A0(s32 arg0, Obj_00325EC0 *arg1, u32 arg2)
{
    f32 end;
    f32 weight;

    if (arg1->unk_4 >= arg1->unk_8) {
        arg1->unk_0 &= ~0x8;
        end = arg1->unk_14;
        if (arg1->unk_18 != end)
            arg1->unk_18 = end;
    } else {
        func_00328990(&arg1->unk_C, &arg1->unk_4, arg2);
        if (arg1->unk_4 > arg1->unk_8)
            arg1->unk_4 = arg1->unk_8;
        weight = func_00325D40(arg1->unk_4, arg1->unk_8, 8);
        arg1->unk_18 = arg1->unk_10 + weight * (arg1->unk_14 - arg1->unk_10);
    }
}

// Steps the counter at +0x4 toward +0x8 with func_00328990 and sets +0x18 between +0x10 and
// +0x14 by the weight func_00325D40 returns for the counter. When the counter has reached its
// end, it clears bit 0x4 of +0x0 and sets +0x18 to +0x14.
void func_00326560(s32 arg0, Obj_00325EC0 *arg1, u32 arg2)
{
    f32 end;
    f32 weight;

    if (arg1->unk_4 >= arg1->unk_8) {
        arg1->unk_0 &= ~0x4;
        end = arg1->unk_14;
        if (arg1->unk_18 != end)
            arg1->unk_18 = end;
    } else {
        func_00328990(&arg1->unk_C, &arg1->unk_4, arg2);
        if (arg1->unk_4 > arg1->unk_8)
            arg1->unk_4 = arg1->unk_8;
        weight = func_00325D40(arg1->unk_4, arg1->unk_8, 4);
        arg1->unk_18 = arg1->unk_10 + weight * (arg1->unk_14 - arg1->unk_10);
    }
}

// Steps the counter at +0x4 toward +0x8 with func_00328990 and sets +0x18 between +0x10 and
// +0x14 by the weight func_00325D40 returns for the counter. When the counter has reached its
// end, it starts again at 0 and +0x10 and +0x14 change places.
void func_00326620(s32 arg0, Obj_00325EC0 *arg1, u32 arg2)
{
    f32 swap;
    f32 weight;

    if (arg1->unk_4 >= arg1->unk_8) {
        arg1->unk_4 = 0;
        swap = arg1->unk_14;
        arg1->unk_14 = arg1->unk_10;
        arg1->unk_10 = swap;
    } else {
        func_00328990(&arg1->unk_C, &arg1->unk_4, arg2);
        if (arg1->unk_4 > arg1->unk_8)
            arg1->unk_4 = arg1->unk_8;
        weight = func_00325D40(arg1->unk_4, arg1->unk_8, 2);
        arg1->unk_18 = arg1->unk_10 + weight * (arg1->unk_14 - arg1->unk_10);
    }
}

// Steps the counter at +0x4 toward +0x8 with func_00328990 and sets +0x18 between +0x10 and
// +0x14 by the weight func_00325D40 returns for the counter. When the counter has reached its
// end, it clears bit 0x2 of +0x0 and sets +0x18 to +0x14.
void func_003266C0(s32 arg0, Obj_00325EC0 *arg1, u32 arg2)
{
    f32 end;
    f32 weight;

    if (arg1->unk_4 >= arg1->unk_8) {
        arg1->unk_0 &= ~0x2;
        end = arg1->unk_14;
        if (arg1->unk_18 != end)
            arg1->unk_18 = end;
    } else {
        func_00328990(&arg1->unk_C, &arg1->unk_4, arg2);
        if (arg1->unk_4 > arg1->unk_8)
            arg1->unk_4 = arg1->unk_8;
        weight = func_00325D40(arg1->unk_4, arg1->unk_8, 2);
        arg1->unk_18 = arg1->unk_10 + weight * (arg1->unk_14 - arg1->unk_10);
    }
}

INCLUDE_ASM("asm/nonmatchings/game_01/unit_00325D40", func_00326780);

// Steps the counter at +0x4 toward +0x8, then blends the four bytes at +0x24 from +0x1C
// toward +0x20 by a weight that runs from +0x14 to +0x18 (256 is the whole step). When the
// counter reaches its end, +0x1C and +0x20 change places and the counter starts again at 0.
void func_003269A0(s32 arg0, Obj_003269A0 *arg1, s32 arg2)
{
    Sub_003269A0 from;
    Sub_003269A0 to;
    s32 pos;
    s32 len;
    s32 blend;
    s32 i;
    Sub_003269A0 swap;

    if (arg1->unk_4 < arg1->unk_8) {
        func_00328990(&arg1->unk_10, &arg1->unk_4, arg2);
        if (arg1->unk_4 > arg1->unk_8) {
            arg1->unk_4 = arg1->unk_8;
        }
        pos = arg1->unk_4 - arg1->unk_C;
        len = arg1->unk_8 - arg1->unk_C;
        if (pos < 0) {
            pos = 0;
        }
        blend = arg1->unk_14 + pos * (arg1->unk_18 - arg1->unk_14) / len;
        from.w0 = arg1->unk_1C.w0;
        to.w0 = arg1->unk_20.w0;
        if (pos >= len) {
            for (i = 0; i < 4; i++) {
                arg1->unk_24.b0[i] = to.b0[i];
            }
        } else {
            for (i = 0; i < 4; i++) {
                arg1->unk_24.b0[i] = from.b0[i] + blend * (to.b0[i] - from.b0[i]) / 256;
            }
        }
    }
    if (arg1->unk_4 >= arg1->unk_8) {
        swap = arg1->unk_20;
        arg1->unk_20 = arg1->unk_1C;
        arg1->unk_1C = swap;
        arg1->unk_4 = 0;
    }
}

void func_00326B40(s32 arg0, Obj_003269A0 *arg1, s32 arg2)
{
    Sub_003269A0 from;
    Sub_003269A0 to;
    s32 pos;
    s32 len;
    s32 t;

    if (arg1->unk_4 < arg1->unk_8) {
        func_00328990(&arg1->unk_10, &arg1->unk_4, arg2);
        if (arg1->unk_4 > arg1->unk_8) {
            arg1->unk_4 = arg1->unk_8;
            arg1->flags &= ~2;
        }
        pos = arg1->unk_4 - arg1->unk_C;
        len = arg1->unk_8 - arg1->unk_C;
        if (pos < 0) {
            pos = 0;
        }
        t = arg1->unk_14 + pos * (arg1->unk_18 - arg1->unk_14) / len;
        from.w0 = arg1->unk_1C.w0;
        to.w0 = arg1->unk_20.w0;
        if (pos >= len) {
            arg1->unk_24.b0[0] = to.b0[0];
            arg1->unk_24.b0[1] = to.b0[1];
            arg1->unk_24.b0[2] = to.b0[2];
            arg1->unk_24.b0[3] = to.b0[3];
        } else {
            arg1->unk_24.b0[0] = from.b0[0] + t * (to.b0[0] - from.b0[0]) / 256;
            arg1->unk_24.b0[1] = from.b0[1] + t * (to.b0[1] - from.b0[1]) / 256;
            arg1->unk_24.b0[2] = from.b0[2] + t * (to.b0[2] - from.b0[2]) / 256;
            arg1->unk_24.b0[3] = from.b0[3] + t * (to.b0[3] - from.b0[3]) / 256;
        }
    }
}

/* Walks the four 0x28-byte entries at +0x1EC and, for each entry whose word at +0x0 is
   set, calls func_00326B40 when bit 0x2 is set and then func_003269A0 when bit 0x4 is set. */
void func_00326CD0(s32 arg0, Obj_00326CD0 *arg1, s32 arg2)
{
    s32 i;
    Obj_003269A0 *entry;

    for (i = 0; i < 4; i++) {
        entry = &arg1->unk_1EC[i];
        if (entry->flags != 0) {
            if (entry->flags & 2) {
                func_00326B40(arg0, entry, arg2);
            }
            if (entry->flags & 4) {
                func_003269A0(arg0, entry, arg2);
            }
        }
    }
}

void func_00326D90(Obj_00326DB0 *arg0)
{
    arg0->unk_24 &= ~2;
    arg0->unk_18 = 0;
}
