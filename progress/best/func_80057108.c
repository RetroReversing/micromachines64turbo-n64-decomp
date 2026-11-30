extern volatile u8 D_80096560[];
extern char D_80096574[];
inline static int inline_fn(s32 arg0, s32 len, int arg3, void *arg4)
{
  u8 b = *((volatile u8 *) (((char *) arg4) + 1));
  return ((s8) b) * ((s8) D_80096560[arg0 - (len - arg3)]);
}

inline static int inline_fn2(void *arg0, int arg1, u8 arg2)
{
  return ((*((u16 *) (((char *) arg0) + 2))) - arg1) - arg2;
}

s16 func_80057108(s32 arg0, f32 unused_parameter, u32 arg1)
{
  s16 var_v0_2;
  s32 temp_v0;
  s32 var_a2;
  s32 var_v0;
  s16 var_v0_3;
  u32 temp_lo;
  u32 var_a1;
  u8 temp_v1;
  u8 var_a3;
  void *temp_a0;
  u32 temp;
  var_a1 = arg1;
  temp_a0 = ((arg0 & 0xFF) * 0x24) + D_80096574;
  if (((u16) (*((u16 *) (((char *) temp_a0) + 0x22)))) < ((u16) (*((u16 *) (((char *) temp_a0) + 2)))))
  {
    var_a3 = *((u8 *) (((char *) temp_a0) + 0x23));
  }
  else
  {
    var_a3 = *((u8 *) (((char *) temp_a0) + 3));
  }
  if ((*((u16 *) (((char *) temp_a0) + 0x20))) != 0)
  {
    *((u16 *) (((char *) temp_a0) + 0x20)) -= 1;
    return *((s16 *) (((char *) temp_a0) + 0xE));
  }
  temp_v1 = *((u8 *) (((char *) temp_a0) + 0));
  switch (temp_v1)
  {
    case 0:
      var_a1 = var_a3 & 0xFF;
      break;

    case 1:
      var_a2 = var_a3 & 0xFF;
      if (((*((u16 *) (((char *) temp_a0) + 2))) - 0x11) >= var_a2)
    {
      { void *__fence_temp_a0; do { __fence_temp_a0 = temp_a0; } while (0); var_a1 = inline_fn2(__fence_temp_a0, 0x11, var_a3); }
    }
    else
    {
      goto block_13;
    }
      break;

    case 2:
      var_v0_2 = (*((u16 *) (((char *) temp_a0) + 2))) - (var_a3 & 0xFF);
      goto block_15_core;

    case 3:
      temp_v0 = var_a3 & 0xFF;
      do
    {
      var_a1 = ((u32) (temp_v0 * (temp_v0 + 1))) >> 1;
    }
    while (0);
      break;

    case 4:
      var_a2 = var_a3 & 0xFF;
      if (((*((u16 *) (((char *) temp_a0) + 2))) - 0x11) >= var_a2)
    {
      goto block_15;
    }
      block_13:
    var_a1 = inline_fn(var_a2, *((u16 *) (((char *) temp_a0) + 2)), 0x10, temp_a0);

      *((s32 *) (((char *) temp_a0) + 0x18)) = 0x1000;
      break;
      block_15:
    var_v0_2 = ((*((u16 *) (((char *) temp_a0) + 2))) - 0x11) - var_a3;

      block_15_core:
    temp_lo = var_v0_2 * (var_v0_2 + 1);

      temp = ((u32) (temp_lo + (temp_lo >> 0x1F))) >> 1;
      var_a1 = temp;
      break;

  }

  if (((s32) (*((u16 *) (((char *) temp_a0) + 0x22)))) < ((*((u16 *) (((char *) temp_a0) + 2))) + 3))
  {
    *((u16 *) (((char *) temp_a0) + 0x22)) += 1;
  }
  var_v0_3 = var_a1;
  if ((*((u8 *) (((char *) temp_a0) + 0))) != 1)
  {
    var_v0_3 = var_a1;
    if (var_a3 >= ((u16) (*((u16 *) (((char *) temp_a0) + 2)))))
    {
      return *((s16 *) (((char *) temp_a0) + 0xA));
    }
  }
  do
  {
    var_v0 = var_v0_3 * (*((s32 *) (((char *) temp_a0) + 0x18)));
  }
  while (0);
  if (var_v0 < 0)
  {
    var_v0 += 0xFFF;
  }
  return (s16) ((*((u16 *) (((char *) temp_a0) + 6))) + (var_v0 >> 0xC));
}

