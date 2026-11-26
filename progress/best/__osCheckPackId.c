s32 func_8007C6D0();
s32 func_8007D880();
s32 __osPfsSelectBank();
s32 __osCheckPackId(void *arg0, u16 *arg1)
{
  volatile long sp18;
  u16 sp1A[5];
  s32 temp_v0;
  s32 var_s0_2;
  s32 var_s3;
  s32 var_v0;
  char *var_a1;
  char *var_s0;
  char *var_s1;
  short temp_a0;
  u16 temp_a2;
  u16 temp_v0_2;
  if (((*((u8 *) (((char *) arg0) + 0x65))) == 0) || ((var_v0 = __osPfsSelectBank(arg0, 0), var_v0 == 0)))
  {
    sp18 = 1;
    var_s3 = 1;
    var_s0 = sp1A;
    sp1A[0] = 3;
    sp1A[1] = 4;
    sp1A[2] = 6;
    loop_3:
    var_v0 = func_8007C6D0(*((s32 *) (((char *) arg0) + 4)), *((s32 *) (((char *) arg0) + 8)), *((u16 *) var_s0), arg1);

    {
      {
        do { do { var_a1 = arg1; } while (0); } while (0);
      }
    }
    if (var_v0 == 0)
    {
      sp1A[4] = 0;
      sp1A[3] = 0;
      do
      {
        temp_v0_2 = *((u16 *) var_a1);
        {
          {
            {
              var_a1 += 2;
            }
          }
        }
        temp_a2 = sp1A[3] + temp_v0_2;
        {
          temp_a0 = sp1A[4] + (~temp_v0_2);
        }
        sp1A[3] = temp_a2;
        sp1A[4] = temp_a0;
      }
      while (((u32) var_a1) < ((u32) (arg1 + 0x1C)));
      if (((*((u16 *) (((char *) arg1) + 0x1C))) != (temp_a2 & 0xFFFF)) || ((*((u16 *) (((char *) arg1) + 0x1E))) != (temp_a0 & 0xFFFF)))
      {
        var_s3 += 1;
        var_s0 += 2;
        if (var_s3 >= 4)
        {
          goto block_10;
        }
        goto loop_3;
      }
      block_10:
      var_s0_2 = 0;

      if (var_s3 == 4)
      {
        return 0xA;
      }
      var_s1 = &sp18;
      for (;;)
      {
        if (var_s0_2 != var_s3)
        {
          temp_v0 = func_8007D880(*((s32 *) (((char *) arg0) + 4)), *((s32 *) (((char *) arg0) + 8)), *((u16 *) var_s1), arg1, 1);
          if (temp_v0 == 0)
          {
            goto block_17;
          }
          return temp_v0;
        }
        block_17:
        var_s0_2 += 1;

        var_s1 += 2;
        if (var_s0_2 >= 4)
        {
          var_v0 = 0;
          return var_v0;
        }
        continue;
        break;
      }

    }
    return var_v0;
  }
  return var_v0;
}

