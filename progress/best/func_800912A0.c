s32 osCreateMesgQueue(s32 *, s32, s32);
s32 osCartRomInit();
s32 osDriveRomInit();
s32 func_80091ECC();
s32 func_80091F9C(s32, s32, s32);
extern s32 D_800CD1F0;
extern s32 D_800CD1F4;
extern s32 D_800CD1F8;
extern s32 D_800CD1FC;
extern s32 D_800CD200;
extern s32 D_800CD204;
extern s32 D_800CD208;
extern s32 D_800CD210;
extern s32 D_800CD228;
extern s32 D_800CD22C;
extern s32 func_800916E8;
s32 *func_800912A0(s32 arg0_in, volatile unsigned long long arg1)
{
  s32 arg0;
  s32 sp10;
  do { arg0 = arg0_in; } while (0);
  D_800CD228 = osCartRomInit();
  D_800CD22C = osDriveRomInit();
  do
  {
    D_800CD1FC = func_80091ECC(arg0 * 0x30);
  }
  while (0);
  do
  {
    D_800CD200 = func_80091ECC(arg0 * 8);
  }
  while (0);
  D_800CD1F8 = func_80091ECC(arg0 * 0x14);
  do
  {
    do
    {
      do
      {
        {
          const s32 *D_800CD1F8_ptr = &D_800CD1F8;
          do
          {
            func_80091F9C(*D_800CD1F8_ptr, 0, arg0 * 0x14);
          }
          while (0);
        }
      }
      while (0);
    }
    while (0);
  }
  while (0);
  sp10 = 0;
  loop_1:
  if ((sp10 - 1) <= (((arg0 - 1) - 1) - 1))
  {
    do
    {
      s32 temp;
      temp = (sp10 + (sp10 * 0x13)) + D_800CD1F8;
      *((s32 *) (((char *) ((sp10 * 0x14) + D_800CD1F8)) + 4)) = (s32) (temp + 0x14);
    }
    while (0);
    *((s32 *) (((char *) ((sp10 * 0x14) + D_800CD1F8)) + 0x14)) = (s32) (D_800CD1F8 + (sp10 * 0x14));
    do
    {
      do
      {
        do
        {
          *((s32 *) (((char *) ((sp10 * 0x14) + D_800CD1F8)) + 0x10)) = func_80091ECC(arg1);
        }
        while (0);
      }
      while (0);
    }
    while (0);
    *((s32 *) (((char *) ((sp10 * 0x14) + D_800CD1F8)) + 0xC)) = -1;
    sp10 += 1;
    goto loop_1;
  }

  do
  {
    do
    {
      do
      {
        *((s32 *) (((char *) ((sp10 * 0x14) + D_800CD1F8)) + 0x10)) = func_80091ECC(arg1);
      }
      while (0);
    }
    while (0);
  }
  while (0);
  *((s32 *) (((char *) ((sp10 * 0x14) + D_800CD1F8)) + 0xC)) = -1;
  do { D_800CD204 = arg1; } while (0);
  D_800CD208 = 0;
  D_800CD1F0 = 0;
  D_800CD1F4 = D_800CD1F8;
  do
  {
    do
    {
      do
      {
        osCreateMesgQueue(&D_800CD210, D_800CD200, arg0 * 2);
      }
      while (0);
    }
    while (0);
  }
  while (0);
  return &func_800916E8;
}

