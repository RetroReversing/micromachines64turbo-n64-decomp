extern char D_800B01C8[];
s32 func_800366F0(s32 arg0)
{
  unsigned long long debug = 0;
  s32 *temp;
  loop_goto_1:
  {
    temp = (s32 *) ((arg0 + (arg0 * 3)) + D_800B01C8);
  }

  if (debug)
  {
    goto loop_goto_1;
  }
  return *temp;
}

