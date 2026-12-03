#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8002FCDC();
s32 func_80038D1C();
s32 func_8004077C();
extern u8 D_8009328F;
extern u8 D_80093290;
extern u8 D_80093291;
extern u8 D_80093292;
extern u8 D_80093293;
extern u8 D_80093294;
extern u8 D_80093295;
extern s8 D_80093296;
extern s8 D_80093297;
extern s8 D_80093298;
extern s8 D_80093299;
extern s8 D_8009329A;
extern s8 D_8009329B;
extern s8 D_8009329C;
extern s32 D_800932A8;
extern u32 D_800932AC;
extern char D_800932C0[];
extern s8 D_8009444C;
extern s32 D_800AD194;
extern s32 D_800B2FD8;

void func_8002F16C(s32 arg0)
{
  s32 temp_a1;
  s32 temp2;
  s32 idx;
  s32 *p;
  u32 var_v1;

  temp_a1 = (arg0 ^ D_800AD194) & arg0;
  D_800AD194 = arg0;
  if (temp_a1 != 0)
  {
    if (D_800932AC == (-1U))
    {
      for (var_v1 = 0; (s32) var_v1 < 8; var_v1 += 1)
      {
        if (*(s32 *)(D_800932C0 + (var_v1 << 5)) == temp_a1)
        {
          D_800932A8 = 1;
          D_800932AC = var_v1;
        }
      }
      return;
    }
    p = (s32 *)(D_800932C0 + (D_800932AC << 5));
    idx = D_800932A8;
    if (p[idx] == temp_a1)
    {
      temp2 = idx + 1;
      D_800932A8 = temp2;
      if (temp2 == 8)
      {
        func_8002FCDC(1, 0, 0x80, 0);
        switch (D_800932AC)
        {
          case 0:
            D_8009328F = D_8009328F == 0;
            D_80093296 = 1;
            break;
          case 1:
            func_8004077C();
            break;
          case 2:
            D_80093290 = D_80093290 == 0;
            D_80093297 = 1;
            D_8009444C = 1;
            D_800B2FD8 = -0x1F40;
            break;
          case 3:
            D_80093291 = D_80093291 == 0;
            D_80093298 = 1;
            break;
          case 4:
            D_80093292 = D_80093292 == 0;
            D_80093299 = 1;
            func_80038D1C();
            break;
          case 5:
            D_80093293 = D_80093293 == 0;
            D_8009329A = 1;
            break;
          case 6:
            D_80093294 = D_80093294 == 0;
            D_8009329B = 1;
            break;
          case 7:
            D_80093295 = D_80093295 == 0;
            D_8009329C = 1;
            break;
        }
        D_800932A8 = 0;
        D_800932AC = -1U;
      }
    }
    else
    {
      D_800932A8 = 0;
      D_800932AC = -1U;
      for (var_v1 = 0; (s32) var_v1 < 8; var_v1 += 1)
      {
        if (*(s32 *)(D_800932C0 + (var_v1 << 5)) == temp_a1)
        {
          D_800932A8 = 1;
          D_800932AC = var_v1;
        }
      }
    }
  }
}

