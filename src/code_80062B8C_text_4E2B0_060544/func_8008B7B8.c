#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
typedef struct Ctl {
    u8 p0[4];
    s32 count;
    u8 p8[4];
    s32 *a0c;
    s32 *a10;
    s32 *a14;
    u8 p18[0xC];
    s32 f24;
    s32 flags;
} Ctl;

typedef struct Rec {
    s32 w0;
    s32 w4;
    u8 p8[0x2C];
    s32 f34;
    s32 f38;
    u8 p3c[4];
    u8 p40[4];
    s32 f44;
    u8 p48[0x2C];
    Ctl *f74;
    u8 p78[8];
    s32 f80;
    s32 f84;
    s32 f88;
    s32 f8c;
    u8 p90[0x42];
    u8 fd2;
    u8 pd3[0x5D];
} Rec;

s32 func_8008AEB8(void *);
s32 func_8008B0F0(void *, s32);
void func_8008B450(s32 *, s32, s32);
extern s32 D_800CCF3C;
extern s32 D_800CCF50;
extern s32 D_800CCF58;

s32 func_8008B7B8(void *arg0) {
    Ctl *ctl;
    s32 i;
    s32 n;
    Rec *rec;
    s32 id;

    ctl = arg0;
    n = ctl->count;
    if (ctl->flags == 0) {
        ctl->flags |= 1;
        func_8008B450((s32 *)&ctl->a0c, (s32)arg0, 7);
        func_8008B450(ctl->a0c, (s32)arg0, n);
        func_8008B450(ctl->a10, (s32)arg0, n);
        func_8008B450(ctl->a14, (s32)arg0, n);
    }
    id = D_800CCF50++;
    rec = (Rec *)(D_800CCF3C + func_8008B0F0(ctl, -1) * 0x130);
    func_8008AEB8(rec);
    rec->fd2 = 1;
    rec->w0 = rec->w0 | 3;
    rec->f74 = ctl;
    rec->w4 = rec->f80 = ctl->f24;
    rec->f44 = id;
    for (i = 0; i < n; i++) {
        if (ctl->a0c[i] != 0) {
            rec = (Rec *)(D_800CCF3C + func_8008B0F0(ctl, i) * 0x130);
            func_8008AEB8(rec);
            rec->fd2 = 1;
            rec->w0 = rec->w0 | 1;
            rec->f74 = ctl;
            rec->f38 = rec->f8c = ctl->a10[i];
            rec->f34 = rec->f88 = ctl->a14[i];
            rec->w4 = rec->f80 = ctl->a0c[i];
            rec->f44 = id;
        }
    }
    D_800CCF58 = 0;
    return id;
}

