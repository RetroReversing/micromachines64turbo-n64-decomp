s32 __osCheckId(void *);
s32 func_8007C6D0(s32, s32, s32, s32 *);
s32 func_8007E270(void *arg0, s32 arg1, s32 arg2, u8 *arg3_in, u8 *arg4, s32 *arg5)
{
  u8 *arg3;
  int arg3_flag;
  s32 sp10[2];
  u8 sp1C;
  u8 sp20[0x18];
  s32 temp_v0;
  s32 var_a0;
  s32 var_a0_2;
  s32 var_a3;
  s32 var_a3_entry;
  s32 var_s0;
  s32 var_v0;
  s32 __repair_phase_var_v0;
  u8 *var_a1;
  u8 *var_a1_2;
  u8 *var_a2;
  u8 *var_a2_2;
  arg3 = arg3_in;
  if ((*((s32 *) (((char *) arg0) + 0))) & 1)
  {
    var_v0 = __osCheckId(arg0);
    if (var_v0 == 0)
    {
      var_s0 = 0;
      if ((*((s32 *) (((char *) arg0) + 0x50))) > 0)
      {
        loop_4:
        temp_v0 = func_8007C6D0(*((s32 *) (((char *) arg0) + 4)), *((s32 *) (((char *) arg0) + 8)), ((*((s32 *) (((char *) arg0) + 0x5C))) + var_s0) & 0xFFFF, sp10);

        if (temp_v0 != 0)
        {
        return temp_v0;
      }
        else {
          if ((var_a0_2 == (arg1 & 0xFFFF)) && (sp10[0] == arg2))
          {
            var_a3_entry = 0;
            do
            {
              arg3_flag = arg3 != NULL;
            }
            while (0);
            /*__repair_loop_weight*/do {do {do { var_a0 = 0; } while (0);} while (0);} while (0);
            if (arg3_flag)
            {
              var_a2 = arg3;
              var_a1 = sp20;
              
              loop_9:
              var_a2 += 1;

              var_a3 = 1;
              if ((*var_a1) == (*var_a2))
              {
                var_a0 += 1;
                var_a1 += 1;
                if (var_a0 < 0x10)
                {
                  goto loop_9;
                }
              }
            }
            do
            {
              do
              {
                do
                {
                  var_a0_2 = 0;
                }
                while (0);
              }
              while (0);
            }
            while (0);
            if ((arg4 != NULL) & (var_a3 == 0))
            {
              do
              {
                var_a2_2 = arg4;
              }
              while (0);
              var_a1_2 = &sp1C;
              loop_13:
              var_a2_2 += 1;

              var_a3 = 1;
              if ((*var_a1_2) == (*var_a2_2))
              {
                var_a0_2 += 1;
                var_a1_2 += 1;
                if (var_a0_2 < 4)
                {
                  goto loop_13;
                }
              }
            }
            if (var_a3 == 0)
            {
              *arg5 = var_s0;
              {
                return temp_v0;
              }
            }
            goto block_20;
          }
          block_20:
          var_s0 += 1;

          if (var_s0 >= (*((s32 *) (((char *) arg0) + 0x50))))
          {
            goto block_21;
          }
          goto loop_4;
        }}
 do { block_21: *arg5 = -1; { var_v0 = 5; return var_v0; } } while (0);
    }
    return var_v0;
  }
  __repair_phase_var_v0 = 5;
  return __repair_phase_var_v0;
}
