s32 __scExec(void *, s32, s32);
s32 __scSchedule(void *, s32 *, s32 *, s32);
s32 __scTaskComplete(void *, void *);
u64 osGetTime(void *);
s32 osSpTaskYielded(void *);
inline static int inline_fn(u32 arg0, u32 arg1)
{
  return arg0 < arg1;
}

void __scHandleRSP(void *arg0)
{
  volatile unsigned int sp10;
  volatile unsigned int sp14;
  s32 var_s0;
  u32 temp_a1;
  u32 temp_a3;
  u32 temp_v1;
  u32 temp_v1_2;
  u64 temp_ret;
  void *temp_s0;
  temp_s0 = *((s32 **) (((char *) arg0) + 0x274));
  *((s32 **) (((char *) arg0) + 0x274)) = NULL;
  sp14 = 0;
  sp10 = 0;
  if ((*((s32 *) (((char *) temp_s0) + 4))) & 0x10)
  {
    if (osSpTaskYielded(temp_s0 + 0x10) != 0)
    {
      *((s32 *) (((char *) temp_s0) + 4)) = (s32) ((*((s32 *) (((char *) temp_s0) + 4))) | 0x20);
      temp_ret = osGetTime(arg0);
      temp_v1 = (u32) temp_ret;
      temp_a3 = *((u32 *) (((char *) temp_s0) + 0x5C));
      temp_v1_2 = ((u32) temp_ret) - temp_a3;
      (void) (&temp_a1);
      temp_a1 = (*((u32 *) (((char *) temp_s0) + 0x64))) + temp_v1_2;
      loop_goto_1:
      {
        *((s32 *) (((char *) temp_s0) + 0x60)) = (s32) (((*((s32 *) (((char *) temp_s0) + 0x60))) + ((temp_ret - (*((s32 *) (((char *) temp_s0) + 0x58)))) - inline_fn(temp_v1 - 1, temp_a3 - 1))) + inline_fn(temp_a1, temp_v1_2));
      }

      if (0)
      {
        goto loop_goto_1;
      }
      *((u32 *) (((char *) temp_s0) + 0x64)) = temp_a1;
      if (((*((s32 *) (((char *) temp_s0) + 8))) & 7) == 3)
      {
        *((s32 **) (((char *) temp_s0) + 0)) = (void *) (*((s32 **) (((char *) arg0) + 0x268)));
        *((s32 **) (((char *) arg0) + 0x268)) = temp_s0;
        if ((*((s32 **) (((char *) arg0) + 0x270))) == NULL)
        {
          *((s32 **) (((char *) arg0) + 0x270)) = temp_s0;
        }
      }
    }
    else
    {
      goto block_6;
    }
  }
  else
  {
    block_6:
    *((s32 *) (((char *) temp_s0) + 4)) = (s32) ((*((s32 *) (((char *) temp_s0) + 4))) & (~2));

    __scTaskComplete(arg0, temp_s0);
  }
  var_s0 = ((*((s32 **) (((char *) arg0) + 0x274))) == NULL) * 2;
  if ((*((s32 *) (((char *) arg0) + 0x278))) == 0)
  {
    var_s0 |= 1;
  }
  if (__scSchedule(arg0, &sp10, &sp14, var_s0) != var_s0)
  {
    __scExec(arg0, sp10, sp14);
  }
}

