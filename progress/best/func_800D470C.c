s32 func_800D4618();
extern char D_80108760[];
extern char D_80108C50[];
extern char D_80109140[];
extern char D_80109B20[];
inline static int inline_fn(s32 arg0)
{
  return arg0 * 2;
}

inline static char *inline_fn2(s32 arg0, char *arg1)
{
  return arg0 + arg1;
}

void func_800D470C(s32 arg0)
{
  s32 var_s1_b1;
  u8 *__base_D_80109140;
  s32 __index_D_80109140;
  u8 *__base_D_80108760;
  s32 __index_D_80108760;
  s16 *temp_v1_6;
  s16 *var_v0_2;
  s16 *var_v0_3;
  s32 temp_a2;
  s32 temp_s0;
  s32 temp_v1_2;
  s32 var_a1_2;
  s32 var_s1;
  s32 var_s2;
  s32 temp_a0;
  s32 temp_a0_2;
  s32 temp_v1_3;
  s32 temp_v1_4;
  s32 temp_v1_5;
  s32 temp_v1_7;
  s32 var_v0;
  u16 *temp_v1;
  s16 *temp;
  s32 *temp2;
  __base_D_80109140 = 0;
  var_s2 = arg0 + 0x275;
  temp_a0 = var_s2 * ((unsigned char) 2);
  temp_v1 = inline_fn2(temp_a0, D_80109B20);
  *temp_v1 += 1;
  temp_v1_2 = *((s16 *) (D_80109140 + temp_a0));
  var_s1 = temp_v1_2;
  if (temp_v1_2 != 1)
  {
    do
    {
      temp_v1_3 = var_s1 * 2;
    }
    while (0);
    if ((*((s16 *) (D_80108760 + temp_v1_3))) == var_s2)
    {
      func_800D4618(var_s2, (s16) (*((s16 *) (D_80108C50 + temp_v1_3))));
    }
    else
    {
      func_800D4618(var_s2, (s16) (*((s16 *) (D_80108760 + (temp_v1_2 * 2)))));
    }
    var_v0 = var_s1 * 2;
    do
    {
      temp = (s16 *) (var_v0 + D_80109140);
      temp_a2 = *temp;
      temp_v1_4 = temp_a2 * 2;
      temp2 = (s32 *) inline_fn2(temp_v1_4, D_80108760);
      if ((*temp2) == var_s1)
      {
        var_v0_2 = temp_v1_4 + D_80108C50;
      }
      else
      {
        __index_D_80108760 = temp_a2 * 2;
        __base_D_80108760 = D_80108760;
        var_v0_2 = __base_D_80108760 + __index_D_80108760;
      }
      temp_s0 = *var_v0_2;
      temp_v1_5 = temp_a2 * 2;
      if ((*((s32 *) ((temp_s0 * 2) + D_80109B20))) < (*((s32 *) inline_fn2(var_s2 * 2, D_80109B20))))
      {
        if ((*((s32 *) inline_fn2(temp_v1_5, D_80108760))) == var_s1)
        {
          var_v0_3 = temp_v1_5 + D_80108C50;
        }
        else
        {
          var_v0_3 = inline_fn2(temp_a2 * 2, D_80108760);
        }
        *var_v0_3 = var_s2;
        temp_a0_2 = inline_fn(var_s1);
        temp_v1_6 = temp_a0_2 + D_80108760;
        if ((*temp_v1_6) != var_s2)
        {
          temp_v1_7 = var_s1 * 2;
          *((s16 *) inline_fn2(var_s1 * 2, D_80108C50)) = temp_s0;
          var_a1_2 = *((s16 *) (temp_v1_7 + D_80108760));
        }
        else
        {
          *temp_v1_6 = temp_s0;
          var_a1_2 = *((s16 *) (temp_a0_2 + D_80108C50));
        }
        *((temp_s0 * 2) + D_80109140) = var_s1;
        __index_D_80109140 = var_s2 * 2;
        __base_D_80109140 = D_80109140;
        *((s16 *) (__base_D_80109140 + (var_s2 * 2))) = temp_a2;
        func_800D4618(temp_s0, var_a1_2, temp_a2);
        var_s2 = temp_s0;
      }
      var_s2 = *((s32 *) ((var_s2 * 2) + D_80109140));
      temp_v1_2 = *((s32 *) ((var_s2 * 2) + D_80109140));
      var_v0 = temp_v1_2 * 2;
    }
    while (var_s1 != 1);
  }
}

