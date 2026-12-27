#include "common.h"
#include "types.h"
#include "libc.h"

int sceMpegAddStrCallback(void *mp, u8 strType, int ch, void *cb, void *data);

extern void func_002202F0();

typedef struct Obj00220EA0 {
    u8 pad[0x48];
    u8 unk_48;
} Obj00220EA0;

typedef struct Obj00220E90 {
    /* 0x00 */ u8 pad_0[0x48];
    /* 0x48 */ u8 unk_48[0x60];
    /* 0xA8 */ s32 unk_A8;
} Obj00220E90;

extern void func_00220350();

typedef struct Obj {
    unsigned char unk_0[0xA8];
    int unk_A8;
} Obj;

extern int func_0021FC50();

typedef struct Obj00220DD0 {
    u8 pad[0x48];
    u8 unk_48;
} Obj00220DD0;

typedef struct Obj00220E20 {
    u8 pad_00[0xA8];
    s32 unk_A8;
} Obj00220E20;

extern s32 D_005278C8[];

void func_0021FCF0();

void func_00220020();

extern s32 D_00527934;

void func_0021E330();

void func_002200E0();

extern int printf();

extern s32 gFormat_501F28[];

typedef struct Obj002209C0 {
    s32 unk_0;
    s32 unk_4;
} Obj002209C0;

void func_00117230();

void func_0021FCA0();

extern int func_0021F960();

typedef struct Obj00220DE0 {
    u8 pad[0x48];
    s32 unk_48;
} Obj00220DE0;

extern void func_0021F780();

typedef struct Obj002208D0 {
    u8 unk_0[8];
    s64 unk_8;
    s64 unk_10;
} Obj002208D0;

int sceMpegIsRefBuffEmpty(void *mp);

int func_00220DD0(Obj00220DD0 *o);

void func_002205B0(void *, s32, s32, s32, s32, s32);

void sceMpegAddCallback(Obj00220E90 *, s32, s32 (*)(void *, Obj002209C0 *), s32);

s32 sceMpegCreate(Obj00220E90 *, s32, s32);

extern void func_002209F0();

s32 func_00220E20(Obj00220E20 *o, s32 value);

extern s32 D_00527800;

extern volatile s32 D_0052780C;

extern void func_00220440();

extern void func_00221190();

s32 func_00220790(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3, u8 *arg4, s32 arg5, u8 *arg6, s32 arg7)
{
    if (arg1 + arg3 < arg5 + arg7) {
        return 0;
    }
    if (arg5 < arg1) {
        if (arg7 >= arg1 - arg5) {
            memcpy(arg0, arg4, arg5);
            memcpy(arg0 + arg5, arg6, arg1 - arg5);
            memcpy(arg2, arg6 + arg1 - arg5, arg7 - (arg1 - arg5));
        } else {
            memcpy(arg0, arg4, arg5);
            memcpy(arg0 + arg5, arg6, arg7);
        }
    } else {
        memcpy(arg0, arg4, arg1);
        memcpy(arg2, arg4 + arg1, arg5 - arg1);
        memcpy(arg2 + arg5 - arg1, arg6, arg7);
    }
    return arg5 + arg7;
}

int func_002208D0(void *arg0, Obj002208D0 *arg1)
{
    s64 buf[4];

    func_0021F780(D_005278C8, buf);
    arg1->unk_8 = buf[0];
    arg1->unk_10 = buf[1];
    return 1;
}

int func_00220920(void)
{
    func_0021FCF0(D_005278C8);
    return 1;
}

int func_00220950(void)
{
    func_00220020(D_005278C8);
    return 1;
}

int func_00220980(void)
{
    func_0021E330();
    func_002200E0(D_005278C8);
    D_00527934 += 1;
    return 1;
}

int func_002209C0(void *arg0, Obj002209C0 *arg1)
{
    printf(gFormat_501F28, arg1->unk_4);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00220790", func_002209F0);

void func_00220C20(Obj00220E90 *o)
{
    func_00220440(o->unk_48);
    func_00221190(&D_00527800);
    func_002209F0(o);
    // D_0052780C is probably cleared by an interrupt or another thread
    while (D_0052780C != 0) {
    }
    func_00220E20((Obj00220E20 *)o, 3);
}

// returns 1 once no stream data is left (probably what func_00220DD0 counts) and the decoder's reference buffers are empty
int func_00220C90(Obj00220DD0 *o)
{
    return func_00220DD0(o) == 0 && sceMpegIsRefBuffEmpty(o) != 0;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00220790", func_00220CD0);

int func_00220DD0(Obj00220DD0 *o)
{
    return func_0021FC50(&o->unk_48);
}

int func_00220DE0(Obj00220DE0 *o, s64 arg1, s64 arg2, s32 arg3, s32 arg4)
{
    struct {
        s64 unk_0;
        s64 unk_8;
        s32 unk_10;
        s32 unk_14;
    } buf;

    buf.unk_0 = arg1;
    buf.unk_8 = arg2;
    buf.unk_10 = arg3 - o->unk_48;
    buf.unk_14 = arg4;
    return func_0021F960(D_005278C8, &buf);
}

s32 func_00220E20(Obj00220E20 *o, s32 value)
{
    s32 old = o->unk_A8;
    o->unk_A8 = value;
    return old;
}

int func_00220E30(Obj *p)
{
    return p->unk_A8;
}

void func_00220E40(Obj *o)
{
    o->unk_A8 = 1;
}

int func_00220E50(Obj00220EA0 *o)
{
    func_0021FCA0(&o->unk_48);
    func_00117230(o);
    return 1;
}

void func_00220E90(Obj00220E90 *o)
{
    o->unk_A8 = 0;
}

void func_00220EA0(Obj00220EA0 *o, s32 arg1)
{
    func_002202F0(&o->unk_48, arg1);
}

void func_00220EB0(Obj00220EA0 *o, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4)
{
    func_00220350(&o->unk_48, arg1, arg2, arg3, arg4);
}

/* evidence: forwards its five arguments unchanged to sceMpegAddStrCallback and returns 1 */
int mpegAddStrCallback(void *mp, int strType, int ch, void *cb, void *data)
{
    sceMpegAddStrCallback(mp, strType, ch, cb, data);
    return 1;
}

s32 func_00220EE0(Obj00220E90 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7)
{
    sceMpegCreate(arg0, arg1, arg2);
    sceMpegAddCallback(arg0, 0, func_002209C0, 0);
    sceMpegAddCallback(arg0, 1, (s32 (*)(void *, Obj002209C0 *))func_00220980, 0);
    sceMpegAddCallback(arg0, 2, (s32 (*)(void *, Obj002209C0 *))func_00220950, 0);
    sceMpegAddCallback(arg0, 3, (s32 (*)(void *, Obj002209C0 *))func_00220920, 0);
    sceMpegAddCallback(arg0, 5, (s32 (*)(void *, Obj002209C0 *))func_002208D0, 0);
    func_00220E90(arg0);
    func_002205B0(arg0->unk_48, arg3, arg4, arg5, arg6, arg7);
    return 1;
}
