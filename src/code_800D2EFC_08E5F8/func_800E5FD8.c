#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80058C94(void);
extern s32 D_800CDBE0[];
extern s32 D_800CDC0C[];
s32 func_800E5948(s32, u8);

typedef struct { u8 b[0x2C]; } Tbl;
typedef struct { u8 b[11]; } Tbl11;

u8 func_800E5FD8(s32 arg0, s32 arg1) {
    Tbl sp10;
    Tbl11 sp40;
    u8 temp_s0;
    s32 q;
    s32 idx;
    u8 *p;

    sp10 = *(Tbl *)D_800CDBE0;
    sp40 = *(Tbl11 *)D_800CDC0C;
    q = func_80058C94();
    idx = q / (s32)(0x8000 / (s32)sp40.b[arg1]);
    p = (u8 *)((arg1 << 2) + (s32)&sp10);
    temp_s0 = *(p + idx);
    func_800E5948(arg0, temp_s0);
    return temp_s0;
}

