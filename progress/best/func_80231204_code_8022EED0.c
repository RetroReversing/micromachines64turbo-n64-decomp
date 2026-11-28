extern f64 D_8022E2C0;
extern f64 D_8022E2C8;
extern f64 D_8022E2D0;
extern f64 D_8022E2D8;
extern f32 D_8022E2E0;
extern f32 D_8022E2E4;
extern char D_802440C8[];
inline static f32 inline_fn(int arg0)
{
  return (f32) arg0;
}

f32 func_80231204_code_8022EED0(f32 arg0, f32 arg1)
{
  char *__base_D_802440C8;
  f32 temp_fa0;
  f32 temp_fa1;
  f32 temp_ft0;
  f32 temp_ft1;
  f32 temp_ft2_2;
  f32 temp_fv1;
  s32 temp_fv1_2;
  s32 temp_fv1_3;
  s32 temp_v0;
  s32 var_v0;
  s32 var_v0_2;
  s32 var_v1;
  s32 var_v1_2;
  void *temp_a1;
  void *temp_v1_2;
  u32 temp;
  var_v1 = (s32) (((f64) arg0) + D_8022E2C0);
  if (var_v1 < 0)
  {
    var_v1 += 0x1F;
  }
  var_v1_2 = (s32) (((f64) arg1) + D_8022E2C8);
  if (var_v1_2 < 0)
  {
    var_v1_2 += 0x1F;
  }
  temp_fv1_2 = (s32) (((f64) arg0) + D_8022E2D0);
  var_v0 = temp_fv1_2;
  if (temp_fv1_2 < 0)
  {
    var_v0 = temp_fv1_2 + 0x1F;
  }
  temp_fv1_3 = (s32) (((f64) arg1) + D_8022E2D8);
  var_v0_2 = temp_fv1_3;
  if (temp_fv1_3 < 0)
  {
    var_v0_2 = temp_fv1_3 + 0x1F;
  }
  temp = (((u32) var_v1_2) >> 5) & 0xFFFF;
  __base_D_802440C8 = D_802440C8;
  temp_v0 = temp * 0x72;
  temp_a1 = (((((u32) var_v1) >> 5) & 0xFFFF) * 2) + (temp_v0 + __base_D_802440C8);
  temp_ft2_2 = (f32) (*((s16 *) (((s8 *) temp_a1) + 0)));
  temp_ft1 = (f32) (*((s16 *) (((s8 *) temp_a1) + 2)));
  do
  {
    {
      do
      {
        do
        {
          do
          {
            temp_v1_2 = (void *) (((((u32) var_v1) >> 5) & 0xFFFF) * 2); temp_v1_2 = (void *) (((char *) temp_v1_2) + ((s32) (temp_v0 + (__base_D_802440C8 + 0x72))));
          }
          while (0);
        }
        while (0);
      }
      while (0);
      temp_fa0 = (f32) (*((s16 *) (((s8 *) temp_v1_2) + 2)));
      do
      {
        do
        {
          temp_ft0 = (f32) (*((s16 *) (((s8 *) temp_v1_2) + 0)));
        }
        while (0);
      }
      while (0);
      temp_fa1 = ((f32) (temp_fv1_3 - ((var_v0_2 >> 5) << 5))) / D_8022E2E0;
      ;
      return (((temp_ft2_2 + ((temp_ft0 - temp_ft2_2) * temp_fa1)) + (((temp_ft1 + ((temp_fa0 - temp_ft1) * temp_fa1)) - (temp_ft2_2 + ((temp_ft0 - temp_ft2_2) * temp_fa1))) * (((f32) (temp_fv1_2 - ((var_v0 >> 5) << 5))) / D_8022E2E0))) + ((temp_ft2_2 + ((temp_ft1 - temp_ft2_2) * (inline_fn(temp_fv1_2 - ((var_v0 >> 5) << 5)) / D_8022E2E0))) + (((temp_ft0 + ((temp_fa0 - temp_ft0) * (((f32) (temp_fv1_2 - ((var_v0 >> 5) << 5))) / D_8022E2E0))) - (temp_ft2_2 + ((temp_ft1 - temp_ft2_2) * (((f32) (temp_fv1_2 - ((var_v0 >> 5) << 5))) / D_8022E2E0)))) * temp_fa1))) / D_8022E2E4;
    }
  }
  while (0);
}

