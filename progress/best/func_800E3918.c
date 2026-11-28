s32 func_800E3640(u32);
extern s32 (*D_80124FF0)(u32, u32);
extern s32 D_80124FF4;
extern s32 D_80124FF8;
extern s32 D_80124FFC;
void func_800E3918(u32 arg0, u32 arg1, s32 arg2, s32 (*arg3)(u32, u32))
{
  u8 dead_count_0 = 0;
  u8 dead_count_1 = 0;
  u8 dead_count_2 = 0;
  u8 dead_count_3 = 0;
  u8 dead_count_4 = 0;
  u32 temp_s2;
  u32 temp_s4;
  u32 var_s0;
  u32 var_s0_2;
  u32 var_s1;
  u32 var_s1_2;
  u32 var_s2;
  u32 var_s2_2;
  u32 var_s3;
  u32 sep_var_s32;
  u32 var_v1;
  u32 var_v1_2;
  s32 temp_a0;
  var_s3 = arg0;
  if (arg1 >= 2U)
  {
    do { D_80124FF4 = arg2;
    D_80124FF0 = arg3;
    D_80124FF8 = arg2 * 4;
    D_80124FFC = arg2 * 6;
    temp_s4 = var_s3 + (arg1 * arg2);
    do
    {
      do
      {
        do
        {
          var_s2 = temp_s4;
        }
        while (0);
      }
      while (0);
    }
    while (0);
    if (arg1 >= 4U)
    {
      do
      {
        func_800E3640(temp_s4);
      }
      while (0);
      do
      {
        var_s2 = var_s3 + D_80124FF8;
      }
      while (0);
    }
    var_s0 = var_s3; } while (0);
    for (;;)
    {
      var_s1 = var_s0;
      loop_6:
      var_s0 += D_80124FF4;

 do { if (var_s0 < var_s2) { if (D_80124FF0(var_s1, var_s0) > 0) { continue; } else { dead_count_0++; } goto loop_6; } dead_count_1++; dead_count_2++; dead_count_3++; } while (0);
      dead_count_4++;
      break;
    }

    var_v1 = var_s3;
    if (var_s1 != var_s3)
    {
      do
      {
        temp_s2 = var_v1 + D_80124FF4;
        if (var_v1 < temp_s2)
        {
          __repair_rows:
          {
            temp_a0 = *((u8 *) var_s1);
            *((s32 *) var_s1) = (u8) (*((s32 *) var_v1));
            *((s32 *) var_v1) = temp_a0; var_v1 += 1; var_s1 += 1;
          }

          if (var_v1 < temp_s2)
          {
            goto __repair_rows;
          }
        }
      }
      while (0);
    }
    loop_18:
    for (;;)
    {
      sep_var_s32 = D_80124FF4 + var_s3; var_s3 = sep_var_s32;
      var_s2_2 = var_s3;
      if (var_s2_2 >= temp_s4)
      {
        break;
      }
      do
      {
        var_s2_2 -= D_80124FF4;
      }
      while (D_80124FF0(var_s2_2, var_s3) > 0);
      var_s2_2 += D_80124FF4;
      if (var_s2_2 != var_s3)
      {
        var_s0_2 = var_s3 + D_80124FF4;
        for (;;)
        {
          var_s0_2 -= 1;
          if (var_s0_2 < var_s3)
          {
            break;
          }
          var_s1_2 = var_s0_2 - D_80124FF4;
          var_v1_2 = var_s0_2;
          if (var_s1_2 >= var_s2_2)
          {
            do
            {
              *((s32 *) var_v1_2) = (u8) (*((s32 *) var_s1_2));
              var_v1_2 = var_s1_2;
              var_s1_2 = var_v1_2 - D_80124FF4;
            }
            while (var_s1_2 >= var_s2_2);
          }
          *((s32 *) var_v1_2) = (u8) (*((s32 *) var_s0_2));
        }

        goto loop_18;
      }
    }


  }
}
