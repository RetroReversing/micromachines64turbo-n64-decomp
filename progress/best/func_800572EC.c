s8 func_80057010();
u8 func_8005704C();
extern char D_80096574[];
extern char D_80096588[];
extern char D_80096590[];
void func_800572EC(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, u16 arg4, u16 arg5, u8 arg6)
{
  s16 __repair_temp_s3_s16;
  s32 var_s1;
  unsigned int var_v1_1;
  unsigned int var_v1_2;
  s32 temp_a0_2;
  s32 temp_a0_2_b1;
  s32 temp_v1;
  s32 var_a0;
  u32 temp_lo;
  u32 temp_s3;
  u8 temp_a0;
  void *temp_s0;
  var_s1 = arg2;
  temp_lo = var_s1 * (var_s1 + 1);
  __repair_temp_s3_s16 = ((u32) (temp_lo + (temp_lo >> 0x1F))) >> 1; 
  temp_a0 = *arg0;
  do { if ((temp_a0 < 0x20U) && ((*(D_80096588 + (temp_a0 * 0x24))) == (func_80057010(temp_a0) & 0xFF)))
  {
    temp_v1 = (*arg0) * 0x24;
    if ((*((s32 *) (D_80096590 + temp_v1))) == arg0)
    {
      *(D_80096574 + temp_v1) = 5;
    }
  } *arg0 = func_8005704C(); } while (0);
  temp_s0 = ((*arg0) * 0x24) + D_80096574;
  switch (arg1)
  {
    case 0:
    {
      *((s32 *) (((s8 *) temp_s0) + 0x18)) = (s32) (((s32) ((((s16) arg5) - ((s16) arg4)) << 0xC)) / var_s1);
    }
      *((s32 *) (((s8 *) temp_s0) + 4)) = (s32) ((s16) arg4);
      break;

    case 1:
      __repair_rows: {
      *((s32 *) (((s8 *) temp_s0) + 0x18)) = (s32) (((s32) ((((s16) arg4) - ((s16) arg5)) << 0xC)) / var_s1);
    }
if (0) goto __repair_rows;
      *((s32 *) (((s8 *) temp_s0) + 4)) = (s32) ((s16) arg5);
      var_s1 += 0x11;

      break;

    case 2:
      var_v1_1 = (s16) arg4;
      var_a0 = arg5 << 0x10;
      temp_a0_2 = var_a0 >> 0x10;

      *((s32 *) (((s8 *) temp_s0) + 0x18)) = (s32) (((s32) ((var_v1_1 - temp_a0_2) << 0xC)) / (__repair_temp_s3_s16));
      *((s32 *) (((s8 *) temp_s0) + 4)) = temp_a0_2;
      break;

    case 3:
      var_v1_2 = (s16) arg5;
      var_a0 = arg4 << 0x10; 
    temp_a0_2_b1 = var_a0 >> 0x10;

      *((s32 *) (((s8 *) temp_s0) + 0x18)) = (s32) (((s32) ((var_v1_2 - temp_a0_2_b1) << 0xC)) / (__repair_temp_s3_s16));
      *((s32 *) (((s8 *) temp_s0) + 4)) = temp_a0_2_b1;
      break;

    case 4:
      {
      *((s32 *) (((s8 *) temp_s0) + 0x18)) = (s32) (((s32) ((((s16) arg4) - ((s16) arg5)) << 0xC)) / (__repair_temp_s3_s16));
    }
      *((s32 *) (((s8 *) temp_s0) + 4)) = (s32) ((s16) arg5); 
    var_s1 += 0x11;

      break;

  }

  *((u8 *) (((s8 *) temp_s0) + 0)) = arg1;
  *((s16 *) (((s8 *) temp_s0) + 2)) = var_s1;
  *((s8 *) (((s8 *) temp_s0) + 1)) = (s8) ((((s32) (*((s32 *) (((s8 *) temp_s0) + 0x18)))) >> 0x1F) | 1);
  *((u8 *) (((s8 *) temp_s0) + 0x10)) = arg6;
  *((s32 *) (((s8 *) temp_s0) + 0xC)) = (s32) ((s16) arg4);
  *((s32 *) (((s8 *) temp_s0) + 8)) = (s32) ((s16) arg5);
  *((s16 *) (((s8 *) temp_s0) + 0x20)) = arg3;
  *((u8 **) (((s8 *) temp_s0) + 0x1C)) = arg0;
  *((s16 *) (((s8 *) temp_s0) + 0x22)) = 0;
  *((s8 *) (((s8 *) temp_s0) + 0x14)) = func_80057010(*arg0);
}

