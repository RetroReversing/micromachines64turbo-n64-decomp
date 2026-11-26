void *_decodeChunk(void *, void *, s32, s32, s32, s32, s32);
void *alAdpcmPull(void *arg0, s16 *arg1, s32 arg2, void *arg4)
{
  s16 temp_s5;
  int var_s3;
  s32 temp_a0;
  s32 temp_a0_3;
  s32 temp_a2;
  s32 temp_a2_2;
  s32 temp_a2_3;
  s32 temp_a2_4;
  s32 temp_a3;
  s32 temp_s1;
  s32 temp_v0_2;
  s32 temp_v1_2;
  s32 temp_v1_3;
  s32 temp_v1_4;
  s32 temp_v1_6;
  s32 temp_v1_7;
  s32 var_a0;
  s32 var_fp;
  s32 var_s1;
  s32 var_s2;
  s32 var_s3_2;
  s32 var_s4;
  s32 var_s6;
  u32 temp_a1;
  u32 temp_v1;
  u32 temp_v1_5;
  void *temp_a0_2;
  void *temp_v0;
  void *var_t0;
  void *var_t0_2;
  void *var_t0_3;
  void *var_v0;
  var_t0_2 = arg4;
  var_fp = 0;
  var_s4 = arg2;
  if (var_s4 != 0)
  {
    *((s32 *) (((char *) var_t0_2) + 0)) = (s32) (((*((s32 *) (((char *) arg0) + 0x2C))) & 0xFFFFFF) | 0x0B000000);
    var_t0_3 = var_t0_2 + 8;
    var_a0 = 0;
    *((s32 *) (((char *) var_t0_2) + 4)) = (s32) (((*((s32 *) (((char *) (*((s32 **) (((char *) arg0) + 0x28)))) + 0x10))) + 8) & 0x1FFFFFFF);
    temp_a1 = *((u32 *) (((char *) arg0) + 0x38));
    temp_v1 = *((u32 *) (((char *) arg0) + 0x20));
    if (temp_v1 < ((u32) (var_s4 + temp_a1)))
    {
      var_a0 = (*((s32 *) (((char *) arg0) + 0x24))) != 0;
    }
    var_s1 = var_s4;
    if (var_a0 != 0)
    {
      var_s1 = temp_v1 - temp_a1;
    }
    temp_v1_2 = *((s32 *) (((char *) arg0) + 0x3C));
    if (temp_v1_2 != 0)
    {
      var_s6 = 0x10 - temp_v1_2;
    }
    else
    {
      var_s6 = 0;
    }
    temp_a2 = var_s1 - var_s6;
    temp_a2 = temp_a2 & (((s32) (~temp_a2)) >> 0x1F);
    var_s2 = ((s32) (temp_a2 + 0xF)) >> 4;
    do
    {
      do
      {
        do
        {
          temp_a3 = var_s2 * 9;
        }
        while (0);
      }
      while (0);
    }
    while (0);
    if (var_a0 != 0)
    {
      temp_v1_3 = *((s32 *) (((char *) arg0) + 0x3C));
      var_t0 = _decodeChunk(var_t0_3, arg0, temp_a2, temp_a3, (s32) (*arg1), 0, *((s32 *) (((char *) arg0) + 0x40)));
      if (temp_v1_3 != 0)
      {
        *arg1 = ((u16) (*arg1)) + (temp_v1_3 * 2);
      }
      else
      {
        *arg1 = ((u16) (*arg1)) + 0x20;
      }
      *((s32 *) (((char *) arg0) + 0x3C)) = (s32) ((*((u32 *) (((char *) arg0) + 0x1C))) & 0xF);
      *((u32 *) (((char *) arg0) + 0x38)) = (u32) (*((u32 *) (((char *) arg0) + 0x1C)));
      *((s32 *) (((char *) arg0) + 0x44)) = (s32) ((*((s32 *) (((char *) (*((s32 **) (((char *) arg0) + 0x28)))) + 0))) + (((((u32) (*((u32 *) (((char *) arg0) + 0x1C)))) >> 4) + 1) * 9));
      var_s3 = *arg1;
      if (var_s1 < var_s4)
      {
        do
        {
          do
          {
            temp_v1_4 = var_s3 + ((var_s2 + 1) << 5);
          }
          while (0);
          var_s3 += var_s1 * 2;
          temp_a0 = *((s32 *) (((char *) arg0) + 0x24));
          temp_s5 = temp_v1_4 & (~0x1F);
          var_s4 = var_s4 - var_s1;
          if (((~temp_a0) != 0) & (temp_a0 != 0))
          {
            *((s32 *) (((char *) arg0) + 0x24)) = (s32) (temp_a0 - 1);
          }
          temp_v1_5 = (*((u32 *) (((char *) arg0) + 0x20))) - (*((u32 *) (((char *) arg0) + 0x1C)));
          var_s1 = var_s4;
          if (((u32) var_s4) >= temp_v1_5)
          {
            var_s1 = (s32) temp_v1_5;
          }
          temp_a2_3 = var_s1 + ((*((s32 *) (((char *) arg0) + 0x3C))) - 0x10);
          temp_a2_4 = temp_a2_3 & (((s32) (~temp_a2_3)) >> 0x1F);
          var_s2 = ((s32) (temp_a2_4 + 0xF)) >> 4;
          temp_v0 = _decodeChunk(var_t0, arg0, temp_a2_4, var_s2 * 9, (s32) temp_s5, 0, (*((s32 *) (((char *) arg0) + 0x40))) | 2);
          temp_a0_2 = temp_v0;
          var_t0 = temp_v0 + 8;
          *((s32 *) (((char *) temp_a0_2) + 0)) = (s32) (((temp_s5 + ((*((s32 *) (((char *) arg0) + 0x3C))) * 2)) & 0xFFFFFF) | 0x0A000000);
          *((s32 *) (((char *) temp_a0_2) + 4)) = (s32) ((var_s3 << 0x10) | ((var_s1 * 2) & 0xFFFF));
        }
        while (var_s1 < var_s4);
      }
      do
      {
        do
        {
          *((u32 *) (((char *) arg0) + 0x38)) = (u32) ((*((u32 *) (((char *) arg0) + 0x38))) + var_s4);
          *((s32 *) (((char *) arg0) + 0x3C)) = (s32) ((var_s4 + (*((s32 *) (((char *) arg0) + 0x3C)))) & 0xF);
          *((s32 *) (((char *) arg0) + 0x44)) = (s32) ((*((s32 *) (((char *) arg0) + 0x44))) + (var_s2 * 9));
        }
        while (0);
      }
      while (0);
      return var_t0;
    }
    temp_a0_2 = *((s32 **) (((char *) arg0) + 0x28));
    temp_a0_3 = ((*((s32 *) (((char *) arg0) + 0x44))) + temp_a3) - ((*((s32 *) (((char *) temp_a0_2) + 0))) + (*((s32 *) (((char *) temp_a0_2) + 4))));
    temp_v0_2 = ((s32) (~temp_a0_3)) >> 0x1F;
    temp_s1 = var_s2 * 0x10;
    var_s3_2 = ((temp_a0_3 & temp_v0_2) / 9) * 0x10;
    temp_v1_6 = temp_s1 + var_s6;
    if (temp_v1_6 < var_s3_2)
    {
      var_s3_2 = temp_v1_6;
    }
    if ((var_s3_2 - (var_s3_2 & 0xF)) < var_s4)
    {
      temp_v1_7 = *((s32 *) (((char *) arg0) + 0x3C));
      var_fp = 1;
      var_t0_3 = _decodeChunk(var_t0_3, arg0, temp_s1 - var_s3_2, temp_a3 - (temp_a0_3 & temp_v0_2), (s32) (*arg1), 0, *((s32 *) (((char *) arg0) + 0x40)));
      if (temp_v1_7 != 0)
      {
        *arg1 = ((u16) (*arg1)) + (temp_v1_7 * 2);
      }
      else
      {
        *arg1 = ((u16) (*arg1)) + 0x20;
      }
      *((u32 *) (((char *) arg0) + 0x38)) = (u32) ((*((u32 *) (((char *) arg0) + 0x38))) + var_s4);
      *((s32 *) (((char *) arg0) + 0x3C)) = (s32) ((var_s4 + (*((s32 *) (((char *) arg0) + 0x3C)))) & 0xF);
      *((s32 *) (((char *) arg0) + 0x44)) = (s32) ((*((s32 *) (((char *) arg0) + 0x44))) + (var_s2 * 9));
    }
    else
    {
      *((s32 *) (((char *) arg0) + 0x3C)) = 0;
      *((s32 *) (((char *) arg0) + 0x44)) = (s32) ((*((s32 *) (((char *) arg0) + 0x44))) + (var_s2 * 9));
    }
    var_v0 = var_t0_3;
    if (var_s3_2 != 0)
    {
      *((s32 *) (((char *) arg0) + 0x3C)) = 0;
      if (var_fp != 0)
      {
        temp_v1_7 = ((var_s6 + temp_s1) - var_s3_2) * 2;
      }
      else
      {
        temp_v1_7 = 0;
      }
      var_t0_2 = var_t0_3 + 8;
      *((s32 *) (((char *) var_t0_3) + 4)) = (s32) (var_s3_2 * 2);
      *((s32 *) (((char *) var_t0_3) + 0)) = (s32) (((temp_v1_7 + (*arg1)) & 0xFFFFFF) | 0x02000000);
      goto block_33;
    }
    return var_v0;
  }
  block_33:
  var_v0 = var_t0_2;

  return var_v0;
}

