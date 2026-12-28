#include "common.h"
#include "eekernel.h"
#include "types.h"

#include "game_00/adxowner.h"
#include "game_00/tbl_0051E444.h"
#include "game_00/unit_0015AB90.h"

int func_0013B9C8(void *p);

extern s32 D_00527820[];

extern void func_0021D030(void *);

extern s32 gChangeThreadPriorityResult;

void RotateThreadReadyQueue(s32);

extern s32 D_003DF610[];

extern s32 D_003DF630[];

extern s32 D_005275A8;

extern s32 D_005275B8;

extern s32 D_005275C0;

extern s32 D_005275D0[];

extern s32 D_00527940;

void func_00209A30(s32, s32);

void func_00209910(void);

void func_0020A260(s32);

void func_0020A380(s32);

void func_0021DC80(s32, s32, s32, s32, s32);

void func_0021E7B0(s32);

void func_0015B6A0(void);

void func_00253870(void);

s32 func_002543F0(s32);

void func_00254760(s32, s32, s32, s32, f32, f32, s32);

void sceGsResetPath(void);

void sceDmaReset(s32);

void sceGsResetGraph(s32, s32, s32, s32);

void sceGsSetDefDBuff(s32 *, s32, s32, s32, s32, s32, s32);

int sceGsSyncPath(s32, s32);

void FlushCache(s32);

extern s32 D_00527880[];

extern s32 D_00527948;

extern s32 D_00527950[];

extern s32 D_00527998;

void func_0021E040();

void func_0021E0F0();

extern s32 D_00527800[];

extern s32 gAddDmacHandlerResult;

extern s32 gCreateThreadResult;

extern s32 D_005279A0;

extern s32 D_005279A8;

extern s32 D_005279B0;

extern s32 D_005279B8;

extern s32 D_005279C8;

extern s32 D_005279D0;

extern s32 D_005279D8;

extern s32 D_005279E0;

extern s32 _gp[];

typedef struct Obj_0021E0F0 {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ void *unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
    /* 0x10 */ void *unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ u8 pad_18[8];
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ u8 pad_24[0xC];
} Obj_0021E0F0;

void func_0021D640();

int func_0021D690(void);

void func_0021EE00();

void func_0021EEE0();

void func_00220C20();

void func_0021F160(s32);

void sceMpegInit(void);

void func_00220EE0(void *, s32, s32, s32, s32, s32, s32, s32);

s32 func_0021D510(void *, s32, s32, s32);

int mpegAddStrCallback(void *, int, int, void *, void *);

void func_002211B0(void *, u32, s32, s32);

s32 CreateThread(void *);

s32 StartThread(s32, void *);

s32 func_0021F650(void *, s32);

void sceGsSyncVCallback(void *);

s32 AddDmacHandler(s32, void *, s32);

s32 EnableDmac(s32);

s32 func_0021D1C0(s32 *);

typedef struct Obj_00527620 {
    /* 0x00 */ u64 unk_0_0 : 15;
    /* 0x00 */ u64 unk_0_15 : 1;
    /* 0x00 */ u64 pad_0_16 : 44;
    /* 0x00 */ u64 unk_0_60 : 4;
    /* 0x08 */ u64 unk_8_0 : 4;
    /* 0x08 */ u64 pad_8_4 : 60;
} Obj_00527620;

typedef union Sub_00527620 {
    u128 q0;
    Obj_00527620 w0;
} Sub_00527620;

typedef struct Obj_0021DC80 {
    /* 0x00 */ u8 pad_0[4];
    /* 0x04 */ void *unk_4;
    /* 0x08 */ u8 pad_8[8];
} Obj_0021DC80;

typedef union Sub_0021DC80 {
    u64 w0[2];
    u128 q0;
} Sub_0021DC80;

extern Sub_00527620 D_00527620;

extern u64 D_003DF5E0[2];

extern s32 D_00527630[];

extern u64 D_00527650;

void *func_00120950(s32, s32);

void func_00120B78(void *);

void *sceDmaGetChan(s32);

void sceDmaSend(void *, void *);

s32 sceGsSetDefDrawEnv(void *, s16, s16, s16, s16, s16);

s32 sceGsPutDrawEnv(void *);

void func_0011D388(Obj_0021DC80 *, void *);

void func_0011D398(Obj_0021DC80 *);

void func_0011D3A8(Obj_0021DC80 *);

void func_0011D510(Obj_0021DC80 *, s32, s32, s32);

void sceGifPkOpenGifTag(Obj_0021DC80 *, u128);

void sceGifPkAddGsAD(Obj_0021DC80 *, s32, u64);

void sceGifPkCloseGifTag(Obj_0021DC80 *);

typedef struct Obj_0021D690 {
    /* 0x00000 */ s32 unk_0;
    /* 0x00004 */ u8 pad_4[0x3C];
    /* 0x00040 */ u8 unk_40[0x1AB00];
    /* 0x1AB40 */ u8 unk_1AB40[0x1AB00];
} Obj_0021D690;

extern s32 D_00527580;

extern s32 D_00527588;

extern s32 D_00527590;

extern volatile s32 D_00527598;

extern volatile s32 D_005275A0;

extern s32 D_00527720[];

void sceGsSwapDBuff(s32 *, s32);

void func_0013E810(s32);

Obj_0021D690 *func_00221000(s32 *);

void func_00102520(u32, s32, s32, s16);

u32 func_0021D870(u32 arg0);

typedef struct Obj_0021F0A0 {
    /* 0x000000 */ u8 unk_0[0x460000];
    /* 0x460000 */ s32 unk_460000;
    /* 0x460004 */ s32 unk_460004;
    /* 0x460008 */ s32 unk_460008;
} Obj_0021F0A0;

typedef struct Obj_0021DF50 {
    u8 unk_0[8];
    s32 unk_8;
    u8 unk_C[0xA8];
    s32 unk_B4;
    s64 unk_B8;
} Obj_0021DF50;

s32 func_0021E340(Obj_0021DF50 *arg0, Obj_0021F0A0 *arg1, s32 *arg2);

extern char D_00501ED0[];

f32 func_0020A3D0(s64 *, s32);

void sceMpegGetPictureAbort(Obj_0021DF50 *);

void func_00220E40(s32 *);

void func_0021E030(char *arg0);

extern s32 gThreadId;

s32 DeleteThread(s32);

s32 DisableDmac(s32);

s32 RemoveDmacHandler(s32, s32);

s32 TerminateThread(s32);

void func_0021D4D0(s32 *);

void func_0021F5E0(s32 *);

void func_00220E50(s32 *);

void func_002211A0(s32 *);

extern u64 D_003DF5F0;

extern u64 D_003DF5F8;

extern u64 D_003DF600;

extern u64 D_003DF608;

void func_0011D400(Obj_0021DC80 *, s32, s32, s32);

void func_0011D478(Obj_0021DC80 *, u32, s32, s32, s32, s32);

u64 *func_0011D588(Obj_0021DC80 *, s32);

u32 func_0021DC70(u32 arg0);

extern s32 D_00522EA4;

extern s32 D_00523D94;

extern s32 D_005275B0;

void func_0013E828(void);

void func_0015AB90(void);

s32 func_0015AFD0(s32);

s32 func_0015B2C0(s32);

void func_0015B340(s32);

void func_0020F650(void);

void func_0021D320(s32 *);

void func_0021D370(s32 *);

void func_0021D5E0(void);

void func_0021D5F0(int);

void func_0021F000(Obj_0021F0A0 *, s32);

s32 func_0021F110(Obj_0021F0A0 *, s32 *);

int func_0021F570(s32 *, s32, s32);

int func_00220C90(Obj_0021DF50 *);

int func_00220CD0(Obj_0021DF50 *);

int func_00220E30(Obj_0021DF50 *);

int func_00221170(s32 *);

int func_002542F0(s32);

void func_00254520(s32);

s32 sceMpegDemuxPssRing(Obj_0021DF50 *, u8 *, s32, u8 *, s32);

extern s32 D_005279C0;

s32 ChangeThreadPriority(s32 threadId, s32 priority);

s32 GetThreadId(void);

void func_0021E8E0(s32);

/* 1 once the decoder holds no picture that is still to be shown, or 0 */
static inline s32 inline_0021E340(Obj_0021DF50 *arg0)
{
    return !(func_00220CD0(arg0) != 0);
}

s32 func_0021F040(Obj_0021F0A0 *arg0, u8 **arg1);

s32 func_0021F0A0(Obj_0021F0A0 *arg0, s32 arg1);

/* Swap the display buffer and send its DMA packet when the GS path is idle.
   Channel 2 sends the packet. Both exits use ExitHandler to restore interrupts. */
int func_0021D690(void)
{
    void *chan;
    Obj_0021D690 *p;
    u32 address;

    chan = sceDmaGetChan(2);
    func_0013E810(0);
    if (D_00527580 != 0) {
        D_00527588++;
        D_005275A0 = sceGsSyncPath(1, 0);
        if (D_005275A0 == 0) {
            p = func_00221000(D_00527800);
            if (p == 0) {
                asm {
                    sync
                    ei
                }
                return 0;
            }
            /* bit 13 of the GS CSR (0x12001000): the field being displayed */
            D_00527598 = (*(volatile u64 *)0x12001000 >> 13) & 1;
            if (D_00527598 & 1) {
                address = func_0021D870((u32)D_00527720);
            } else {
                address = func_0021D870((u32)D_00527630);
            }
            /* Both coordinates use the GS origin at 2048. */
            func_00102520(address, 0x800, 0x800, D_00527598 ^ 1);
            if (D_00527598 == 0 && p->unk_0 == 2) {
                sceGsSwapDBuff(D_005275D0, 0);
                sceGsSyncPath(0, 0);
                sceDmaSend(chan, p->unk_40);
                p->unk_0 = 1;
            } else if (D_00527598 == 1 && p->unk_0 == 1) {
                sceGsSwapDBuff(D_005275D0, 1);
                sceGsSyncPath(0, 0);
                sceDmaSend(chan, p->unk_1AB40);
                p->unk_0 = 0;
                D_00527590 = 1;
            }
        }
    }
    asm {
        sync
        ei
    }
    return 0;
}

/* Map the low 28 address bits into the EE's uncached RAM window at 0x20000000. */
u32 func_0021D870(u32 arg0)
{
    return (arg0 & 0x0FFFFFFF) | 0x20000000;
}

// builds in arg0 the packet that shows the decoded picture arg1, arg3 by arg4 pixels: unless arg2 is set it first copies
// the picture's blocks of 16 by 16 pixels into video memory behind the two frame buffers, then draws one sprite with it
void func_0021D890(u32 arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 columns = arg3 >> 4;
    s32 rows = arg4 >> 4;
    Obj_0021DC80 pk;
    Sub_0021DC80 loadTag;
    Sub_0021DC80 drawTag;
    u64 *header;
    u32 base;
    s32 texture;
    s32 top;
    s32 height;
    s32 i;
    s32 j;

    // !FAKE: probably two local u64 giftags initialised in place; the initialisers compile to constants of their own, not these
    loadTag.w0[0] = D_003DF5F0;
    loadTag.w0[1] = D_003DF5F8;
    drawTag.w0[0] = D_003DF600;
    drawTag.w0[1] = D_003DF608;
    func_0011D388(&pk, (void *)func_0021D870(arg0));
    func_0011D398(&pk);
    if (arg2 == 0) {
        base = (D_005275B8 + 0x1F) / 32 * 0xA000 / 64;
        func_0011D400(&pk, 0, 0, 0);
        sceGifPkOpenGifTag(&pk, loadTag.q0);
        sceGifPkAddGsAD(&pk, 0x50, ((u64)base << 32) | ((u64)10 << 48));
        sceGifPkAddGsAD(&pk, 0x52, (u64)0x10 | ((u64)0x10 << 32));
        sceGifPkCloseGifTag(&pk);
        for (i = 0; i < columns; i++) {
            for (j = 0; j < rows; j++) {
                func_0011D400(&pk, 0, 0, 0);
                sceGifPkOpenGifTag(&pk, loadTag.q0);
                sceGifPkAddGsAD(&pk, 0x51, ((u64)(u32)(i * 16) << 32) | ((u64)(u32)(j * 16) << 48));
                sceGifPkAddGsAD(&pk, 0x53, 0);
                sceGifPkCloseGifTag(&pk);
                header = func_0011D588(&pk, 4);
                header[0] = (u64)0x40 | ((u64)0x8000000 << 32);
                header[1] = 0;
                func_0011D478(&pk, func_0021DC70(arg1), 0x40, 0, 0, 0);
                arg1 += 0x400;
            }
        }
    }
    top = (0x800 - D_005275C0 / 2) * 16;
    height = D_005275C0 * 16;
    func_0011D510(&pk, 0, 0, 0);
    sceGifPkOpenGifTag(&pk, drawTag.q0);
    sceGifPkAddGsAD(&pk, 0x3F, 0);
    sceGifPkAddGsAD(&pk, 0x14, 0x60);
    texture = (D_005275B8 + 0x1F) / 32 * 0xA000 / 64;
    sceGifPkAddGsAD(&pk, 6, (u64)texture | ((u64)10 << 14) | ((u64)10 << 26) | ((u64)10 << 30) | ((u64)1 << 35));
    sceGifPkAddGsAD(&pk, 0, 0x116);
    sceGifPkAddGsAD(&pk, 3, 8 | (8 << 16));
    sceGifPkAddGsAD(&pk, 5, (u64)0x6C00 | ((u64)top << 16));
    sceGifPkAddGsAD(&pk, 3, (u64)(arg3 * 16 + 8) | ((u64)(arg4 * 16 + 8) << 16));
    sceGifPkAddGsAD(&pk, 5, (u64)0x9400 | ((u64)(top + height) << 16));
    sceGifPkCloseGifTag(&pk);
    func_0011D3A8(&pk);
}

u32 func_0021DC70(u32 arg0)
{
    return arg0 & 0x0FFFFFFF;
}

void func_0021DC80(s32 r, s32 g, s32 b, s32 w, s32 h)
{
    Sub_0021DC80 tag;
    Obj_0021DC80 pk;
    void *buf;
    void *chan;

    // !FAKE: probably a local u64 giftag[2] initialised in place; the initialiser compiles to a constant of its own, not this one
    tag.w0[0] = D_003DF5E0[0];
    tag.w0[1] = D_003DF5E0[1];
    buf = func_00120950(0x10, 0x60);
    chan = sceDmaGetChan(2);

    D_00527620.q0 = 0;
    asm {
        sync
    }
    D_00527620.w0.unk_0_0 = 8;
    D_00527620.w0.unk_0_15 = 1;
    D_00527620.w0.unk_0_60 = 1;
    D_00527620.w0.unk_8_0 = 0xE;
    sceGsSetDefDrawEnv(D_00527630, 0, w, ((h / 2 + 31) / 32 + (h + 31) / 32) * 64, 0, 0);
    D_00527650 = 0;
    FlushCache(0);
    sceGsSyncPath(0, 0);
    sceGsPutDrawEnv(&D_00527620);

    func_0011D388(&pk, buf);
    func_0011D398(&pk);
    func_0011D510(&pk, 0, 0, 0);
    sceGifPkOpenGifTag(&pk, tag.q0);
    sceGifPkAddGsAD(&pk, 0, 6);
    sceGifPkAddGsAD(&pk, 1, (u64)r | ((u64)g << 8) | ((u64)b << 16));
    sceGifPkAddGsAD(&pk, 5, 0);
    sceGifPkAddGsAD(&pk, 5, (u64)0x2800 | ((u64)0x8C00 << 16));
    sceGifPkCloseGifTag(&pk);
    func_0011D3A8(&pk);
    FlushCache(0);
    sceGsSyncPath(0, 0);
    sceDmaSend(chan, pk.unk_4);
    sceGsSyncPath(0, 0);
    func_00120B78(buf);
}

int func_0021DF20(Obj38 *obj)
{
    switch (func_0013B9C8(obj->unk_34)) {
    case 4:
        return 1;
    }
    return 0;
}

// Once unk_B4 is past 0x400 and more than 3,000,000 (probably microseconds: 3 seconds) have passed since
// unk_B8, passes a message to func_0021E030, aborts the picture being decoded and sets unk_B4 back to 0
void func_0021DF50(Obj_0021DF50 *arg0)
{
    if (arg0->unk_B4 > 0x400) {
        if (func_0020A3D0(&arg0->unk_B8, 1) > 3000000.0f) {
            func_0021E030(D_00501ED0);
            sceMpegGetPictureAbort(arg0);
            func_00220E40(D_00527880);
            arg0->unk_B4 = 0;
        }
    }
}

int func_0021DFE0(Obj_0021E0F0 *arg0)
{
    if (D_00527940 != -1 && D_00527940 < arg0->unk_08) {
        return 1;
    }
    return 0;
}

void func_0021E020(void)
{
    func_0021D030(D_00527820);
}

void func_0021E030(char *arg0)
{
}

// stops the movie playback: ends its two threads, takes back the DMA and vertical blank handlers and closes the parts
void func_0021E040(void)
{
    func_0021F160(D_00527998);
    func_002211A0(D_00527800);
    TerminateThread(gCreateThreadResult);
    DeleteThread(gCreateThreadResult);
    TerminateThread(gThreadId);
    DeleteThread(gThreadId);
    DisableDmac(2);
    RemoveDmacHandler(2, gAddDmacHandlerResult);
    sceGsSyncVCallback(0);
    func_00220E50(D_00527880);
    if (D_005275A8 != 0) {
        func_0021D4D0(D_00527820);
    }
    func_0021F5E0(D_00527950);
}

void func_0021E0F0(s32 arg0)
{
    Obj_0021E0F0 param;

    /* the DMAC's D_CTRL and D_STAT registers */
    *(s32 *)0x1000E000 |= 3;
    *(s32 *)0x1000E010 = 4;
    func_0021F160(D_00527998);
    sceMpegInit();
    func_00220EE0(D_00527880, D_005279C8, 0x13D800, D_005279B0, D_005279D0, 0x100, D_005279A0, 0x200);
    if (D_005275A8 != 0) {
        func_0021D510(D_00527820, D_005279B8, 0xC000, 0x6000);
    }
    mpegAddStrCallback(D_00527880, 0, 0, func_0021EEE0, (void *)D_00527998);
    if (D_005275A8 != 0) {
        mpegAddStrCallback(D_00527880, 2, 0, func_0021EE00, (void *)D_00527998);
    }
    func_002211B0(D_00527800, func_0021D870(D_005279E0), D_005279D8, 2);
    param.unk_20 = 0;
    param.unk_04 = func_00220C20;
    param.unk_08 = D_005279A8;
    param.unk_0C = 0x4000;
    param.unk_14 = gChangeThreadPriorityResult;
    param.unk_10 = _gp;
    gCreateThreadResult = CreateThread(&param);
    StartThread(gCreateThreadResult, D_00527880);
    while (!func_0021F650(D_00527950, arg0)) {
        DelayThread(0x1046);
    }
    sceGsSyncVCallback(func_0021D690);
    gAddDmacHandlerResult = AddDmacHandler(2, func_0021D640, 0);
    EnableDmac(2);
}

s32 func_0021E300(void)
{
    if (D_005275A8 != 0) {
        return func_0021D1C0(D_00527820);
    }
    return 1;
}

void func_0021E330(void)
{
    RotateThreadReadyQueue(gChangeThreadPriorityResult);
}

// plays one movie: reads the file arg2 into the ring buffer arg1 and hands the buffer's bytes to the decoder arg0 until
// at most 0x800 bytes of the file are left, the decoder ends or a read fails; a frame waits 0x1046 microseconds while the
// sound is behind the picture. Then it waits until the decoder has shown what it holds, and stops the sound
s32 func_0021E340(Obj_0021DF50 *arg0, Obj_0021F0A0 *arg1, s32 *arg2)
{
    s32 *target;
    s32 unread;
    s32 undecoded;
    s32 count;
    s32 started = 0;
    s32 room;
    s32 played;
    u8 *data;
    s32 used;
    s32 size;
    s32 late = 0;
    s32 aborted = 0;

    unread = arg2[1];
    undecoded = unread;
    arg0->unk_B4 = 0;
    D_005275B0 = 0;
    while (undecoded > 0x800 && func_00220E30(arg0) != 3 && D_005275B0 != -1) {
        if (func_0021DF20((Obj38 *)arg2) != 0 && aborted == 0) {
            func_00220E40(D_00527880);
            aborted = 1;
        }
        D_00523D94++;
        func_0020F650();
        if (func_0021DFE0((Obj_0021E0F0 *)arg0) != 0) {
            if (D_00522EA4 & 0x860) {
                func_00220E40(D_00527880);
            }
            func_0021DF50(arg0);
        }
        if (late > 0) {
            DelayThread(0x1046);
        }
        room = func_0021F110(arg1, (s32 *)&target);
        if (unread > 0 && room >= 0xE0000) {
            count = func_0021F570(arg2, (s32)target, 0xE0000);
            if (D_005275B0 != 0) {
                continue;
            }
            if (count != 0) {
                func_0021F0A0(arg1, count);
                unread -= count;
            }
        }
        func_0021E330();
        size = func_0021F040(arg1, &data);
        if (size > 0) {
            used = sceMpegDemuxPssRing(arg0, data, size, arg1->unk_0, arg1->unk_460008);
            if (used != 0) {
                func_0021F000(arg1, used);
                undecoded -= used;
            }
        }
        if (D_005275A8 != 0) {
            func_0021E020();
        } else {
            played = func_0015AFD0(0);
        }
        if (started == 0) {
            if (func_00221170(D_00527800) != 0 && func_0021E300() != 0) {
                func_0021D5F0(1);
                if (D_005275A8 != 0) {
                    func_0021D370(D_00527820);
                } else {
                    func_00254520(0);
                }
                started = 1;
            }
        }
        if ((D_005275A8 == 0 && func_002542F0(0) == 1) || func_0015B2C0(0) == 1) {
            if (arg0->unk_8 * 2 < played) {
                late = -1;
            } else if (late == -1) {
                func_00254520(0);
                late = 0;
            } else if (played < arg0->unk_8 * 2) {
                late = 1;
            } else {
                late = 0;
            }
        }
        func_0013E828();
        func_0015AB90();
    }
    while (inline_0021E340(arg0)) {
        func_0021E330();
    }
    while (func_00220C90(arg0) == 0 && func_00220E30(arg0) != 3) {
        func_0021DF50(arg0);
        func_0021E330();
    }
    func_0021D5E0();
    if (D_005275A8 != 0) {
        func_0021D320(D_00527820);
    } else {
        func_0015B340(0);
    }
    return 1;
}

s32 func_0021E760(s32 arg0)
{
    func_0021E0F0(arg0);
    func_0021E340((Obj_0021DF50 *)D_00527880, (Obj_0021F0A0 *)D_00527998, D_00527950);
    func_0021E040();
    return D_00527948;
}

// plays the movie arg0 when all ten of its buffers could be taken, at the priority gChangeThreadPriorityResult, and gives
// the buffers back
void func_0021E7B0(s32 arg0)
{
    s32 priority;

    func_0021E8E0(1);
    if (D_005279E0 == 0 || D_005279D8 == 0 || D_005279D0 == 0 || D_005279C8 == 0 || D_005279C0 == 0 || D_00527998 == 0
        || D_005279B8 == 0 || D_005279B0 == 0 || D_005279A8 == 0 || D_005279A0 == 0) {
        func_0021E8E0(0);
        return;
    }
    priority = ChangeThreadPriority(GetThreadId(), gChangeThreadPriorityResult);
    func_0021E760(arg0);
    if (priority != gChangeThreadPriorityResult) {
        ChangeThreadPriority(GetThreadId(), priority);
    }
    func_0021E8E0(0);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021D690", func_0021E8E0);

void func_0021EB20(s32 arg0, s32 arg1, s32 arg2)
{
    func_00209A30(D_00524798, 1);
    func_00209910();
    func_0020A260(0);
    sceGsResetPath();
    sceDmaReset(1);
    sceGsResetGraph(0, 1, 2, 1);
    D_005275C0 = 0xE0;
    D_005275B8 = 0xE0;
    func_0021DC80(0, 0, 0, 0x280, 0x1C0);
    sceGsSetDefDBuff(D_005275D0, 0, 0x280, (s16)D_005275C0, 0, 0, 1);
    FlushCache(0);
    func_0015B6A0();
    func_0015AF90(0, 0x1E);
    if (D_005275A8 == 0) {
        func_00254760(3, D_003DF630[arg0], 0, 0, 1.0f, 0.0f, 1);
        for (;;) {
            if (func_002543F0(0) == 3) {
                break;
            }
            func_00253870();
            DelayThread(0x40D8);
        }
    }
    D_00527940 = 0xF;
    func_0021E7B0(D_003DF610[arg0]);
    sceGsSyncPath(0, 0);
    func_0020A260(1);
    func_0015B6A0();
    func_0015AF90(0, 0x3C);
    func_0020A380(3);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021D690", func_0021ECC0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021D690", func_0021EE00);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021D690", func_0021EEE0);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021D690", func_0021F000);

// Stores in *arg1 the address where the ring buffer's filled bytes start and returns
// how many bytes are filled; an empty buffer leaves *arg1 unchanged.
s32 func_0021F040(Obj_0021F0A0 *arg0, u8 **arg1)
{
    if (arg0->unk_460004 != 0) {
        *arg1 = &arg0->unk_0[(arg0->unk_460008 + (arg0->unk_460000 - arg0->unk_460004)) % arg0->unk_460008];
    }
    return arg0->unk_460004;
}

s32 func_0021F0A0(Obj_0021F0A0 *arg0, s32 arg1)
{
    s32 size;
    s32 avail;
    s32 count;

    size = arg0->unk_460008;
    avail = size - arg0->unk_460004;
    count = (arg1 < avail) ? arg1 : avail;
    arg0->unk_460000 = (arg0->unk_460000 + count) % size;
    arg0->unk_460004 = arg0->unk_460004 + count;
    return count;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021D690", func_0021F110);
