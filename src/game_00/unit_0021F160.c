#include "common.h"
#include "eekernel.h"
#include "types.h"

#include "game_00/adxowner.h"

void func_0013AA00(void *p);

typedef struct Obj0021F370 {
    u8 pad0[0x30];
    s32 unk30;
} Obj0021F370;

int sceClose(int fd);

typedef struct Obj0021F310 {
    unsigned char pad[0x30];
    s32 unk_30;
} Obj0021F310;

int sceRead(int fd, void *buf, int nbyte);

typedef struct Obj0021F340 {
    u8 unk_0[0x2C];
    int unk_2C;
} Obj0021F340;

int sceCdStStop();

void func_0010B888();

int sceOpen(void *path, int flags);

int sceLseek(int fd, int offset, int whence);

typedef struct Obj0021F4D0 {
    u8 pad_0[0x4];
    s32 unk_4;
    u8 pad_8[0x28];
    s32 unk_30;
} Obj0021F4D0;

extern s32 D_005279E8;

void func_0013B038();

int func_0013B960();

int func_0013B9C8();

typedef struct Elem0021F960 {
    s64 unk_0;
    s64 unk_8;
    s32 unk_10;
    s32 unk_14;
} Elem0021F960;

typedef struct Obj0021F960 {
    u8 pad_0[0x8];
    s32 unk_8;
    u8 pad_C[0x34];
    /* 0x40 */ s32 semaId;
    u8 pad_44[0xC];
    Elem0021F960 *unk_50;
    s32 unk_54;
    s32 unk_58;
    s32 unk_5C;
} Obj0021F960;

s32 func_0015AE00();

void *func_0013A188();

void *func_0013A7D0();

s32 func_0013B6C0();

int func_0021F280(Obj38 *obj, s32 arg1, s32 arg2);

int func_0021FA90(Obj0021F960 *obj, Elem0021F960 *src);

typedef struct Obj_0021F160 {
    u8 pad_0[0x460000];
    s32 unk_460000;
    s32 unk_460004;
    s32 unk_460008;
} Obj_0021F160;

extern s32 D_005275B0;

s32 sceCdStRead(s32, s32, s32, s32 *);

typedef struct Sub_0021F420 {
    /* 0x00 */ s32 unk_0;
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ u8 unk_8[0x1C];
} Sub_0021F420;

typedef struct Obj_0021F420 {
    /* 0x00 */ u8 unk_0[4];
    /* 0x04 */ s32 unk_4;
    /* 0x08 */ Sub_0021F420 unk_8;
    /* 0x2C */ s32 unk_2C;
} Obj_0021F420;

typedef struct Unk_0021F420 {
    /* 0x0 */ u8 unk_0;
    /* 0x1 */ u8 unk_1;
    /* 0x2 */ u8 unk_2;
    /* 0x3 */ u8 pad_3;
} Unk_0021F420;

s32 func_00353FD0(Sub_0021F420 *, char *);

s32 sceCdDiskReady(s32);

s32 sceCdStInit(u32, u32, u32);

s32 sceCdStStart(u32, Unk_0021F420 *);

int sceSifAllocSysMemory(int, int, int);

void func_0021F160(Obj_0021F160 *obj)
{
    obj->unk_460004 = 0;
    obj->unk_460000 = 0;
    obj->unk_460008 = 0x460000;
}

int func_0021F190(Obj38 *obj, s32 arg1, s32 arg2)
{
    int result;
    int ready;

    result = 0;
    if (D_005279E8 != 0) {
        ready = 0;
        switch (func_0013B9C8(obj->unk_34)) {
        case 4:
        case 2:
            ready = 0;
            break;
        case 1:
        case 3:
            ready = 1;
            break;
        }
        if (ready != 0) {
            result = func_0013B960(obj->unk_34) << 11;
            D_005279E8 = 0;
        } else {
            DelayThread(0x1046);
        }
    } else {
        func_0013B038(obj->unk_34, arg2 >> 11, arg1);
        D_005279E8 = 1;
    }
    return result;
}

int func_0021F280(Obj38 *obj, s32 arg1, s32 arg2)
{
    s32 result;
    s32 err;

    for (;;) {
        result = sceCdStRead(arg2 >> 11, arg1, 1, &err);
        if (err) {
            if (err == 0x13) {
                DelayThread(0x1046);
                continue;
            }
            D_005275B0 = 1;
        }
        break;
    }
    return result << 11;
}

int func_0021F310(Obj0021F310 *p, void *buf, int nbyte)
{
    return sceRead(p->unk_30, buf, nbyte);
}

int func_0021F320(Obj38 *obj)
{
    func_0013AA00(obj->unk_34);
    return 1;
}

int func_0021F340(Obj0021F340 *obj)
{
    sceCdStStop();
    func_0010B888(obj->unk_2C);
    return 1;
}

int func_0021F370(Obj0021F370 *obj)
{
    sceClose(obj->unk30);
    return 1;
}

int func_0021F390(Obj38 *obj, s32 arg1)
{
    s32 v;

    v = func_0015AE00(0, arg1);
    if (v == -1) {
        obj->unk_34 = func_0013A188(arg1, 0);
    } else {
        obj->unk_34 = func_0013A7D0(0, v);
    }
    if (obj->unk_34 == 0) {
        return 0;
    }
    obj->unk_4 = func_0013B6C0(obj->unk_34) << 11;
    return 1;
}

// opens the disc file arg1 for streaming: takes a stream buffer of 0x50 sectors on the I/O processor, looks the
// file up and starts reading at its first sector; returns 0 and frees the buffer when the file is not found
int func_0021F420(Obj_0021F420 *arg0, char *arg1)
{
    Unk_0021F420 mode;

    sceCdDiskReady(0);
    arg0->unk_2C = sceSifAllocSysMemory(0, 0x50 * 0x800 + 0x10, 0);
    sceCdStInit(0x50, 5, (arg0->unk_2C + 0xF) & ~0xF);
    if (func_00353FD0(&arg0->unk_8, arg1) == 0) {
        func_0010B888(arg0->unk_2C);
        return 0;
    }
    arg0->unk_4 = arg0->unk_8.unk_4;
    mode.unk_0 = 0;
    mode.unk_1 = 0;
    mode.unk_2 = 0;
    sceCdStStart(arg0->unk_8.unk_0, &mode);
    return 1;
}

int func_0021F4D0(Obj0021F4D0 *obj, void *path)
{
    obj->unk_30 = sceOpen(path, 1);
    if (obj->unk_30 < 0) {
        return 0;
    }
    obj->unk_4 = sceLseek(obj->unk_30, 0, 2);
    if (obj->unk_4 < 0) {
        sceClose(obj->unk_30);
        return 0;
    }
    if (sceLseek(obj->unk_30, 0, 0) < 0) {
        sceClose(obj->unk_30);
        return 0;
    }
    return 1;
}

// Calls one of three functions, chosen by the kind in the object's first word (0, 1 or 3),
// and returns that function's result; any other kind leaves the result undefined.
int func_0021F570(s32 *arg0, s32 arg1, s32 arg2)
{
    switch (*arg0) {
    case 0:
        return func_0021F310((Obj0021F310 *)arg0, (void *)arg1, arg2);
    case 1:
        return func_0021F280((Obj38 *)arg0, arg1, arg2);
    case 3:
        return func_0021F190((Obj38 *)arg0, arg1, arg2);
    }
}

void func_0021F5E0(s32 *arg0)
{
    switch (*arg0) {
    case 0:
        func_0021F370((Obj0021F370 *)arg0);
        break;
    case 1:
        func_0021F340((Obj0021F340 *)arg0);
        break;
    case 3:
        func_0021F320((Obj38 *)arg0);
        break;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021F160", func_0021F650);

INCLUDE_ASM("asm/nonmatchings/game_00/unit_0021F160", func_0021F780);

int func_0021F940(int a0, int a1, int a2, int a3)
{
    return (a0 + a3 - a1) % a3 < a2;
}

int func_0021F960(Obj0021F960 *obj, Elem0021F960 *src)
{
    int ok;
    s64 first;

    ok = 0;
    WaitSema(obj->semaId);
    if (obj->unk_58 < obj->unk_54) {
        func_0021FA90(obj, src);
        first = src->unk_0;
        if (first >= 0 || src->unk_8 >= 0) {
            obj->unk_50[obj->unk_5C].unk_0 = first;
            obj->unk_50[obj->unk_5C].unk_8 = src->unk_8;
            obj->unk_50[obj->unk_5C].unk_10 = src->unk_10;
            obj->unk_50[obj->unk_5C].unk_14 = src->unk_14;
            obj->unk_58 = obj->unk_58 + 1;
            obj->unk_5C = (obj->unk_5C + 1) % obj->unk_54;
        }
        ok = 1;
    }
    SignalSema(obj->semaId);
    return ok;
}

/* Walks the ring of entries from the oldest one and trims each entry's range by the
   part that src's range covers, modulo unk_8 * 0x800; an emptied entry is cleared
   and taken off the count. Stops at the first entry src does not reach. */
int func_0021FA90(Obj0021F960 *obj, Elem0021F960 *src)
{
    Elem0021F960 *e;
    int i;
    int size;
    int more;
    int end;
    int n;
    int count;

    i = (obj->unk_54 + (obj->unk_5C - obj->unk_58)) % obj->unk_54;
    more = 1;
    size = obj->unk_8 * 0x800;
    if (obj->unk_58 > 0) {
        do {
            e = &obj->unk_50[i];
            if (e->unk_14 == 0)
                break;
            if (src->unk_14 == 0)
                break;
            if (func_0021F940(e->unk_10, src->unk_10, src->unk_14, size)) {
                end = src->unk_10 + src->unk_14 - e->unk_10;
                n = (e->unk_14 < end) ? e->unk_14 : end;
                e->unk_10 = (e->unk_10 + n) % size;
                e->unk_14 = e->unk_14 - n;
                if (e->unk_14 == 0) {
                    if (e->unk_0 >= 0) {
                        e->unk_0 = -1;
                        e->unk_8 = -1;
                        e->unk_10 = 0;
                        e->unk_14 = 0;
                    }
                    count = obj->unk_58 - 1;
                    obj->unk_58 = count < 0 ? 0 : count;
                }
            } else {
                more = 0;
            }
            i = (i + 1) % obj->unk_54;
        } while (more);
    }
    return 0;
}
