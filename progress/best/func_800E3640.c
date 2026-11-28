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
  s32 temp_s3;
  s32 var_s2;
  s32 var_v0_2;
  s32 var_v1;
  u32 temp_s1;
  
  u32 var_s0;
  u32 var_s0_2;
  u32 var_s1;
u32 __repair_phase_var_s1;
  u32 var_s2_2;
  u32 var_s3;
  u32 var_s4;
  u32 var_s5;
  u32 var_s6;
  u32 var_v0;
  u8 temp_a0;
  u8 temp_a0_2;
  u32 temp;
  do
  {
    var_s5 = arg0;
    var_s6 = arg1;
    temp_s3 = var_s6 - var_s5;
  }
  while (0);
  do
  {
    temp = var_s5 + ((((s32) (temp_s3 / ((s32) D_80124FF4))) >> 1) * D_80124FF4);
    __repair_phase_var_s1 = temp;
    var_s3 = __repair_phase_var_s1;
    if (temp_s3 >= D_80124FFC)
    {
      if (D_80124FF0(var_s5, __repair_phase_var_s1) > 0)
      {
        var_s0 = var_s5;
        var_s5 = var_s0;
      }
      else
      {
        var_s0 = __repair_phase_var_s1;
      }
      temp_s1 = var_s6 - D_80124FF4;
      if (D_80124FF0(var_s0, temp_s1) > 0)
      {
        var_v0 = var_s5;
        if (var_s0 == var_s5)
        {
          var_v0 = __repair_phase_var_s1;
        }
        var_s0 = var_v0;
        if (D_80124FF0(var_s0, temp_s1) < 0)
        {
          var_s0 = temp_s1;
        }
      }
      if (var_s0 != __repair_phase_var_s1)
      {
        var_v1 = D_80124FF4;
        do
        {
          temp_s3 = (u8) (*((u8 *) __repair_phase_var_s1));
          *((s32 *) __repair_phase_var_s1) = (u8) (*((s32 *) var_s0));
          __repair_phase_var_s1 += 1;
          *((s32 *) var_s0) = temp_s3;
          var_v1 -= 1;
          var_s0 += 1;
        }
        while (inline_fn(var_v1));
      }
    }
    var_s1 = var_s5;
    var_s0_2 = var_s6 - D_80124FF4;
    for (;;)
    {
      if (var_s1 >= var_s3)
      {
        var_v0_2 = var_s3 < var_s0_2;
      }
      else
      {
        var_v0_2 = var_s3 < var_s0_2;
        if (D_80124FF0(var_s1, var_s3) <= 0)
        {
          var_s1 += D_80124FF4;
          continue;
        }
      }
      do
      {
        loop_22:
        if (inline_fn(var_v0_2))
        {
          if (D_80124FF0(var_s3, var_s0_2) <= 0)
          {
            var_s0_2 -= D_80124FF4;
          }
          else
          {
            var_s4 = var_s1 + D_80124FF4;
            var_v0_2 = var_s3 < var_s0_2;
            if (var_s1 != var_s3)
            {
              var_s2_2 = var_s0_2;
              block_25:
              var_s0_2 -= D_80124FF4;

            }
            else
            {
              var_s2_2 = var_s0_2;
              var_s3 = var_s0_2;
            }
            var_s0_2 = D_80124FF4;
            __repair_rows:
            {
              temp_s3 = (u8) (*((u8 *) var_s1));
              *((s32 *) var_s1) = (u8) (*((s32 *) var_s2_2));
              var_s1 += 1;
              *((s32 *) var_s2_2) = temp_s3;
              var_s0_2 -= 1;
              var_s2_2 += 1;
            }

            if (inline_fn(var_s0_2))
            {
              goto __repair_rows;
            }
            var_s1 = var_s4;
            continue;
          }
          goto loop_22;
        }

      }
      while (0);
      break;
    }

    var_s2_2 = var_s3;
    if (var_s1 == var_s3)
    {
      temp_s1 = var_s3 + D_80124FF4;
      var_s2 = var_s3 - var_s5;
      temp_s3 = var_s6 - temp_s1;
      if (temp_s3 >= var_s2)
      {
        if (var_s2 >= D_80124FF8)
        {
          func_800E3640(var_s5, var_s3);
        }
        var_s5 = temp_s1;
        var_s2 = temp_s3;
      }
      else
      {
        if (temp_s3 >= D_80124FF8)
        {
          func_800E3640(temp_s1, var_s6);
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

