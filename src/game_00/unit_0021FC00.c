#include "common.h"
#include "eekernel.h"

typedef struct Obj0021FC00 {
    /* 0x00 */ u32 unk_0;
    /* 0x04 */ u32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 counter;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ u32 unk_1C;
    /* 0x20 */ u32 unk_20;
    /* 0x24 */ u32 unk_24;
    /* 0x28 */ u32 unk_28;
    /* 0x2C */ u32 unk_2C;
    /* 0x30 */ u32 unk_30;
    /* 0x34 */ u32 unk_34;
    /* 0x38 */ u32 unk_38;
    /* 0x3C */ u32 unk_3C;
    /* 0x40 */ s32 semaId;
    /* 0x44 */ s32 unk_44;
    /* 0x48 */ s64 unk_48;
} Obj0021FC00;

void func_00220670(s32 arg0);

extern void DeleteSema(s32);

void func_002206D0(s32 arg0);

u32 func_0021DC70(u32 arg0);

u32 func_00220730(Obj0021FC00 *arg0, s32 arg1);

typedef struct Obj_002205B0 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ s32 unk_8;
    /* 0x0C */ u8 unk_C[0xC];
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ u8 unk_1C[0x24];
    /* 0x40 */ s32 unk_40;
    /* 0x44 */ u8 unk_44[4];
    /* 0x48 */ s64 unk_48;
    /* 0x50 */ s32 unk_50;
    /* 0x54 */ s32 unk_54;
} Obj_002205B0;

s32 func_0021D870(s32);

s32 CreateSema(s32 *param);

typedef struct Elem_00220440 {
    /* 0x00 */ s64 unk_0;
    /* 0x08 */ s64 unk_8;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
} Elem_00220440;

typedef struct Obj_00220440 {
    /* 0x00 */ u32 unk_0;
    /* 0x04 */ u32 unk_4;
    /* 0x08 */ s32 count_8;
    /* 0x0C */ s32 unk_C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ u8 unk_18[0x2C];
    /* 0x44 */ s32 unk_44;
    /* 0x48 */ u8 unk_48[8];
    /* 0x50 */ Elem_00220440 *unk_50;
    /* 0x54 */ s32 count_54;
    /* 0x58 */ s32 unk_58;
    /* 0x5C */ s32 unk_5C;
} Obj_00220440;

s32 func_00220440(Obj_00220440 *arg0);

void func_00220640(u64 *arg0, u32 arg1, u32 arg2, u32 arg3);

extern char D_00501F10[];

void func_0021E030(char *);

void func_0021FC00(Obj0021FC00 *obj)
{
    WaitSema(obj->semaId);
    obj->unk_14 = (obj->unk_14 + 0x7FF) / 0x800 * 0x800;
    SignalSema(obj->semaId);
}

int func_0021FC50(Obj0021FC00 *arg0)
{
    int result;

    WaitSema(arg0->semaId);
    result = arg0->unk_14 + (arg0->counter << 11);
    SignalSema(arg0->semaId);
    return result;
}

int func_0021FCA0(Obj0021FC00 *obj)
{
    func_00220670(5);
    *(volatile s32 *)0x1000B420 = 0;
    *(volatile s32 *)0x1000B410 = 0;
    *(volatile s32 *)0x1000B430 = 0;
    DeleteSema(obj->semaId);
    return 1;
}

// restarts the DMA to the IPU from the register values saved in the object. The IPU had not used the last
// quadwords it was sent (unk_38 holds their count), so the toIPU channel (D4) starts that much earlier, in the
// previous 0x800-byte block of the ring at unk_0 when the address crosses into it
int func_0021FCF0(Obj0021FC00 *obj)
{
    u32 bitPos;
    u32 left;
    u32 madr;
    u32 qwc;
    u32 tadr;
    u32 chcr;
    s32 id; // the DMA tag id in the channel's control word: 0 ends the chain (refe), 3 continues it (ref)
    s32 index;
    s32 cur;
    s32 prev;

    WaitSema(obj->semaId);
    bitPos = obj->unk_38 & 0x7F;
    left = ((obj->unk_38 >> 16) & 3) + ((obj->unk_38 >> 8) & 0xF);
    madr = obj->unk_1C - left * 16;
    qwc = obj->unk_24 + left;
    tadr = obj->unk_20;
    chcr = obj->unk_28 | 0x100;

    if (madr < obj->unk_0) {
        qwc = (obj->unk_0 - madr) >> 4;
        madr += obj->unk_8 * 0x800;
        tadr = func_0021DC70(obj->unk_4);
        id = (obj->unk_1C == obj->unk_0 || obj->unk_1C == obj->unk_0 + obj->unk_8 * 0x800) ? 0 : 3;
        chcr = (obj->unk_28 & 0x0FFFFFFF) | (id << 28) | 0x100;
        index = (obj->unk_8 - obj->unk_C) % obj->unk_8;
        if (!(0 <= index && index < obj->counter)) {
            obj->unk_C = obj->unk_8 - 1;
            obj->counter++;
        }
    } else {
        cur = func_00220730(obj, obj->unk_1C);
        prev = func_00220730(obj, madr);
        if (cur != prev) {
            tadr = func_0021DC70(obj->unk_4 + cur * 16);
            qwc = (obj->unk_0 + cur * 0x800 - madr) >> 4;
            id = (obj->unk_0 + (obj->unk_1C - obj->unk_0) % (obj->unk_8 * 0x800)
                  == obj->unk_0 + (obj->unk_C + obj->counter) % obj->unk_8 * 0x800) ? 0 : 3;
            chcr = (obj->unk_28 & 0x0FFFFFFF) | (id << 28) | 0x100;
            index = (prev + obj->unk_8 - obj->unk_C) % obj->unk_8;
            if (!(0 <= index && index < obj->counter)) {
                obj->unk_C = prev;
                obj->counter++;
            }
        }
    }

    if (obj->unk_2C != 0 && obj->unk_30 != 0) {
        *(volatile u32 *)0x1000B010 = obj->unk_2C;
        *(volatile u32 *)0x1000B020 = obj->unk_30;
        func_002206D0(obj->unk_34 | 0x100);
    }
    if (obj->counter != 0) {
        while (*(volatile s32 *)0x10002010 < 0) {
        }
        *(volatile u32 *)0x10002000 = bitPos;
        while (*(volatile s32 *)0x10002010 < 0) {
        }
    }
    *(volatile u32 *)0x1000B410 = madr;
    *(volatile u32 *)0x1000B430 = tadr;
    *(volatile u32 *)0x1000B420 = qwc;
    if (obj->counter != 0) {
        func_00220670(chcr);
    }
    *(volatile u32 *)0x10002010 = obj->unk_3C;
    obj->unk_44 = 1;
    SignalSema(obj->semaId);
    return 1;
}

int func_00220020(Obj0021FC00 *obj)
{
    WaitSema(obj->semaId);
    obj->unk_44 = 0;
    func_00220670(5);
    obj->unk_1C = *(volatile u32 *)0x1000B410;
    obj->unk_20 = *(volatile u32 *)0x1000B430;
    obj->unk_24 = *(volatile u32 *)0x1000B420;
    obj->unk_28 = *(volatile u32 *)0x1000B400;
    while (*(volatile u32 *)0x10002010 & 0xF0) {
    }
    func_002206D0(0);
    obj->unk_2C = *(volatile u32 *)0x1000B010;
    obj->unk_30 = *(volatile u32 *)0x1000B020;
    obj->unk_34 = *(volatile u32 *)0x1000B000;
    obj->unk_38 = *(volatile u32 *)0x10002020;
    obj->unk_3C = *(volatile u32 *)0x10002010;
    SignalSema(obj->semaId);
    return 1;
}

// Queues the complete 0x800-byte blocks that unk_14 counts on the toIPU channel's DMA chain (D4, its
// control word at 0x1000B400) and starts the channel again: the tag that was last, and so ended the chain
// (id 0), now continues it (id 3).
s32 func_002200E0(Obj0021FC00 *o)
{
    s32 blocks;
    s32 i;
    u32 chcr;
    s32 wrote_tail;
    s32 slot;
    s32 hi;

    wrote_tail = 0;
    WaitSema(o->semaId);
    if (o->unk_44 == 0) {
        func_0021E030(D_00501F10);
        SignalSema(o->semaId);
        return 0;
    }
    func_00220670(5);
    chcr = *(volatile u32 *)0x1000B400;
    hi = func_00220730(o, *(volatile u32 *)0x1000B410);
    hi = (hi + o->unk_8 - o->unk_C) % o->unk_8;
    o->unk_C = (o->unk_C + hi) % o->unk_8;
    o->counter -= hi;
    slot = (o->unk_C + o->counter) % o->unk_8;
    blocks = o->unk_14 / 2048;
    o->unk_14 = o->unk_14 % 2048;
    if (blocks > 0) {
        hi = (o->unk_8 + (o->unk_C + o->counter - 1)) % o->unk_8;
        func_00220640((u64 *)(o->unk_4 + hi * 0x10), o->unk_0 + (hi << 11), 3, 0x80);
        wrote_tail = 1;
    }
    for (i = 0; i < blocks; i++) {
        func_00220640((u64 *)(o->unk_4 + slot * 0x10), o->unk_0 + (slot << 11), i == blocks - 1 ? 0 : 3, 0x80);
        slot = (slot + 1) % o->unk_8;
    }
    o->counter += blocks;
    if (o->counter != 0) {
        if (wrote_tail != 0) {
            chcr = (chcr & 0x0FFFFFFF) | 0x30000000;
        }
        func_00220670(chcr | 0x100);
    }
    SignalSema(o->semaId);
    return 1;
}

// adds a byte count to the object's running total and its 64-bit accumulator,
// both under the object's semaphore
void func_002202F0(Obj0021FC00 *obj, s32 size)
{
    WaitSema(obj->semaId);
    obj->unk_14 += size;
    obj->unk_48 += size;
    SignalSema(obj->semaId);
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021FC00", func_00220350);

s32 func_00220440(Obj_00220440 *arg0)
{
    s32 i;

    arg0->unk_C = 0;
    arg0->unk_10 = 0;
    arg0->unk_14 = 0;
    arg0->unk_44 = 1;
    arg0->unk_58 = 0;
    arg0->unk_5C = 0;
    for (i = 0; i < arg0->count_54; i++) {
        arg0->unk_50[i].unk_0 = -1;
        arg0->unk_50[i].unk_8 = -1;
        arg0->unk_50[i].unk_10 = 0;
        arg0->unk_50[i].unk_14 = 0;
    }
    for (i = 0; i < arg0->count_8; i++) {
        func_00220640((u64 *)(arg0->unk_4 + i * 0x10), func_0021DC70(arg0->unk_0 + i * 0x800), 3, 0x80);
    }
    func_00220640((u64 *)(arg0->unk_4 + i * 0x10), func_0021DC70(arg0->unk_4), 2, 0);
    *(s32 *)0x1000B420 = 0;
    *(u32 *)0x1000B410 = func_0021DC70(arg0->unk_0);
    *(u32 *)0x1000B430 = func_0021DC70(arg0->unk_4);
    func_00220670(5);
    return 1;
}

s32 func_002205B0(Obj_002205B0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    s32 param[6];

    arg0->unk_0 = arg1;
    arg0->unk_4 = func_0021D870(arg2);
    arg0->unk_8 = arg3;
    arg0->unk_18 = arg3 << 0xB;
    arg0->unk_50 = arg4;
    arg0->unk_54 = arg5;
    param[2] = 1;
    param[1] = 1;
    arg0->unk_40 = CreateSema(param);
    func_00220440((Obj_00220440 *)arg0);
    arg0->unk_48 = 0;
    return 1;
}

void func_00220640(u64 *arg0, u32 arg1, u32 arg2, u32 arg3)
{
    *arg0 = arg3 | (((u64)arg1 << 32) | ((u64)arg2 << 28));
}

void func_00220670(s32 arg0)
{
    DIntr();
    *(s32 *)0x1000F590 = *(s32 *)0x1000F520 | 0x10000;
    *(s32 *)0x1000B400 = arg0;
    *(s32 *)0x1000F590 = *(s32 *)0x1000F520 & 0xFFFEFFFF;
    EIntr();
}

void func_002206D0(s32 arg0)
{
    DIntr();
    *(s32 *)0x1000F590 = *(s32 *)0x1000F520 | 0x10000;
    *(s32 *)0x1000B000 = arg0;
    *(s32 *)0x1000F590 = *(s32 *)0x1000F520 & 0xFFFEFFFF;
    EIntr();
}

u32 func_00220730(Obj0021FC00 *arg0, s32 arg1)
{
    if (arg1 == func_0021DC70(arg0->unk_4 + (arg0->unk_8 + 1) * 0x10)) {
        return 0;
    }
    return (u32)(arg1 - arg0->unk_0) >> 11;
}
