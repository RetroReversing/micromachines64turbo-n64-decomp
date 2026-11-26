u64 osGetTime();
s32 osSendMesg(s32, s32, s32);
s32 osViBlack(s32);
s32 osViSwapBuffer(s32);
extern s32 D_8009A3AC;
inline static int inline_fn(u64 arg0, s32 *arg1, int arg2)
{
  return (arg0 - (*arg1)) - arg2;
}

s32 __scTaskComplete(s32 arg0, void *arg1)
{
  char var_v0;
  char var_v0_entry;
  u32 temp_a3;
  u64 temp_ret;
  var_v0_entry = 0;
  if (arg0, !((*((s32 *) (((s8 *) arg1) + 4))) & 3))
  {
    var_v0_entry = 1;
    temp_ret = osGetTime();
    temp_a3 = (*((u32 *) (((s8 *) arg1) + 0x64))) + (((u32) temp_ret) - (*((u32 *) (((s8 *) arg1) + 0x5C))));
    loop_goto_1:
    {
      int temp;
      temp = (*((s32 *) (((s8 *) arg1) + 0x60))) + inline_fn(temp_ret, (s32 *) (((s8 *) arg1) + 0x58), ((u32) temp_ret) < (*((u32 *) (((s8 *) arg1) + 0x5C))));
      *((s32 *) (((s8 *) arg1) + 0x60)) = (s32) (temp + (temp_a3 < (((u32) temp_ret) - (*((u32 *) (((s8 *) arg1) + 0x5C))))));
    }
    if (0)
    {
        goto loop_goto_1;
    }
    *((u32 *) (((s8 *) arg1) + 0x64)) = temp_a3;
    osSendMesg(*((s32 *) (((s8 *) arg1) + 0x50)), *((s32 *) (((s8 *) arg1) + 0x54)), 1);
    do { if ((*((s32 *) (((s8 *) arg1) + 0x10))) == 1)
    {
      var_v0 = 1;
      do { if (((*((s32 *) (((s8 *) arg1) + 8))) & 0x60) == 0x60)
      {
        if (D_8009A3AC != 0)
        {
          osViBlack(0);
          D_8009A3AC = 0;
        }
        osViSwapBuffer(*((s32 *) (((s8 *) arg1) + 0xC)));
        var_v0 = 1;
      } } while (0);
    } } while (0);
  }
  return var_v0;
}

