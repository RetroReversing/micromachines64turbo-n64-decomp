s32 func_800315EC(s32, s32);
s32 func_800F5A64_code_800F4F08(s32 *);
s32 func_800F7BEC_code_800F784C();
s32 func_800F7D94_code_800F784C();
s32 func_800F7E04_code_800F784C();
s32 func_800F7E94_code_800F784C(void);
s32 func_800F7F24_code_800F784C(void);
s32 func_800F7FB4_code_800F784C();
s32 func_800F8098_code_800F784C(void);
extern u8 D_80093296;
extern u8 D_80093297;
extern u8 D_80093298;
extern u8 D_80093299;
extern u8 D_8009329A;
extern s32 D_800939EC;
extern void *D_80096A0C;
extern void *D_80108220;
extern u8 D_8010824C;
inline static int inline_fn(s32 arg0, int arg1)
{
  return arg0 & arg1;
}

s32 func_800F8178_code_800F784C(void)
{
  int __repair_literal;
  s32 sp10;
  s32 temp_v1;
  s32 var_s0;
  s32 var_v0;
  s32 var_v0_2;
  s32 var_v0_3;
  int temp_v1_2;
  u8 temp_v1_3;
  temp_v1 = func_800F5A64_code_800F4F08(&sp10);
  temp_v1_3 = 0;
  if (((((D_80093298 != 0) || (D_80093299 != 0)) || (D_80093297 != 0)) || (D_80093296 != 0)) || (D_8009329A != 0))
  {
    temp_v1_3 = 1;
  }
  D_8010824C = temp_v1_3;
  var_v0 = 0;
  if (D_8010824C == 0)
  {
    var_v0 = 0;
    if ((*((u8 *) (((char *) D_80096A0C) + 0x71))) == 0)
    {
      var_v0 = 0;
      if (inline_fn((*((u8 *) (((char *) D_80108220) + 0xFF5))) == 3, inline_fn(temp_v1, 0xFF)))
      {
        temp_v1_2 = *((u8 *) (((char *) D_80108220) + 0x977));
        temp_v1 = (s32) temp_v1_2;
        if (temp_v1 >= 5)
        {
          s32 var_v0_a1;
          if (temp_v1_2 != 5)
          {
            goto __shared_return_0;
          }
          *((u8 *) (((char *) D_80108220) + 0x977)) = 6U;
          var_v0_a1 = 0;
          return var_v0_a1;
        }
        if (temp_v1_2 != 0)
        {
          return 1;
        }
        if (temp_v1_2 != 0)
        {
          __shared_return_0:
          return 0;

        }
        temp_v1_3 = *((u8 *) (((char *) D_80096A0C) + 0x70));
        var_s0 = 0;
        if (temp_v1_3 != 1)
        {
          __repair_literal = 2;
          if (((s32) temp_v1_3) < __repair_literal)
          {
            var_v0_2 = inline_fn(0, 0xFF);
            if (temp_v1_3 != 0)
            {
            }
            else
            {
              if (((!(func_800F8098_code_800F784C() & 0xFF)) && (!(func_800F7FB4_code_800F784C() & 0xFF))) && (!inline_fn(func_800F7E04_code_800F784C(), 0xFF)))
              {
                var_v0_3 = inline_fn(func_800F7D94_code_800F784C(), 0xFF);
                goto block_36;
              }
              goto block_37;
            }
          }
          else
            if (temp_v1_3 != 2)
          {
            var_v0_2 = 0 & 0xFF;
            if (temp_v1_3 != 3)
            {
            }
            else
            {
              {
                var_v0_3 = func_800F7BEC_code_800F784C() & 0xFF;
                goto block_36;
              }
            }
          }
          else
          {
            if (!(func_800F7E94_code_800F784C() & 0xFF))
            {
              block_35:
              var_v0_3 = func_800F7BEC_code_800F784C() & 0xFF;

              goto block_36;
            }
            goto block_37;
          }
          var_v0 = inline_fn(var_s0, 0xFF);
        }
        else
        {
          var_v0_3 = inline_fn(func_800F7F24_code_800F784C(), 0xFF);
          block_36:
          var_v0_2 = inline_fn(0, 0xFF);

          if (var_v0_3 != 0)
          {
            block_37:
            var_s0 = 1;

            var_v0_2 = 1 & 0xFF;
          }
          var_v0 = inline_fn(var_s0, 0xFF);
        }
        if (var_v0_2 != 0)
        {
          func_800315EC(D_800939EC, 0xB4);
          return var_s0 & 0xFF;
        }
        return var_v0;
      }
    }
  }
  return var_v0;
}

