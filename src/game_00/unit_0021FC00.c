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

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021FC00", func_002200E0);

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

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021FC00", func_00220440);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021FC00", func_002205B0);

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
