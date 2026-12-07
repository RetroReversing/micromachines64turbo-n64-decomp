#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern s32 D_800CCF98;

typedef struct {
    u8 pad0[0x3C];
    s32 m3C;
    s32 m40;
    u8 pad1[0x10];
    s32 m54;
    u8 pad2[0x42];
    u16 m9A;
    u8 pad3[0x16];
    u16 mB2;
    u16 mB4;
    u8 pad4[9];
    u8 mBF;
    u8 mC0;
    u8 pad5[2];
    s8 mC3;
    u8 mC4;
    u8 mC5;
} Rec;

/* Sets the record's target value m54 from its bounds (or to 0x7FFFFFFF when unbounded), latches its state bytes, and mirrors mC5 into D_800CCF98. */ void func_80089D00(Rec *rec) {
    if (rec->m9A != 0x7FFF) {
        if (rec->mB2 != 0) {
            rec->m54 = rec->m40 + (rec->mB2 << 8);
        } else {
            rec->m54 = rec->m3C - (rec->mB4 << 8);
        }
    } else {
        rec->m54 = 0x7FFFFFFF;
    }
    rec->mC4 = rec->mC0;
    rec->mC5 = rec->mBF;
    rec->mC3 = 1;
    D_800CCF98 = rec->mC5;
}

