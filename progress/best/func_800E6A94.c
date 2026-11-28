s32 func_800570B8();
s32 func_80057108();
s32 func_800E6688();
s32 func_800E67EC();
s32 func_800E68E0();
extern char D_801253D0[];
extern u8 D_80125423;
extern u8 D_80125424;
extern u32 D_80125428;
extern s8 D_8012542C;
extern char D_80125440[];
extern s32 D_80125490;
extern s32 D_80125494;
extern s32 D_80125498;
inline static int inline_fn(u32 arg0)
{
  return arg0 >= 0;
}

s32 func_800E6A94(void)
{
  u8 *__base_D_801253D0;
  s32 var_a1;
  s32 var_a1_2;
  s32 var_v1;
  s32 var_v1_2;
  s32 temp;
  volatile char temp2;
  D_80125428 = 4;
  func_800E6688(D_801253D0 + 0x70);
  func_800E68E0(D_80125498);
  func_800E67EC(D_80125494);
  func_80057108(D_80125423);
  switch (D_80125428)
  {
    int temp2;
    case 4:
      return (func_800570B8(D_80125423) & 0xFF) == 0;
      if (0)
    {
    }

    case 5:
      temp2 = D_8012542C + D_80125490;
      if (temp2 != 0)
    {
      var_a1 = 0;
      temp2 = D_80125424 & 1;
      if (temp2)
      {
        if (D_80125490 > 0)
        {
          var_v1 = *((s8 *) (((char *) (D_801253D0 + 0x70)) - 0x14));
          do
          {
            if (inline_fn(var_v1))
            {
              do
              {
                temp = D_80125490 - 1;
              }
              while (0);
              *((s16 *) (D_801253D0 + ((temp - var_a1) * 2))) = (s16) (((s32) (var_v1 * (var_v1 + 1))) / 2);
            }
            var_a1 += 1;
            var_a1_2 = *((s8 *) (((char *) (D_801253D0 + 0x70)) - 0x14)); var_v1 = var_a1 + var_a1_2;
          }
          while (((var_a1 + 1) - 1) < D_80125490);
        }
      }
    }
    else
    {
      block_12:
      ;

      ;
      ;
      ;
      ;
    }

    default:

    case 0:

    case 1:

    case 2:

    case 3:
      D_8012542C = ((u8) D_8012542C) - 1;
      return 0;

    case 6:
      if (((D_8012542C + D_80125490) + 0xF) == 0)
    {
      do
      {
        goto block_12;
      }
      while (0);
    }
      if (D_80125424 & 1)
    {
      var_a1_2 = 0;
      if (var_a1_2 < D_80125490)
      {
        var_v1_2 = D_8012542C;
        do
        {
          if (var_v1_2 <= 0)
          {
            temp = var_a1_2 * 2;
            __base_D_801253D0 = D_801253D0;
            *((s16 *) (__base_D_801253D0 + temp)) = (s16) (((s32) (var_v1_2 * (var_v1_2 - 1))) / 2);
          }
          var_a1_2 += 1;
          var_v1_2 = D_8012542C + var_a1_2;
        }
        while (var_a1_2 < D_80125490);
      }
    }
    {
      D_8012542C = ((u8) D_8012542C) - 1;
      return 0;
    }

  }

}

