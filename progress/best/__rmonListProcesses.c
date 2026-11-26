s32 __rmonSendReply(s32 *, s32, s32);
s32 __rmonListProcesses(void *arg0)
{
  volatile char sp10;
  u8 sp14;
  s16 sp16;
  s32 sp1C;
  s16 sp20;
  volatile unsigned int sp24;
  s32 var_a1;
  sp1C = 0;
  sp20 = 1;
  var_a1 = 0x3EA;
  if ((*((s8 *) (((char *) arg0) + 9))) == 1)
  {
    var_a1 = 0x3E9;
  }
  sp24 = var_a1;
  sp16 = 0;
  sp14 = *((u8 *) (((char *) arg0) + 4));
  if (var_a1)
  {
    __rmonSendReply(&sp10, 0x18, 1);
  }
  else
  {
    __rmonSendReply(&sp10, 0x18, 1);
  }
  return 0;
}

