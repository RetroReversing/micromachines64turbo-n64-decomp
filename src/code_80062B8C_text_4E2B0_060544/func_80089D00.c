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

void func_80089D00(Rec *arg0) {
    if (arg0->m9A != 0x7FFF) {
        if (arg0->mB2 != 0) {
            arg0->m54 = arg0->m40 + (arg0->mB2 << 8);
        } else {
            arg0->m54 = arg0->m3C - (arg0->mB4 << 8);
        }
    } else {
        arg0->m54 = 0x7FFFFFFF;
    }
    arg0->mC4 = arg0->mC0;
    arg0->mC5 = arg0->mBF;
    arg0->mC3 = 1;
    D_800CCF98 = arg0->mC5;
}

