s32 func_80034C34();
s32 osRecvMesg();
s32 osSendMesg();
extern char D_800AD460[];
extern s32 D_800AF660;
extern s32 D_800AF664;
extern char D_800AF670[];
extern u8 D_800B00C0;
extern char D_800B0218[];
s32 func_80034AC8(volatile unsigned int arg0)
{
  volatile unsigned char pad;
  s32 sp10;
  D_800AF660 = 0;
  D_800AF664 = arg0;
  osSendMesg(D_800AD460, &D_800AF660);
  osRecvMesg(D_800AF670, &sp10, 1);
  sp10 = *((s32 *) ((arg0 * 4) + D_800B0218));
  if ((((s32) D_800B00C0) >> arg0) & 1)
  {
    if (1)
    {
      func_80034C34(arg0);
    }
  }
  return sp10;
}

