extern void *D_80096A0C;
extern f64 D_8022E3E0;
extern f64 D_8022E3E8;
extern s8 D_802440C0;
extern u8 D_80246AE4[];
extern unsigned char D_80246AE5[];
extern char D_80246AE6[];
extern char D_80246AE7[];
extern char D_80246AE8[];
extern char D_80246AEC[];
extern char D_80246AED[];
s32 func_80234648_code_8022EED0(f32 arg0, f32 arg1, u8 *arg2, u8 *arg3, u8 *arg4, u8 *arg5)
{
  s32 temp_v0;
  s32 temp_v1;
  s32 var_a0;
  s32 var_t4;
  s32 var_v0;
  s32 var_v0_2;
  s32 var_v1;
  s32 var_v1_2;
  unsigned char var_v1_3;
  s32 var_v1_4;
  s32 var_v1_5;
  var_t4 = 0;
  var_v0 = 1;
  if (!(arg0 < 0.0f))
  {
    var_v0 = 0;
  }
  var_v1_2 = 1;
  if (!(arg1 < 0.0f))
  {
    var_v1_2 = 0;
  }
  if ((var_v0 | var_v1_2) == 0)
  {
    do
    {
      var_v1_3 = (s32) (((f64) arg0) + D_8022E3E0);
      if (var_v1_3 < 0)
      {
        var_v1_3 += 0x1F;
      }
    }
    while (0);
    do
    {
      var_v1_4 = (s32) (((f64) arg1) + D_8022E3E8);
      if (var_v1_4 < 0)
      {
        var_v1_4 += 0x1F;
      }
    }
    while (0);
    var_a0 = 0;
    var_v0_2 = 0 & 0xFFFF;
    var_v1_5 = var_v0_2 * 2;
    for (;;)
    {
      temp_v1 = (var_v1_5 + var_v0_2) * 4;
      if (((((u32) var_v1_3) >> 5) & 0xFFFF) == (*(D_80246AE4 + temp_v1)))
      {
        if (((((u32) var_v1_4) >> 5) & 0xFFFF) == (*(D_80246AE5 + temp_v1)))
        {
          var_t4 = 1;
        }
        else
        {
          goto block_17;
        }
      }
      else
      {
        block_17:
        var_a0 += 1;

        do
        {
          var_v0_2 = var_a0 & 0xFFFF;
        }
        while (0);
        var_v1_5 = var_v0_2 * 2;
        if (var_v0_2 != 0x1D)
        {
          continue;
        }
      }
      break;
    }

    if (var_t4 & 0xFF)
    {
      temp_v0 = (var_a0 & 0xFFFF) * 0xC;
      *arg2 = *(D_80246AE6 + temp_v0);
      *arg3 = *(D_80246AE7 + temp_v0);
      *arg4 = *(D_80246AEC + temp_v0);
      *arg5 = *(D_80246AED + temp_v0);
      if ((*((u8 *) (((char *) D_80096A0C) + 0x71))) == 2)
      {
        if ((*arg4) == 0x13)
        {
          *arg4 = 0x3B;
        }
        if ((*arg4) == 0x14)
        {
          *arg4 = 0x3A;
        }
      }
      if (((*((u8 *) (((char *) D_80096A0C) + 0x70))) == 7) && ((*arg5) == 0x38))
      {
        D_802440C0 = 1;
        *arg5 = 0x3D;
      }
      else
      {
        D_802440C0 = 0;
      }
      var_v1 = var_a0 & 0xFFFF;
      if ((*((u8 *) (((char *) D_80096A0C) + 0x84))) == 0)
      {
        var_v1 = var_a0 & 0xFFFF;
        if ((*arg5) == 0x38)
        {
          D_802440C0 = 1;
          *arg5 = 0x3D;
        }
      }
      return *((s32 *) (D_80246AE8 + (var_v1 * 0xC)));
    }
    goto block_33;
  }
  block_33:
  *arg2 = 2;

  *arg3 = 0;
  *arg4 = 0;
  *arg5 = 0;
  return 0;
}

