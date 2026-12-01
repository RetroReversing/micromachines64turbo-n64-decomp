#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800570B8();
s16 func_80057108();
s32 func_800572EC();
s32 func_800578C4();
s32 func_800F5CD0_code_800F4F08();
s32 func_800F5E14_code_800F4F08();
s32 func_800F6230_code_800F4F08();
s32 func_800F6910();
s32 func_800F784C_code_800F784C();
s32 func_800FD614_code_800F784C();
extern s32 D_80093274;
extern void *D_80096A0C;
extern void *D_80108220;
inline static u32 inline_fn(s8 *arg0)
{
  return *((u8 *) (arg0 + 0x70));
}

/* Advance selection-menu animation and render each player's selection highlights. */ void func_800FD988_code_800F784C(s32 arg0, s16 arg1, s16 arg2)
{
  s32 var_s0;
  s32 var_s2;
  u32 var_s1;
  s16 var_s5;
  s8 temp_v0;
  s8 temp_v1_4;
  s32 var_s0_2;
  s32 temp2;
  var_s5 = arg2;
  func_80057108(*((u8 *) (((s8 *) D_80108220) + 0x84C)));
  temp2 = *((u8 *) (((s8 *) D_80108220) + 0x850));
  switch (temp2)
  {
    case 0:
      if (!(func_800570B8(*((u8 *) (((s8 *) D_80108220) + 0xFCD))) & 0xFF) && !(func_800570B8(*((u8 *) (((s8 *) D_80108220) + 0xFCE))) & 0xFF))
      {
        *((u8 *) (((s8 *) D_80108220) + 0x850)) = 1U;
        func_800572EC((s8 *) D_80108220 + 0x84C, 3, 0xF, 0, 0, 0x140, 1);
      }
      break;

    case 1:
      if (!(func_800570B8(*((u8 *) (((s8 *) D_80108220) + 0x84C))) & 0xFF))
      {
        *((u8 *) (((s8 *) D_80108220) + 0x850)) = 2U;
        *((s8 *) (((s8 *) D_80108220) + 0x84F)) = 0;
      }
      break;

    case 2:
      temp_v0 = *((s8 *) (((s8 *) D_80108220) + 0x84F));
      if (temp_v0 > 0)
      {
        *((s8 *) (((s8 *) D_80108220) + 0x84F)) = (s8) (temp_v0 - 1);
      }
      else
      {
        var_s0 = 0;
        if (*((s32 *) (((s8 *) D_80108220) + 0x52C + (*((s8 *) (((s8 *) D_80108220) + 0x84E)) * 4))) != 0)
        {
          do
          {
            if (*((s32 *) (((s8 *) D_80108220) + 0x52C + (*((s8 *) (((s8 *) D_80108220) + 0x84E)) * 4))) != 0)
            {
              if (var_s0 == 0)
              {
                func_800F5CD0_code_800F4F08(*((s8 *) (((s8 *) D_80108220) + 0x84E)), 1, 1);
              }
              else
              {
                func_800F5CD0_code_800F4F08(*((s8 *) (((s8 *) D_80108220) + 0x84E)), 1, 0);
              }
              var_s0 += 1;
              *((s8 *) (((s8 *) D_80108220) + 0x84F)) = 3;
              *((s32 *) (((s8 *) D_80108220) + 0x52C + (*((s8 *) (((s8 *) D_80108220) + 0x84E)) * 4))) -= 1;
            }
            else
            {
              ++var_s0;
            }
          }
          while (var_s0 != 2);
        }
        else
        {
          func_800572EC((s8 *) D_80108220 + 0x84D, 3, 0xF, 0, 0, 0x140, 1);
          *((s8 *) (((s8 *) D_80108220) + 0x850)) = 3;
        }
      }
      break;

    case 3:
      if (!(func_800570B8(*((u8 *) (((s8 *) D_80108220) + 0x84D))) & 0xFF))
      {
        *((s8 *) (((s8 *) D_80108220) + 0x84E)) = *((s8 *) (((s8 *) D_80108220) + 0x84E)) - 1;
        if (*((s8 *) (((s8 *) D_80108220) + 0x84E)) < 0)
        {
          func_800F784C_code_800F784C(5, 0, 0);
          func_800F6910();
          func_800572EC((s8 *) D_80108220 + 0xFCE, 0, 1, 0, 0, 0, 1);
          func_800FD614_code_800F784C((s8 *) D_80108220 + 0x20C, 5, var_s5);
          return;
        }
        func_800572EC((s8 *) D_80108220 + 0x84D, 0, 1, 0, 0, 0, 1);
        *((s8 *) (((s8 *) D_80108220) + 0x850)) = 1;
      }
      break;
  }

  if ((arg0 == 3) && ((inline_fn((s8 *) D_80096A0C) == 1) || (((inline_fn((s8 *) D_80096A0C) != 0) && (((s32) inline_fn((s8 *) D_80096A0C)) < 8)) && (((s32) inline_fn((s8 *) D_80096A0C)) >= 6))))
  {
    var_s5 += 0x10;
  }

  for (var_s2 = 0; var_s2 < D_80093274; ++var_s2)
  {
    temp_v1_4 = (s8) (*((s8 *) (((s8 *) D_80108220) + 0x84E)));
    var_s1 = 0xC8;
    if ((temp_v1_4 >= var_s2) && ((var_s1 = 0, var_s2 == temp_v1_4)))
    {
      var_s0_2 = var_s2 << 5;
      var_s1 = func_80057108(*((u8 *) (((s8 *) D_80108220) + 0x84D)));
    }
    else
    {
      var_s0_2 = var_s2 << 5;
    }
    func_800578C4((var_s0_2 + 0x54C) + D_80108220, arg1, var_s1);
    func_800578C4((var_s0_2 + 0x64C) + D_80108220, arg1, var_s1);
    func_800578C4((var_s0_2 + 0x74C) + D_80108220, arg1, var_s1);
    func_800578C4((var_s0_2 + 0x20C) + D_80108220, var_s5, 0);
    func_800578C4((var_s0_2 + 0x30C) + D_80108220, var_s5, 0);
    var_s0_2 += 0x40C;
    func_800578C4(var_s0_2 + D_80108220, var_s5, 0);
  }

  func_800FD614_code_800F784C((s8 *) D_80108220 + 0x54C, 3, arg1);
  func_800F6230_code_800F4F08();
  func_800FD614_code_800F784C((s8 *) D_80108220 + 0x20C, 5, var_s5);
  func_800F5E14_code_800F4F08(0);
}

