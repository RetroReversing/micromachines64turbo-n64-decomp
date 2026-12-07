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
extern char gFontMaps[];
s32 getGlyphWidth(s32 arg0, s32 arg1)
{
  s32 temp_v1;
  s32 var_v0_2;
  s32 var_v0_4;
  u8 temp_a0;
  u8 temp_a0_2;
  u8 temp_a0_3;
  u8 temp_a0_4;
  void *temp_a3;
  u32 range_check;
  u32 temp_b;
  u32 idx;
  do { temp_b = arg0; } while (0);
  temp_a3 = ((arg1 & 0xFF) << 5) + gFontMaps;
  range_check = (u32) ((arg0 - 0x20) & 0xFF);
  if (range_check >= 0x5FU)
  {
    return -1;
  }
  temp_b -= 0x20;
  if (!(arg1 & 0xFF))
  {
    idx = temp_b & 0xFF;
    temp_a0 = *(D_80095A5C + idx);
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
      { s32 t = ((s32) (((f64) (((s32) (((*(D_80095940 + (temp_a0 & 0xFF))) + (*((u8 *) (((char *) temp_a3) + 2)))) << 0x18)) >> 0x17)) / D_80026C68));
      var_v0_2 = t << 0x18; }
    }
    goto block_26;
  }
  temp_v1 = arg1 & 0xFF;
  if (temp_v1 == 1)
  {
    idx = temp_b & 0xFF;
    temp_a0_2 = *(D_80095ABC + idx);
    if ((temp_a0_2 & 0xFF) == 0xFF)
    {
      var_v0_2 = ((*((u8 *) (((char *) temp_a3) + 2))) + 8) << 0x18;
      goto block_26;
    }
    else
    {
      var_v0_2 = *(D_800959A8 + (temp_a0_2 & 0xFF));
      temp_v1 = (*((u8 *) (((char *) temp_a3) + 2)));
      var_v0_2 = (var_v0_2 + temp_v1) << 0x18;
      goto block_26;
    }
  }
  if (temp_v1 == 2)
  {
    idx = temp_b & 0xFF;
    temp_a0_3 = *(D_80095B1C + idx);
    if ((temp_a0_3 & 0xFF) == 0xFF)
    {
      var_v0_2 = ((*((u8 *) (((char *) temp_a3) + 2))) + 9) << 0x18;
      goto block_26;
    }
    else
    {
      var_v0_2 = *(D_80095980 + (temp_a0_3 & 0xFF));
      temp_v1 = (*((u8 *) (((char *) temp_a3) + 2)));
      var_v0_2 = (var_v0_2 + temp_v1) << 0x18;
      goto block_26;
    }
  }
  if ((arg1 & 0xFF) != 3) {
        return 3;
    }
temp_a0_4 = *(D_80095B7C + (temp_b & 0xFF));
if ((temp_a0_4 & 0xFF) == 0xFF)
{
  var_v0_2 = ((*((u8 *) (((char *) temp_a3) + 2))) + 4) << 0x18;
}
else
{
  var_v0_2 = *(D_800959F8 + (temp_a0_4 & 0xFF));
      temp_v1 = (*((u8 *) (((char *) temp_a3) + 2)));
      var_v0_2 = (var_v0_2 + temp_v1) << 0x18;
}
block_26:
return var_v0_2 >> 0x18;
}
