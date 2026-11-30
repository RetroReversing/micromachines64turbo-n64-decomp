s32 func_8004FAA4();
s32 func_8004FC10();
s32 func_80050064();
extern u16 D_800B842A;
extern u16 D_800B842C;
extern s32 D_800B844C;
extern u8 D_800B84E0;
extern s32 D_800B84E8;
extern u16 D_800B84EA;
extern s32 D_800B84EC;
extern u16 D_800B84EE;
extern s32 D_800B84F0;
extern u16 D_800B84F2;
extern s32 D_800B84F4;
extern u16 D_800B84F6;
extern s32 D_800B8508;
extern void *D_800B8514;
extern u8 D_800B8524;
extern u16 D_800B852A;
extern u16 D_800B852C;
extern u16 D_800B8530;
extern u16 D_800B8532;
extern u16 D_800B853E;
extern u16 D_800B8540;
inline static s16 inline_fn()
{
  return (s16) D_800B842A;
}

s32 func_8004FCA0(void)
{
  s16 temp_v0;
  s16 temp_v0_2;
  s16 temp_v0_3;
  s16 temp_v0_4;
  s16 temp_v0_5;
  s16 temp_v0_6;
  s32 temp_v1;
  s16 temp_v1_2;
  s16 var_a1;
  s16 var_s0;
  s16 var_s2;
  s16 var_s5;
  u16 var_v0_2;
  
  unsigned int var_v0;
unsigned int __repair_phase_var_v0;
  int temp;
  int temp2;
  s32 temp_v0_3_copy;
  s32 temp_v0_copy;
  for (;;)
  {
    func_8004FC10();
    if (D_800B84E8 <= D_800B84F0)
    {
      D_800B8530 = D_800B84F2;
      var_v0_2 = D_800B84EA;
    }
    else
    {
      D_800B8530 = D_800B84EA;
      var_v0_2 = D_800B84F2;
    }
    D_800B853E = var_v0_2;
    if (D_800B84EC <= D_800B84F4)
    {
      D_800B8532 = D_800B84F6;
      var_v0_2 = D_800B84EE;
    }
    else
    {
      D_800B8532 = D_800B84EE;
      var_v0_2 = D_800B84F6;
    }
    D_800B8540 = var_v0_2;
    temp = D_800B842A & (((s32) (~inline_fn())) >> 0x1F);
    temp_v0 = temp;
    var_v0 = 0;
    if (temp_v0 < (*((s16 *) (((char *) D_800B8514) + 0))))
    {
      temp_v0_2 = (((s16) D_800B8530) / 8192) + D_800B842A;
      var_v0 = 0;
      var_s5 = temp_v0_2;
      temp_v1 = *((s16 *) (((char *) D_800B8514) + 0));
      if (temp_v0_2 >= temp_v1)
      {
        var_s5 = temp_v1 - 1;
      }
      if (((s16) var_s5) >= 0)
      {
        var_v0 = 0;
        temp = D_800B842C & (((s32) (~((s16) D_800B842C))) >> 0x1F);
        temp_v0_3 = temp;
        if (temp_v0_3 < (*((s16 *) (((char *) D_800B8514) + 2))))
        {
          temp_v0_4 = (((s16) D_800B8532) / 8192) + D_800B842C;
          var_a1 = temp_v0_4;
          temp_v1_2 = *((s16 *) (((char *) D_800B8514) + 2));
          if (temp_v0_4 >= temp_v1_2)
          {
            var_a1 = temp_v1_2 - 1;
          }
          if ((s16) var_a1 >= 0)
          {
            D_800B8524 = 0;
            D_800B84E0 = 0;
            do
            {
              temp_v0_3_copy = temp_v0_3;
              temp = (temp_v0_3_copy - ((s16) D_800B842C)); D_800B852C = temp << 0xD;
            }
            while (0);
            do
            {
              do
              {
                do
                {
                  var_s2 = temp_v0_3;
                }
                while (0);
              }
              while (0);
            }
            while (0);
            if (var_a1 >= temp_v0_3)
            {
              for (;;)
              {
                D_800B852A = (temp_v0 - inline_fn()) << 0xD;
                do
                {
                  do
                  {
                    temp_v0_copy = temp_v0;
                    var_s0 = temp_v0_copy;
                  }
                  while (0);
                  if (var_s5 >= temp_v0)
                  {
                    for (;;)
                    {
                      D_800B844C = ((*((s16 *) (((char *) D_800B8514) + 0))) * var_s2) + var_s0;
                      func_8004FAA4();
                      if (D_800B84E0 != 0)
                      {
                        goto block_20;
                      }
                      D_800B852A += 0x2000; temp_v0_5 = var_s0 + 1; var_s0 = temp_v0_5;
                      if (var_s5 < temp_v0_5)
                      {
                        goto block_22;
                      }
                      continue;
                      break;
                    }

                  }
                  block_22:
                  D_800B852C += 0x2000;

                }
                while (0);
                temp_v0_6 = var_s2 + 1;
                var_s2 = temp_v0_6;
                if (var_a1 < temp_v0_6)
                {
                  goto block_23;
                }
                continue;
                break;
              }

            }
            block_23:
            __repair_phase_var_v0 = D_800B8524;

            if (__repair_phase_var_v0 == 0)
            {
              return (s32) __repair_phase_var_v0;
            }
            else
            {
              if (D_800B8508 != 0)
              {
                func_80050064();
              }
              var_v0 = D_800B8524;
              if ((var_v0 == 0) || ((var_v0 = D_800B8508, var_v0 == 0)))
              {
                break;
              }
              continue;
            }
          }
          block_20:
          return 0;

        }
      }
      break;
    }
    break;
  }

  return (s32) var_v0;
}
