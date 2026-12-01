#include "decompdecomp_sync_484d78cb3663be7526ad.h"
#line 1 "func.c"
typedef struct { char p0[0x24]; f32 f24; char p28[0xC]; s32 f34; s32 f38; char p3C[0x30]; f32 f6C; f32 f70; char p74[0x2E]; u16 fA2; u16 fA4; char pA6[0x16]; u8 fBC; char pBD[0x1E]; u8 fDB; char pDC[4]; s32 a0[4]; s32 a1[4]; s32 a2[4]; u16 h1[4]; u16 h2[4]; u8 b1[4]; u8 b2[4]; u8 b3[4]; } Rec;
s32 func_8008602C(void *arg0, s32 arg1) { s32 sp0;
    sp0 = ((Rec *)arg0)->fDB - 1;
    if (((Rec *)arg0)->b1[sp0] != 0xFF) {
        if ((u8)(--((Rec *)arg0)->b1[sp0]) == 0) { ((Rec *)arg0)->fDB = (u8)sp0; sp0 = -1; }
    }
    if (sp0 > -1) {
        arg1 = ((Rec *)arg0)->a0[sp0];
        ((Rec *)arg0)->f38 = ((Rec *)arg0)->a1[sp0];
        ((Rec *)arg0)->f34 = ((Rec *)arg0)->a2[sp0];
        ((Rec *)arg0)->fBC = ((Rec *)arg0)->b2[sp0];
        ((Rec *)arg0)->f70 = (f32)((Rec *)arg0)->b3[sp0];
        ((Rec *)arg0)->fA2 = ((Rec *)arg0)->h1[sp0];
        ((Rec *)arg0)->fA4 = ((Rec *)arg0)->h2[sp0];
        ((Rec *)arg0)->f24 = ((Rec *)arg0)->f70 * ((Rec *)arg0)->f6C;
    }
    return arg1;
}

