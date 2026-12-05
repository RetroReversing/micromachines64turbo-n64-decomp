#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8004CA7C();
s32 func_800572EC();
s32 func_800575DC();
s32 func_80058CE4();
s32 func_8005901C();
s32 func_80059094();
s32 func_800E6C9C();
s32 func_800F30A8();
s32 func_800F5A04_code_800F4F08();
s32 func_800F5E14_code_800F4F08();
s32 func_800F6594_code_800F4F08();
s32 func_800FE61C_code_800F784C();
s32 func_800FEED8_code_800F784C();
s32 func_802273C8_code_80222D60();
s32 func_8022B2C4();
extern s8 D_80093260;
extern u8 D_80093268;
extern u8 D_8009328D;
extern u8 D_80093296;
extern u8 D_80093297;
extern u8 D_8009329A;
extern void *D_80096A0C;
extern u8 D_800AD1B0;
extern s32 D_801081E8;
extern void *D_80108220;
extern s8 D_80108224;
extern s8 D_8010824C;
extern s8 D_801260F0;
extern s8 D_801260F1;
inline static int inline_fn()
{
  return 1;
}

s32 func_800FF104_code_800F784C(void)
{
  void *__repair_operand;
  s32 __repair_temp_v1_2_wide;
  s32 __repair_temp_v1_2_wide_b1;
s32 __repair_phase___repair_temp_v1_2_wide;
  
s32 __repair_phase_var_a0;
  s32 __repair_phase_var_v0;
  
  s8 var_v1;
  u8 temp_v1;
  u8 temp_v1_2;
  void *temp_v1_3;
  D_801081E8 = 0xFFFF;
  D_80093260 = 0;
  var_v1 = 0;
  if (((D_80093297 != 0) || (D_80093296 != 0)) || (D_8009329A != 0))
  {
    var_v1 = 1;
  }
  D_8010824C = var_v1;
  D_801260F0 = 1;
  D_801260F1 = 1;
  func_802273C8_code_80222D60(0);
  func_8004CA7C();
  __repair_phase_var_v0 = 0xA;
  if (D_8009328D != 0)
  {
    if (D_800AD1B0 != 0)
    {
      *((s8 *) (((s8 *) D_80096A0C) + 0x68)) = -1; return;
    }
    *((u8 *) (&D_80108224)) = 0xFF;
    *((u8 *) (((s8 *) D_80096A0C) + 0x68)) += 1;
    __repair_temp_v1_2_wide = ((s8) (*((u8 *) (((s8 *) D_80096A0C) + 0x68)))) < 5;
    if (__repair_temp_v1_2_wide == 0)
    {
      D_800AD1B0 = inline_fn();
      return 1;
    }
    return __repair_temp_v1_2_wide;
  }
  __repair_operand = D_80096A0C;
  temp_v1 = *((u8 *) (((s8 *) __repair_operand) + 0x70));
  if (temp_v1 != 0xA)
  {
    __repair_phase___repair_temp_v1_2_wide = 7;
    if (D_800AD1B0 != 0)
    {
      if ((double) (temp_v1 != 7))
      {
        if (((D_80093268 != 0) && ((*((u8 *) (((s8 *) __repair_operand) + 0x71))) == 1)) && ((*((u8 *) (((s8 *) __repair_operand) + 0x296C))) != 0))
        {
          *((s32 *) (((s8 *) __repair_operand) + 0x2984)) = 0x7FFFFFFF;
          *((s32 *) (((s8 *) __repair_operand) + 0x2980)) = 0x7FFFFFFF;
          D_800AD1B0 = 0;
        }
        goto block_16;
      }
      return temp_v1;
    }
    block_16:
    func_80058CE4();

    func_800575DC();
    if ((*((u8 *) (((s8 *) D_80096A0C) + 0x70))) != 8)
    {
      __repair_temp_v1_2_wide_b1 = *((u8 *) (((s8 *) D_80096A0C) + 0x70));
      if (((s32) __repair_temp_v1_2_wide_b1) < 9)
      {
        if (((s32) __repair_temp_v1_2_wide_b1) < 5)
        {
          if (((s32) __repair_temp_v1_2_wide_b1) < 3)
          {
            goto block_34;
          }
          else
          {
            goto block_22;
          }
        }
        goto block_34;
      }
      if (__repair_temp_v1_2_wide_b1 == 0xB)
      {
        block_22:
        *((s8 *) (((s8 *) D_80096A0C) + 0x296D)) = (s8) ((*((u8 *) (((s8 *) D_80096A0C) + 0x71))) != 0);

        if (*(u8 *)((u8 *)*(void **)(unsigned long)(void *)&D_80096A0C + 0x71) != 0)
        {
          if ((*((u8 *) (((s8 *) D_80096A0C) + 0x296C))) == ((*((u8 *) (((s8 *) D_80096A0C) + 0x6E))) - 1))
          {
            func_800F30A8();
            *((s8 *) (((s8 *) D_80096A0C) + 0x296D)) = 0;
            *((s32 *) (((s8 *) D_80096A0C) + 0x2970)) = 0x7FFFFFFF;
            *((u8 *) (((s8 *) D_80096A0C) + 0x296C)) = 0U;
            goto block_35;
          }
          if (D_800AD1B0 != 0)
          {
            func_800E6C9C(5, 3);
            *((s8 *) (((s8 *) D_80096A0C) + 0x296D)) = 0;
            __repair_phase_var_a0 = 0;
            while (__repair_phase_var_a0 < ((s32) (*((u8 *) (((s8 *) D_80096A0C) + 0x6E)))))
            {
              void *base = D_80096A0C;
              temp_v1_3 = base + (__repair_phase_var_a0 * 0x10);
              *((s32 *) (((s8 *) (base + (__repair_phase_var_a0 * 0x10))) + 0x2984)) = 0x7FFFFFFF;
              *((s32 *) (((s8 *) temp_v1_3) + 0x2980)) = 0x7FFFFFFF;
              *((u8 *) (((s8 *) temp_v1_3) + 0x298A)) = (u8) (*((u8 *) (((s8 *) (D_80096A0C + __repair_phase_var_a0)) + 0x2964)));
              __repair_phase_var_a0 += 1;
            }

            goto block_35;
          }
          D_80093260 = 1;
          return 1;
        }
        goto block_34;
      }
      goto block_34;
    }
    func_8005901C();
    func_800FEED8_code_800F784C();
    func_80059094();
    if ((*((u8 *) (((s8 *) D_80096A0C) + 0x297D))) != 3)
    {
      return 1;
    }
    func_800F30A8();
    func_8005901C();
    goto block_35;
    block_34:
    func_800E6C9C(5, 3);
    block_35:
    {
      if (D_800AD1B0 == 0)
      {
        func_800F5E14_code_800F4F08(1);
      }

      *((s8 *) (((s8 *) D_80108220) + 0xFF5)) = 0;
      *((s8 *) (((s8 *) D_80108220) + 0xFF6)) = (s8) (((-(D_800AD1B0 != 0)) & 0xB) | 3);
      *((s16 *) (((s8 *) D_80108220) + 0xFF0)) = 0;
      *((s8 *) (((s8 *) D_80108220) + 0xFF2)) = 1;
      *((s8 *) (((s8 *) D_80108220) + 0xFC4)) = 0;
      *((s16 *) (((s8 *) D_80108220) + 4)) = 0;
      *((s8 *) (((s8 *) D_80108220) + 0x974)) = -1;
      *((s8 *) (((s8 *) D_80108220) + 0x977)) = 0;
      *((s16 *) (((s8 *) D_80108220) + 0x978)) = 0;
      func_800F5A04_code_800F4F08(1);
      func_800572EC(D_80108220 + 0xFCD, 2, 0xF, 0, -0x140, 0, 1);
      func_800572EC(D_80108220 + 0xFCE, 2, 0xF, 0, 0x140, 0, 1);
      func_800FE61C_code_800F784C();
      func_800F6594_code_800F4F08();
      func_8022B2C4(D_80108220 + 0x97C);
      __repair_temp_v1_2_wide = 0;
    }
    return __repair_temp_v1_2_wide;
  }
  return;
}



