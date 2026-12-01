#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800494A0(s32);
s32 func_80049530(s32);
s32 func_800689B0(s32, s32);
void func_8006D534(void *);
f32 sqrtf(f32);
s32 func_8002FCDC(s32, s32, s32, void *);
s32 func_80049630(s32, s32);
s32 func_80054824(void *, s32);
void func_8006D0E0(void *arg0, void *arg1)
{
  f32 temp_fv1;
  s16 temp_v0_2;
  s32 temp_fv0;
  s32 temp_s1;
  s32 temp_v0;
  s32 temp_v1;
  s32 var_s1;
  s32 var_v0;
  s32 var_v0_2;
  s32 var_v0_3;
  s32 var_v0_4;
  void *temp_s0;
  temp_v0 = func_80049630((*((s32 *) (((char *) arg0) + 0xD4))) - (*((s32 *) (((char *) arg1) + 0))), (*((s32 *) (((char *) arg0) + 0xD8))) - (*((s32 *) (((char *) arg1) + 4))));
  if ((((((u32) ((((*((s32 *) (((char *) arg1) + 0x10))) - temp_v0) & 0xFFF) - 0x201)) >= 0xBFFU) || ((*((s16 *) (((char *) arg0) + 0x1FC))) != 0)) && ((temp_fv1 = sqrtf((f32) func_800689B0((*((s32 *) (((char *) arg0) + 0xD4))) - (*((s32 *) (((char *) arg1) + 0))), (*((s32 *) (((char *) arg0) + 0xD8))) - (*((s32 *) (((char *) arg1) + 4))))), temp_fv0 = (s32) temp_fv1, (temp_fv0 < 0x321) != 0))) && (((u32) ((*((s32 *) (((char *) arg0) + 0xDC))) + 0x320)) < 0x641U))
  {
    if ((*((s16 *) (((char *) arg0) + 0x120))) != 0)
    {
      var_s1 = 0x800 - (temp_fv0 / 10);
      if (var_s1 >= 0)
      {
        var_v0 = var_s1;
      }
      else
      {
        var_v0 = var_s1 + 3;
      }
      var_s1 = var_v0 >> 2;
    }
    else
    {
      var_s1 = 0x800 - (temp_fv0 / 10);
    }
    func_8006D534(arg1);
    if (temp_fv0 < 0x12C)
    {
      temp_v1 = *((s32 *) (((char *) arg0) + 8));
      if (temp_v1 >= (-0x1387))
      {
        var_v0_2 = (temp_fv0 + 1) < (0x82 + 1);
        if (1)
        {
        }
        *((s32 *) (((char *) arg0) + 8)) = (s32) (temp_v1 - 0x3E8);
        var_v0_2 = temp_fv0 < 0x82;
      }
      else
      {
        var_v0_2 = temp_fv0 < 0x82;
      }
      if (var_v0_2 != 0)
      {
        if ((*((u8 *) (((char *) arg0) + 0x12D))) == 0)
        {
          temp_fv0 = 0x82;
          *((s32 *) (((char *) arg0) + 0)) = (s32) (((((s32) (func_80049530(temp_v0) * temp_fv0)) / 4096) + (*((s32 *) (((char *) arg1) + 0)))) << 8);
          *((s32 *) (((char *) arg0) + 4)) = (s32) (((((s32) (func_800494A0(temp_v0) * temp_fv0)) / 4096) + (*((s32 *) (((char *) arg1) + 4)))) << 8);
          *((u8 *) (((char *) arg0) + 0x12D)) = 1U;
          *((s16 *) (((char *) arg0) + 0x3C)) = 0;
          *((s16 *) (((char *) arg0) + 0x3E)) = 0;
          *((s16 *) (((char *) arg0) + 0x40)) = 0;
          *((s16 *) (((char *) arg0) + 0x1FC)) = 0x28;
          temp_s0 = arg0 + 0xD4;
          func_8002FCDC(0x4F, -0xA, 0x80, temp_s0);
          func_8002FCDC(0x46, 0, 0x80, temp_s0);
          return;
        }
        goto block_16;
      }
      if ((*((u8 *) (((char *) arg0) + 0x12D))) != 0)
      {
        block_16:
        *((s32 *) (((char *) arg0) + 8)) = -0x2328;

        *((s16 *) (((char *) arg0) + 0x3C)) = 0;
        *((s16 *) (((char *) arg0) + 0x3E)) = 0;
        *((s16 *) (((char *) arg0) + 0x40)) = 0;
        temp_v0_2 = ((u16) (*((s16 *) (((char *) arg0) + 0x1FC)))) - 1;
        *((s16 *) (((char *) arg0) + 0x1FC)) = temp_v0_2;
        if ((temp_v0_2 << 0x10) == 0)
        {
          func_80054824(arg0, 1);
          func_8002FCDC(0x28, 0, 0x80, arg0 + 0xD4);
          *((u8 *) (((char *) arg0) + 0x12D)) = 0U;
        }
      }
      else
      {
        if (temp_fv0 < 0xF0)
        {
          var_s1 *= 3;
        }
        goto block_20;
      }
    }
    else
    {
      block_20:
      var_v0_3 = func_80049530(temp_v0) * var_s1;

      if (var_v0_3 < 0)
      {
        var_v0_3 += 0xFFF;
      }
      *((s32 *) (((char *) arg0) + 0)) = (s32) ((*((s32 *) (((char *) arg0) + 0))) - (var_v0_3 >> 0xC));
      var_v0_4 = func_800494A0(temp_v0) * var_s1;
      if (var_v0_4 < 0)
      {
        var_v0_4 += 0xFFF;
      }
      *((s32 *) (((char *) arg0) + 4)) = (s32) ((*((s32 *) (((char *) arg0) + 4))) - (var_v0_4 >> 0xC));
    }
  }
}


