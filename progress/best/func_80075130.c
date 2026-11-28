s32 func_800750F0(u32,  s32);
f64 func_80075320();
extern f64 D_80027560;
extern f64 D_80027568;
extern f64 D_80027570;
extern f64 D_80027578;
s32 func_80075130(f64 arg0)
{
  u32 __repair_temp_s0_q;
  u32 __repair_temp_s0_arm;
  f64 temp_fv1;
  f64 var_fs0;
  s32 temp_a2;
  
  
  u32 temp_s0;
  u32 temp;
  
u32 __repair_phase_temp_1;
  if (arg0 >= 0.0)
  {
    temp_fv1 = arg0 / D_80027560;
    if (D_80027568 > temp_fv1)
    {
      s32 var_s1_a1;
      var_s1_a1 = (s32) temp_fv1;
      temp_s0 = var_s1_a1 << 0;
    }
    else
    {
      long long var_s1_a2;
      var_s1_a2 = ((s32) (temp_fv1 - D_80027568)) | 0x80000000;
      temp_s0 = var_s1_a2 << 0; __repair_temp_s0_q = temp_s0;
    }
    if (func_800750F0(temp_s0,  0) > 0)
    {
      var_fs0 = arg0 - func_80075320(temp_s0, 0);
    }
    else
    {
      temp_a2 = temp_s0 << 0x1F;
      var_fs0 = arg0 - (2.0 * func_80075320((temp_s0 & 0) | (temp_s0 >> 1), (0 & 1) | ((0U >> 1) | temp_a2)));
    }
    if (var_fs0 < 0.0)
    {
      __repair_temp_s0_arm = __repair_temp_s0_q;
      temp_fv1 = -var_fs0;
      if (D_80027570 > temp_fv1)
      {
        __repair_phase_temp_1 = (__repair_temp_s0_arm - 0) - (((u32) ((s32) temp_fv1)) > 0U);
        __repair_temp_s0_q = __repair_phase_temp_1;
      }
      else
      {
        __repair_temp_s0_arm = (__repair_temp_s0_q - 0) - (((u32) (((s32) (temp_fv1 - D_80027570)) | 0x80000000)) > 0U);
        __repair_temp_s0_q = __repair_temp_s0_arm;
      }
    }
    else
    {
      if (D_80027578 > var_fs0)
      {
        __repair_temp_s0_arm = (s32) var_fs0;
      }
      else
      {
        __repair_temp_s0_arm = ((s32) (var_fs0 - D_80027578)) | 0x80000000;
      }
      __repair_temp_s0_q = temp_s0 + (((((u32) __repair_temp_s0_arm) + 1) + 1) <= (((u32) __repair_temp_s0_arm) + 1));
    }
    return __repair_temp_s0_q;
  }
  return 0;
}

