extern f64 D_80026C60;
extern f64 D_80026C68;
extern u8 D_80095940[];
extern char D_80095980[];
extern char D_800959A8[];
extern char D_800959F8[];
extern char D_80095A5C[];
extern char D_80095ABC[];
extern char D_80095B1C[];
extern char D_80095B7C[];
extern char D_800B8330[];
s32 func_8004DB9C(s32 arg0, s32 arg1)
{
  s32 temp_v1;
  s32 var_v0_2;
  s32 var_v0_4;
  u8 temp_a0;
  u8 temp_a0_2;
  u8 temp_a0_3;
  u8 temp_a0_4;
  u8 var_v0_3;
  void *temp_a3;
  u32 temp;
  u32 temp_b;
  temp_a3 = ((arg1 & 0xFF) << 5) + D_800B8330;
  temp = (u32) ((arg0 - 0x20) & 0xFF);
  if (temp >= 0x5FU)
  {
    return -1;
  }
  temp_b = arg0 - 0x20;
  if (!(arg1 & 0xFF))
  {
    temp_b &= 0xFF;
    temp_a0 = *(D_80095A5C + (temp_b));
    if ((temp_a0 & 0xFF) == 0xFF)
    {
      do
      {
        var_v0_2 = ((s32) (((f64) (((s32) (((*((u8 *) (((char *) temp_a3) + 2))) + 0xC) << 0x18)) >> 0x17)) / D_80026C60)) << 0x18;
      }
      while (0);
    }
    else
    {
      var_v0_2 = ((s32) (((f64) (((s32) (((*(D_80095940 + (temp_a0 & 0xFF))) + (*((u8 *) (((char *) temp_a3) + 2)))) << 0x18)) >> 0x17)) / D_80026C68)) << 0x18;
    }
    goto block_26;
  }
  temp_v1 = arg1 & 0xFF;
  if (temp_v1 == 1)
  {
    temp_b &= 0xFF;
    temp_a0_2 = *(D_80095ABC + (temp_b));
    if ((temp_a0_2 & 0xFF) == 0xFF)
    {
      var_v0_4 = (*((u8 *) (((char *) temp_a3) + 2))) + 8;
      goto block_25;
    }
    else
    {
      var_v0_3 = *(D_800959A8 + (temp_a0_2 & 0xFF));
      goto block_24;
    }
  }
  if (temp_v1 == 2)
  {
    temp_a0_3 = *(D_80095B1C + (temp_b & ((char) 0xFF)));
    if ((temp_a0_3 & 0xFF) == 0xFF)
    {
      var_v0_4 = (*((u8 *) (((char *) temp_a3) + 2))) + 9;
      goto block_25;
    }
    else
    {
      var_v0_3 = *(D_80095980 + (temp_a0_3 & 0xFF));
      goto block_24;
    }
  }
  if ((arg1 & 0xFF) == 3)
  {
    temp = 3;
    temp_b &= 0xFF;
    temp_a0_4 = *(D_80095B7C + (temp_b));
    if ((temp_a0_4 & 0xFF) == 0xFF)
    {
      var_v0_4 = (*((u8 *) (((char *) temp_a3) + 2))) + 4;
    }
    else
    {
      var_v0_3 = *(D_800959F8 + (temp_a0_4 & 0xFF));
      block_24:
      var_v0_4 = (*((u8 *) (((char *) temp_a3) + 2))) + var_v0_3;

    }
    block_25:
    var_v0_2 = var_v0_4 << 0x18;

    block_26:
    temp = var_v0_2 >> 0x18;

  }
  return temp;
}

