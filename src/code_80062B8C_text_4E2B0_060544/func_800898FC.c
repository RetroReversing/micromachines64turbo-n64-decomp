#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
void alSynSetVol(void *, s32, s16, s32);
void alSynSetPan(void *, s32, u8);
extern s32 D_800CCF38;
extern s32 D_800CCF48;
extern u16 D_800CCF4C;
extern u16 D_800CCF4E;
extern s32 D_800CCF84;
extern s32 D_800CCF88;
extern s32 D_800CCF90;
extern s32 D_800CCF94;
extern char D_800CD1A0[];

typedef struct {
  u8 p0[0x10];
  s32 f10;
  u8 p14[8];
  u32 f1C;
  u8 p20[0x58];
  s32 f78;
  u8 p7C[0x22];
  s16 f9E;
  u16 fA0;
  u8 pA2[0xE];
  s16 fB0;
  u8 pB2[9];
  u8 fBB;
  u8 fBC;
  u8 fBD;
  u8 fBE;
  u8 pBF[5];
  u8 fC4;
} S;

void func_800898FC(S *arg0, s32 arg1) {
  s32 v;

  D_800CCF84 = arg0->fBC;
  D_800CCF88 = arg0->fC4;
  D_800CCF94 = arg0->fBB;
  D_800CCF90 = arg0->f9E;
  v = (u32)(arg0->fBC * arg0->fC4 * arg0->fBB * arg0->f9E) >> 13;
  if ((u32)v > 0x7FFF) {
    v = 0x7FFF;
  }
  if (arg0->f78 == 0) {
    v = v * D_800CCF4E;
  } else {
    v = v * D_800CCF4C;
  }
  v = (u32)v >> 15;
  if (arg0->f10 != -1) {
    v = (u32)(v * arg0->f10) / arg0->f1C;
  }
  if (v != arg0->fA0) {
    arg0->fA0 = ((u16 *)&v)[1];
    alSynSetVol(D_800CD1A0, arg1 * 28 + D_800CCF38, ((s16 *)&v)[1], D_800CCF48);
  }
  if (arg0->fBD != arg0->fBE) {
    v = ((arg0->fBD * arg0->fB0) >> 7) & 0x7F;
    arg0->fBE = ((u8 *)&v)[3];
    alSynSetPan(D_800CD1A0, arg1 * 28 + D_800CCF38, ((u8 *)&v)[3]);
  }
}

