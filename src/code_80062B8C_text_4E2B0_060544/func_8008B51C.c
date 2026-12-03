#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
s32 func_8008AEB8(void *);
extern s32 D_800CCF50;
typedef struct { char p0[4]; s32 f4; char p8[0x3C]; s32 f44; s32 f48; char p4C[0x2C]; s32 *f78; s32 f7C; s32 f80; char p84[0x1A]; u16 f9E; char pA0[6]; u16 fA6; char pA8[8]; u16 fB0; char pB2[2]; } Rec;
typedef struct { char p0[0x10]; s32 f10; char p14[4]; s32 f18; } Rec1;
s32 func_8008B51C(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    func_8008AEB8(arg0);
    ((Rec *)arg0)->fA6 = (u16)arg2;
    ((Rec *)arg0)->f78 = (s32 *)arg1;
    ((Rec *)arg0)->f9E = (u16)arg3;
    ((Rec *)arg0)->fB0 = (u16)arg4;
    ((Rec *)arg0)->f44 = D_800CCF50++;
    ((Rec *)arg0)->f48 = arg5;
    if (((Rec1 *)arg1)->f10 != 0) { ((Rec *)arg0)->f7C = ((Rec1 *)arg1)->f10; }
    ((Rec *)arg0)->f4 = ((Rec *)arg0)->f80 = ((Rec1 *)((char *)({ register char *q = (char *)arg1; q; }) + ({ arg2 * 8; })))->f18;
    return ((Rec *)arg0)->f44;
}

