extern s32 (*D_80124FF0)(u32, u32);
extern s32 D_80124FF4;
extern s32 D_80124FF8;
extern s32 D_80124FFC;
inline static int inline_fn(s32 arg0)
{
  return arg0 != 0;
}

void func_800E3640(u32 arg0, u32 arg1)
{
  u32 __repair_entry_var_s6;
  
  s32 var_s2;
s32 __repair_phase_var_s2;
  
s32 __repair_phase_var_v1;
s32 __repair_phase___repair_phase_var_v1;
  u32 temp_s1_1;
  u32 temp_s1_2;
  u32 var_s0;
  u32 var_s1;
  
  u32 var_s3;
  u32 var_s4;
  u32 var_s5;
  u32 var_s6;
  u32 var_v0;
  u8 temp_a0;
  u32 temp;
  do
  {
    var_s5 = arg0;
    var_s6 = arg1;
    __repair_phase_var_v1 = var_s6 - var_s5;
  }
  while (0);
  do
  {
    temp = var_s5 + ((((s32) (__repair_phase_var_v1 / ((s32) D_80124FF4))) >> 1) * D_80124FF4);
    var_s1 = temp;
    var_s3 = var_s1;
    __repair_entry_var_s6 = var_s5;
    do { do { do { if (__repair_phase_var_v1 >= D_80124FFC)
    {
      if (D_80124FF0(var_s5, var_s1) > 0)
      {
        var_s0 = var_s5;
        var_s5 = var_s0;
      }
      else
      {
        var_s0 = var_s1;
      }
      temp_s1_1 = __repair_entry_var_s6 - D_80124FF4;
      if (D_80124FF0(var_s0, temp_s1_1) > 0)
      {
        var_v0 = var_s5;
        if (var_s0 == var_s5)
        {
          var_v0 = var_s1;
        }
        var_s0 = var_v0;
        if (D_80124FF0(var_s0, temp_s1_1) < 0)
        {
          var_s0 = temp_s1_1;
        }
      }
      if (var_s0 != var_s1)
      {
        __repair_phase_var_s2 = D_80124FF4;
        do
        {
          temp_a0 = *((u8 *) var_s1);
          *((u8 *) var_s1) = *((u8 *) var_s0);
          var_s1 += 1;
          *((u8 *) var_s0) = temp_a0;
          __repair_phase_var_s2 -= 1;
          var_s0 += 1;
        }
        while (inline_fn(__repair_phase_var_s2));
      }
    } } while (0); } while (0); } while (0);
    var_s1 = var_s5;
    var_s0 = var_s6 - D_80124FF4;
  scan:
    while (var_s1 < var_s3 && D_80124FF0(var_s1, var_s3) <= 0)
    {
      var_s1 += D_80124FF4;
    }
    while (var_s3 < var_s0)
    {
      if (D_80124FF0(var_s3, var_s0) <= 0)
      {
        var_s0 -= D_80124FF4;
        continue;
      }
      var_s4 = var_s1 + D_80124FF4;
      if (var_s1 != var_s3)
      {
        __repair_entry_var_s6 = var_s0;
        block_25:
        var_s0 -= D_80124FF4;
      }
      else
      {
        __repair_entry_var_s6 = var_s0;
        var_s3 = var_s0;
      }
      __repair_phase___repair_phase_var_v1 = D_80124FF4;
      do
      {
        temp_a0 = *((u8 *) var_s1);
        *((u8 *) var_s1) = *((u8 *) __repair_entry_var_s6);
        var_s1 += 1;
        *((u8 *) __repair_entry_var_s6) = temp_a0;
        __repair_phase___repair_phase_var_v1 -= 1;
        __repair_entry_var_s6 += 1;
      }
      while (inline_fn(__repair_phase___repair_phase_var_v1));
      var_s1 = var_s4;
      goto scan;
    }

    __repair_entry_var_s6 = var_s3;
    if (var_s1 == var_s3)
    {
      temp_s1_2 = var_s3 + D_80124FF4;
      var_s2 = var_s3 - var_s5;
      __repair_phase_var_v1 = var_s6 - temp_s1_2;
      if (__repair_phase_var_v1 >= var_s2)
      {
        if (var_s2 >= D_80124FF8)
        {
          func_800E3640(var_s5, var_s3);
        }
        var_s5 = temp_s1_2;
        var_s2 = __repair_phase_var_v1;
      }
      else
      {
        if (__repair_phase_var_v1 >= D_80124FF8)
        {
          func_800E3640(temp_s1_2, var_s6);
        }
        var_s6 = var_s3;
      }
    }
    else
    {
      var_s3 = var_s1;
      var_s4 = var_s1;
      goto block_25;
    }
  }
  while (var_s2 >= D_80124FF8);
}
