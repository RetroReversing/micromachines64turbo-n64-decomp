s32 func_80031B14();
s32 func_800684A0();
s32 func_80068578();
s32 func_800685E4();
extern s32 D_80096520;
extern void *D_80096A0C;
extern char D_800BBC70[];
extern u8 D_800BBC79;
inline static s32 inline_fn(u8 arg0)
{
  return (s32) arg0;
}

s32 func_80056100(void)
{
  s32 temp_v0;
  s32 temp_v0_2;
  s32 temp_v1;
  s32 var_v1;
  s32 var_v1_2;
  s32 var_v1_3;
  s32 temp_s0;
  s32 temp_v1_2;
  s32 temp;
  s32 pad[6];
  s8 *temp3;
  s32 D_800BBC79_count;
  temp_v0 = func_800684A0();
  temp = (temp_v0 & 0xFFFF) ^ D_80096520;
  temp_v0_2 = temp_v0 & 0xFFFF;
  temp_v1 = temp & temp_v0_2;
  D_80096520 = temp_v0_2;
  if (temp_v1 & 0x1000)
  {
    func_80031B14(6);
    temp_s0 = func_80068578(0x1000);
    if ((*((u8 *) (((char *) D_80096A0C) + 0x71))) == 2)
    {
      s32 temp2;
      temp2 = (s32) D_800BBC79;
      var_v1 = 0;
      if (temp2 > 0)
      {
        for (;;)
        {
          var_v1 += 1;
          if ((*(D_800BBC70 + temp_s0)) != var_v1)
          {
            if (var_v1 >= ((s32) D_800BBC79))
            {
              goto block_6;
            }
            continue;
          }
          break;
        }

        goto block_25;
      }
      block_6:
      *(D_800BBC70 + temp_s0) = D_800BBC79;

      return 1;
    }
    temp_v1_2 = *((u8 *) (((char *) D_80096A0C) + 0x70));
    if (temp_v1_2 != 9)
    {
      if (((s32) temp_v1_2) < 0xA)
      {
        if (((s32) temp_v1_2) < 5)
        {
          if (((s32) temp_v1_2) < 3)
          {
            goto block_20;
          }
          goto block_19;
        }
        goto block_20;
      }
      if (temp_v1_2 != 0xA)
      {
        block_20:
        var_v1_2 = 0;

        D_800BBC79_count = D_800BBC79;
        if (D_800BBC79_count > 0)
        {
          for (;;)
          {
            var_v1_2 += 1;
            if ((*((u8 *) (((char *) (D_80096A0C + var_v1_2)) + 0x297B))) != temp_s0)
            {
              if (var_v1_2 >= ((s32) D_800BBC79))
              {
                goto block_24;
              }
              continue;
            }
            break;
          }

          goto block_25;
        }
        block_24:
        temp3 = (s8 *) (((char *) (D_80096A0C + D_800BBC79)) + 0x297B);
        *temp3 = temp_s0;

        return 1;
      }
      block_19:
      func_800685E4(D_800BBC70);

      *(D_800BBC70 + temp_s0) = 0;
      return 1;
    }
    var_v1_3 = 0;
    if (inline_fn(D_800BBC79) > 0)
    {
      for (;;)
      {
        var_v1_3 += 2;
        if ((*((u8 *) (((char *) (D_80096A0C + (var_v1_3 / 2))) + 0x2964))) != temp_s0)
        {
          if (var_v1_3 >= ((s32) D_800BBC79))
          {
            goto block_18;
          }
          continue;
        }
        break;
      }

      block_25:
      return 0;

    }
    block_18:
    *((s8 *) (((char *) (D_80096A0C + (((u8) D_800BBC79) >> 1))) + 0x2964)) = temp_s0;

    return 1;
  }
  return 0;
}

