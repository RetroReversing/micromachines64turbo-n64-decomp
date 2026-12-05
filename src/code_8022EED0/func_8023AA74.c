#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8002CC90();
s32 func_80031B14(s32);
s32 func_800570B8(u8);
s32 func_800572EC(u8 *, s32, s32, s32, s32, s32, s32);
s32 func_80059360(void *, u8 *);
s32 func_800681C8(s32);
s32 func_8023A524_code_8022EED0(s32);
void func_8023A608_code_8022EED0(s32);
typedef struct { u8 b0; u8 b1; u8 b2; u8 b3; } BC;
extern void *D_80096A0C;
extern BC D_800BC428;
extern s32 D_800BD9C0[];
extern s32 D_80247AE0;
inline static u16 inline_fn(s32 arg0, s32 arg1)
{
  return *((u16 *) (((s8 *) (func_8002CC90() + (((arg0 << 1) + arg1) << 3))) + 0xA));
}

s32 func_8023AA74(s32 arg0)
{
  s32 temp_s1;
  s32 temp_s1_2;
  s32 temp_v0;
  s32 var_v0;
  s32 var_v1;
  s32 sum;
  s32 temp_v1;
  s32 b;
  u8 *p;
  int temp;
  func_800681C8(0);
  switch (D_800BC428.b2)
  {
  case 0:
    if (!(func_800570B8(D_800BC428.b3) & 0xFF))
    {
      D_800BC428.b2 = 1;
    }
    break;
  case 2:
    if (!(func_800570B8(D_800BC428.b3) & 0xFF))
    {
      return 1;
    }
    break;
  default:
    temp_s1 = D_800BD9C0[arg0];
    temp_v0 = temp_s1 ^ D_80247AE0;
    D_80247AE0 = temp_s1;
    temp_s1_2 = temp_v0 & temp_s1;
    temp_s1 = temp_s1_2;
    temp_v1 = inline_fn(arg0, arg0);
    if ((temp_s1 & 0x800) || (temp_v1 & 1))
    {
      func_80031B14(0);
      p = &D_800BC428.b0;
      b = *p;
      var_v1 = b + 3;
      var_v0 = var_v1;
      if (var_v1 < 0)
      {
        var_v0 = b + 6;
      }
      *p = var_v1 - (var_v0 & 0x1FC);
    }
    else if ((temp_s1 & 0x400) || (temp_v1 & 2))
    {
      func_80031B14(0);
      p = &D_800BC428.b0;
      b = *p;
      var_v1 = b + 5;
      var_v0 = var_v1;
      if (var_v1 < 0)
      {
        var_v0 = b + 8;
      }
      *p = var_v1 - (var_v0 & 0x1FC);
    }
    else if ((temp_s1 & 0x200) || (temp_v1 & 4))
    {
      func_80031B14(0);
      D_800BC428.b1 = (D_800BC428.b1 + 9) % 10;
    }
    else if ((temp_s1 & 0x100) || (temp_v1 & 8))
    {
      func_80031B14(0);
      D_800BC428.b1 = (D_800BC428.b1 + 0xB) % 10;
    }
    temp = D_800BC428.b0 * 0xA;
    sum = temp + D_800BC428.b1;
    if (temp_s1 & 0x9000)
    {
      if (func_8023A524_code_8022EED0(sum) & 0xFF)
      {
        if (*((u8 *)&D_800BC428 - 1) != 0)
        {
          func_80059360((((*(u8 *)((s8 *)D_80096A0C + 0x84)) * 0x510) + (s8 *)D_80096A0C) - 0x467, (s8 *)&D_800BC428 - 0x10);
        }
        D_800BC428.b2 = 2;
        func_800572EC(&D_800BC428.b3, 3, 0xF, 0, 0, -0xA0, 1);
        func_80031B14(0xA);
      }
    }
    break;
  }
  sum = D_800BC428.b0;
  func_8023A608_code_8022EED0(({
    s32 five = (sum << 2) + sum;
    s32 ten = five << 1;
    s32 ones = D_800BC428.b1;
    ten + ones;
  }));

  return 0;
}

