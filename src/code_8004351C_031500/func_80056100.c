#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
s32 func_80031B14();
s32 func_800684A0();
s32 func_80068578();
s32 func_800685E4();
extern s32 D_80096520;
extern void *D_80096A0C;
extern s8 D_800BBC70[];
extern u8 D_800BBC79;

typedef struct {
    u8 pad0[0x70];
    u8 f70;
    u8 f71;
    u8 pad72[0x2964 - 0x72];
    u8 f2964[0x297B - 0x2964];
    u8 f297B[0x10];
} MMState;

s32 func_80056100(void)
{
  s32 temp_v0;
  s32 temp_v0_2;
  s32 temp;
  s32 temp_v1;
  s32 temp_s0;
  s32 temp_v1_2;
  s32 i;
  s32 c;
  s32 count;
  s32 pad[6];
  temp_v0 = func_800684A0();
  temp = (temp_v0 & 0xFFFF) ^ D_80096520;
  temp_v0_2 = temp_v0 & 0xFFFF;
  temp_v1 = temp & temp_v0_2;
  D_80096520 = temp_v0_2;
  if (temp_v1 & 0x1000)
  {
    func_80031B14(6);
    temp_s0 = func_80068578(0x1000);
    if (((MMState *)D_80096A0C)->f71 == 2)
    {
      count = D_800BBC79;
      if (count > 0)
      {
        c = D_800BBC70[temp_s0];
        i = 0;
        do
        {
          if (c == i)
          {
            return 0;
          }
          i++;
        }
        while (i < D_800BBC79);
      }
      D_800BBC70[temp_s0] = D_800BBC79;
      return 1;
    }
    temp_v1_2 = ((MMState *)D_80096A0C)->f70;
    if (temp_v1_2 != 9)
    {
      if (temp_v1_2 < 10)
      {
        if (temp_v1_2 < 5)
        {
          if (temp_v1_2 < 3)
          {
            goto generic;
          }
          goto clear;
        }
        goto generic;
      }
      if (temp_v1_2 == 10)
      {
        goto clear;
      }
      goto generic;
    }
    count = D_800BBC79;
    if (count > 0)
    {
      i = 0;
      do
      {
        if (((MMState *)D_80096A0C)->f2964[i / 2] == temp_s0)
        {
          return 0;
        }
        i += 2;
      }
      while (i < D_800BBC79);
    }
    ((MMState *)D_80096A0C)->f2964[D_800BBC79 / 2] = temp_s0;
    return 1;
    clear:
    func_800685E4(D_800BBC70);

    D_800BBC70[temp_s0] = 0;
    return 1;
    generic:
    count = D_800BBC79;

    if (count > 0)
    {
      i = 0;
      do
      {
        if (((MMState *)D_80096A0C)->f297B[i] == temp_s0)
        {
          return 0;
        }
        i++;
      }
      while (i < D_800BBC79);
    }
    ((MMState *)D_80096A0C)->f297B[D_800BBC79] = temp_s0;
    return 1;
  }
  return 0;
}

