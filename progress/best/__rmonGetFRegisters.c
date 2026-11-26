s32 __rmonCopyWords(s32 *, void *, s32);
void *__rmonGetTCB(s32);
s32 __rmonSendReply(void *arg0, s32 *, s32);
s32 __rmonGetFRegisters(void *arg0_in)
{
  void *arg0;
  volatile short sp10;
  u8 sp14;
  s16 sp16;
  s32 sp1C;
  s32 sp20;
  s32 spA8;
  void *temp_v0;
  s8 *temp;
  temp = (const s8 *) (((s8 *) arg0_in) + 9);
  arg0 = arg0_in;
  arg0_in = 0;
  if ((*temp) == 0)
  {
    spA8 = 0;
    temp_v0 = __rmonGetTCB(*((const s32 *) (((s8 *) arg0) + 0xC)));
    if (temp_v0 != NULL)
    {
      __rmonCopyWords(&sp20, temp_v0 + 0x130, 0x20);
      sp20 = *((const s32 *) (((s8 *) temp_v0) + 0x12C));
      sp16 = 0;
      sp14 = *((volatile const u8 *) (((s8 *) arg0) + 4));
      sp1C = *((volatile const s32 *) (((s8 *) arg0) + 0xC));
      __rmonSendReply(arg0, &sp10, 1);
      return 0;
    }
  }
  return -2;
}

