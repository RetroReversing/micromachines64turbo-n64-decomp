s32 func_800494A0();
s32 func_80049530();
s32 func_80049630();
s32 func_80054824();
s32 func_800689B0();
extern s32 D_80093274;
extern char D_802081A8[];
extern char D_802081E4[];
extern char D_802081E6[];
extern char D_8020827C[];
extern char D_80208280[];
extern char D_802082D6[];
extern char D_802082D7[];
inline static int inline_fn(s32 arg0, int arg1)
{
  return arg0 * arg1;
}

void func_8003FF48(void *arg0, s32 arg1)
{
  s32 temp_a0;
  s32 temp_a0_1;
  s32 temp_a0_2;
  s32 temp_a0_3;
  s32 temp_lo;
  s32 temp_s2;
  s32 temp_s3;
  s32 temp_v0;
  s32 var_s1;
  s32 var_v0;
  s32 var_v0_2;
  s32 var_v1;
  var_s1 = 0;
  if (var_s1 < D_80093274)
  {
    do
    {
      temp_a0 = ((((var_s1 * 4) + var_s1) * 8) - var_s1) * 0x10;
      if (((*(D_802082D6 + temp_a0)) == 0) && ((*(D_802082D7 + temp_a0)) == 0))
      {
        temp_s3 = (*((s32 *) (((char *) arg0) + 0))) - (*((s32 *) (D_8020827C + temp_a0)));
        temp_s2 = (*((s32 *) (((char *) arg0) + 4))) - (*((s32 *) (D_80208280 + temp_a0)));
        temp_a0_1 = func_800689B0(temp_s3, temp_s2) / arg1;
        if (temp_a0_1 == 0)
        {
          temp_a0_1 = 0x3E8;
        }
        else
        {
          temp_a0_1 = 0x2710 / temp_a0_1;
        }
        if (temp_a0_1 >= 0x3E8)
        {
          func_80054824((var_s1 * 0x270) + D_802081A8, 1);
          var_s1 += 1;
        }
        else
        {
          if (temp_a0_1 >= 0x259)
          {
            temp_a0_1 = 0x258;
          }
          do
          {
            temp_v0 = func_80049630(temp_s3, temp_s2);
          }
          while (0);
          temp_a0_2 = var_s1 * 0x270;
          do
          {
            do
            {
              do
              {
                var_v1 = temp_a0_1 * inline_fn(func_80049530(temp_v0), 8);
              }
              while (0);
            }
            while (0);
          }
          while (0);
          if (var_v1 < 0)
          {
            var_v1 += 0xFFF;
          }
          *((u16 *) (D_802081E4 + temp_a0_2)) = (*((u16 *) (D_802081E4 + temp_a0_2))) - (var_v1 >> 0xC);
          temp_a0_3 = var_s1 * 0x270;
          var_v0_2 = temp_a0_1 * (func_800494A0(temp_v0) * 8);
          if (var_v0_2 < 0)
          {
            var_v0_2 += 0xFFF;
          }
          *((u16 *) (D_802081E6 + temp_a0_3)) = (*((u16 *) (D_802081E6 + temp_a0_3))) - ((var_v0_2 >> 2) >> 10);
          goto block_16;
        }
      }
      else
      {
        block_16:
        var_s1 += 1;

      }
    }
    while (var_s1 < D_80093274);
  }
}

