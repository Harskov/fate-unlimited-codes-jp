#include "common.h"
#include "libc.h"
#include "eekernel.h"
#include "game_00/unit_0015AB90.h"

extern u8 gMode[];

extern u8 D_00522BD1;

extern u8 D_00522BD2;

extern void (*D_00522BC8[])(void);

void func_00206B80(void);

extern u8 D_00522DB0[];

void *func_0020F130();

void func_0020F120();

s32 func_0015AE00();

s32 func_0013A188();

s32 func_0013A7D0();

s32 func_0013B6C0();

void func_0013B038();

void func_0013AA00();

int func_00206A10(int count);

s32 func_00206A80();

s32 sceCdDiskReady(s32 mode);

s32 sceCdRead(u32 lbn, u32 sectors, void *buf, void *mode);

s32 sceCdStandby(void);

s32 sceCdSync(s32 mode);

s32 sceCdGetError(void);

extern s32 D_00522C40;

s32 func_00206430();

s32 func_00206B90();

s32 func_00207010(char *arg0);

extern char D_00501958[];

char *strcat(char *, const char *);

int sceOpen(void *, int);

int sceLseek(int, int, int);

int sceWrite(int fd, void *buf, int nbyte);

int sceClose(int);

extern char D_00501948[];

int sceRead(int fd, void *buf, int nbyte);

typedef struct Obj24 {
    /* 0x00 */ u32 lbn;
    /* 0x04 */ u32 unk_4;
    /* 0x08 */ u8 pad_8[0x1C];
} Obj24;

void func_00206AA0(char *dst, char *src);

s32 func_00353FD0(Obj24 *file, char *path);

void FlushCache(s32);

int toupper(int c);

s32 func_00208120(char *, void *, s32, s32);

int func_002062B0(s32 arg0)
{
    return 0;
}

int func_002062C0(s32 arg0)
{
    return 0;
}

int func_002062D0(char *arg0)
{
    return -2;
}

int func_002062E0(s32 arg0)
{
    return 0;
}

void func_002062F0(s32 arg0, s32 arg1)
{
}

/* Looks the file name up on the disc and puts what the search finds into file, again and again until the drive reports no
   error; returns the file's length rounded up to whole 2048-byte sectors. */
s32 func_00206300(char *name, Obj24 *file)
{
    char path[256];
    s32 missed;
    s32 failed;
    s32 n;

    func_00206AA0(path, name);
    missed = 0;
    failed = 0;
    for (;;) {
        if (func_00353FD0(file, path) == 0) {
            if (missed == 0) {
                missed = 1;
            }
            func_00206A10(1);
            continue;
        }
        n = func_00206A80(file->unk_4);
        if (sceCdGetError() == 0) {
            break;
        }
        if (failed == 0) {
            failed = 1;
        }
        while (!sceCdStandby()) {
            func_00206A10(1);
        }
        while (sceCdSync(1)) {
            func_00206A10(1);
        }
        sceCdDiskReady(0);
    }
    return n << 11;
}

/* Returns the length of the file name rounded up to whole 2048-byte sectors, or searches for ever when the disc does not
   hold it; the search starts again after every error of the drive. */
s32 func_00206430(char *name)
{
    char path[256];
    Obj24 file;
    s32 missed;
    s32 failed;
    s32 n;

    func_00206AA0(path, name);
    missed = 0;
    failed = 0;
    for (;;) {
        if (func_00353FD0(&file, path) == 0) {
            if (missed == 0) {
                missed = 1;
            }
            func_00206A10(1);
            continue;
        }
        n = func_00206A80(file.unk_4);
        if (sceCdGetError() == 0) {
            break;
        }
        if (failed == 0) {
            failed = 1;
        }
        while (!sceCdStandby()) {
            func_00206A10(1);
        }
        while (sceCdSync(1)) {
            func_00206A10(1);
        }
        sceCdDiskReady(0);
    }
    return n << 11;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002062B0", func_00206550);

/* Looks a file up on the disc by name and reads all of it into buf, retrying the
   search, the read and any reported error until the read completes cleanly;
   returns the file's length rounded up to whole 2048-byte sectors. */
s32 func_00206600(char *name, void *buf)
{
    char path[256];
    Obj24 file;
    s32 n;

    func_00206AA0(path, name);
    for (;;) {
        if (func_00353FD0(&file, path) == 0) {
            while (!sceCdStandby()) {
                func_00206A10(1);
            }
            while (sceCdSync(1)) {
                func_00206A10(1);
            }
            sceCdDiskReady(0);
            continue;
        }
        n = func_00206A80(file.unk_4);
        sceCdDiskReady(0);
        if (sceCdRead(file.lbn, n, buf, gMode) == 0) {
            while (!sceCdStandby()) {
                func_00206A10(1);
            }
            while (sceCdSync(1)) {
                func_00206A10(1);
            }
            sceCdDiskReady(0);
            continue;
        }
        while (sceCdSync(1)) {
            func_00206A10(5);
        }
        FlushCache(0);
        if (sceCdGetError() == 0) {
            break;
        }
        sceCdDiskReady(0);
        while (!sceCdStandby()) {
            sceCdGetError();
            func_00206A10(5);
        }
        while (sceCdSync(1)) {
            func_00206A10(1);
        }
        sceCdDiskReady(0);
    }
    return n << 11;
}

/* Reads from the disc with sceCdRead until a read completes without error,
   spinning the drive back up (sceCdStandby) after a failed request or an error;
   returns the sector count from func_00206A80 in bytes (2048 per sector). */
s32 func_00206870(s32 arg0, s32 arg1, s32 arg2)
{
    s32 n;

    n = func_00206A80(arg1);
    for (;;) {
        sceCdDiskReady(0);
        if (sceCdRead(arg0, n, (void *)arg2, gMode) == 0) {
            while (!sceCdStandby()) {
                func_00206A10(1);
            }
            while (sceCdSync(1)) {
                func_00206A10(1);
            }
            continue;
        }
        while (sceCdSync(1)) {
            func_00206A10(1);
        }
        if (sceCdGetError() == 0) {
            break;
        }
        while (!sceCdStandby()) {
            func_00206A10(1);
        }
        while (sceCdSync(1)) {
            func_00206A10(1);
        }
    }
    return n << 11;
}

int func_00206A10(int count)
{
    int i;

    for (i = 0; i < count; i++) {
        D_00522BC8[0]();
    }
    return 0;
}

s32 func_00206A80(u32 arg0)
{
    s32 n;

    n = arg0 >> 11;
    if (arg0 & 0x7FF) {
        n++;
    }
    return n;
}

// builds a disc file name in the ISO 9660 form: a leading backslash, every '/'
// turned into a backslash, every other character passed through toupper
// (probably a case conversion), then the ";1" version suffix
void func_00206AA0(char *dst, char *src)
{
    char *p;
    s32 i;

    p = dst;
    *p++ = '\\';
    for (i = 0; src[i] != 0; i++) {
        if (src[i] == '/') {
            *p++ = '\\';
        } else {
            *p++ = toupper(src[i]);
        }
    }
    p[0] = ';';
    p[1] = '1';
    p[2] = '\0';
}

void func_00206B50(void)
{
    gMode[0] = 0;
    D_00522BD1 = 1;
    D_00522BD2 = 0;
    D_00522BC8[0] = func_00206B80;
}

void func_00206B80(void)
{
    DelayThread(0x40D8);
}

// returns the size of a file under the development host's data folder (the prefix is "host0:data/"), or 0 when it does not open
s32 func_00206B90(char *name)
{
    char path[260];
    s32 fd;
    s32 size;

    strcpy(path, D_00501948);
    strcat(path, name);
    fd = sceOpen(path, 1);
    if (fd < 0) {
        return 0;
    }
    sceLseek(fd, 0, 0);
    size = sceLseek(fd, 0, 2);
    sceClose(fd);
    return size;
}

s32 func_00206C20(char *name)
{
    switch (D_00522C40) {
    case 3:
        return func_00207010((char *)name);
    case 0:
        return func_00206B90(name);
    case 1:
        return func_00206430(name);
    default:
        return 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002062B0", func_00206C90);

// writes a buffer to a file on the development host (the prefix is "host0:"); 0x602 is write-only, create, truncate
s32 func_00206D20(char *name, void *buf, s32 size)
{
    char path[272];
    s32 fd;
    s32 written;

    strcpy(path, D_00501958);
    strcat(path, name);
    fd = sceOpen(path, 0x602);
    sceLseek(fd, 0, 0);
    written = sceWrite(fd, buf, size);
    sceClose(fd);
    return written;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002062B0", func_00206DC0);

// reads part of a file under the development host's data folder (the prefix is "host0:data/")
s32 func_00206ED0(const char *name, void *buf, s32 offset, s32 size)
{
    char path[264];
    s32 fd;
    s32 result;

    strcpy(path, D_00501948);
    strcat(path, name);
    fd = sceOpen(path, 1);
    sceLseek(fd, offset, 0);
    result = sceRead(fd, buf, size);
    sceClose(fd);
    return result;
}

// calls func_00208120 first; when it returns 0 and D_00522C40 holds 0 or 3, reads the file part from the host data folder instead
s32 func_00206F70(char *arg0, void *arg1, s32 arg2, s32 arg3)
{
    s32 result;

    result = func_00208120(arg0, arg1, arg2, arg3);
    if (result != 0)
        return result;

    switch (D_00522C40) {
    case 3:
    case 0:
        return func_00206ED0(arg0, arg1, arg2, arg3);
    case 1:
        break;
    }
    return 0;
}

s32 func_00207010(char *arg0)
{
    s32 v;
    void *h;
    s32 n;

    v = func_0015AE00(2, arg0);
    h = v == -1 ? (void *)func_0013A188(arg0, 0) : (void *)func_0013A7D0(2, v);
    if (h == 0) {
        return 0;
    }
    n = func_0013B6C0(h);
    func_0013AA00(h);
    return n << 11;
}

s32 func_00207090(s32 arg0, void *arg1, s32 arg2)
{
    s32 v;
    s32 h;
    s32 n;
    void *buf;

    v = func_0015AE00(2, arg0);
    if (v == -1) {
        h = func_0013A188(arg0, 0);
    } else {
        h = func_0013A7D0(2, v);
    }
    n = func_0013B6C0(h);
    if ((n << 11) != arg2) {
        buf = func_0020F130(D_00522DB0, n << 11);
        func_0013B038(h, n, buf);
        func_0015ACE0(h, 1);
        func_0013AA00(h);
        memcpy(arg1, buf, arg2);
        func_0020F120(D_00522DB0, buf);
    } else {
        func_0013B038(h, n, arg1);
        func_0015ACE0(h, 1);
        func_0013AA00(h);
    }
    return arg2;
}

// reads a whole file under the development host's data folder; its size comes from a seek to the end
s32 func_002071B0(char *name, void *buf)
{
    char path[260];
    s32 fd;
    s32 size;

    strcpy(path, D_00501948);
    strcat(path, name);
    fd = sceOpen(path, 1);
    size = sceLseek(fd, 0, 2);
    sceLseek(fd, 0, 0);
    sceRead(fd, buf, size);
    sceClose(fd);
    return size;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_002062B0", func_00207250);
