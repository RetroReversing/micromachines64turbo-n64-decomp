#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.8.1-pm-sn-as -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
u32 func_800296B0(u32); /* matched callee */
s32 func_800494A0(s32); /* matched callee */
s32 func_80049530(s32); /* matched callee */
extern s32 D_800C2E90;
extern s32 D_800C2E94;
extern s32 D_800C2E98;
extern u32 D_800C2EA0;
extern s32 D_800C2EA4;
extern s32 D_800C2EAC;
extern s32 D_800C2EB0;
extern s32 D_800C2EB8;

void func_8006CA40(void) {
  s32 temp_a0;
  if (D_800C2EB8 == 0)
  {
    do
    {
      D_800C2EB8 = ((func_800296B0(0x7FFFU) * 0x3C) / 32000) + 1;
      D_800C2EA0 = (u32) (((func_800296B0(0x7FFFU) * 0x96) / 32000) + 0x32) >> 1;
      D_800C2EAC = 0x9C40 / (s32) D_800C2EA0;
    }
    while (0);
  }
  D_800C2EB8 = (D_800C2EB8 - 1);
  temp_a0 = D_800C2E90 + D_800C2EAC;
  D_800C2E90 = temp_a0;
  D_800C2E94 += 0x78;
  D_800C2E98 = ((s32) (func_800494A0(temp_a0) * D_800C2EA0) / 4096) + 0x1000;
  D_800C2EA4 = (s32) (func_800494A0(D_800C2E94) * 0x14) / 8192;
  D_800C2EB0 = (s32) (func_80049530(D_800C2E94) * 0x14) / 8192;
}


