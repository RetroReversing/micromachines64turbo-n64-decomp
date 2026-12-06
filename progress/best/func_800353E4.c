void *getPadInput();
extern s32 controllerSlot;
extern volatile s32 D_800AF898;
extern s32 D_800AF89C;
extern volatile s32 D_800AF8A0;
extern u8 D_800AF8A5;
extern char padSecondaryIndex[];
inline static int inline_fn(int arg0)
{
  return !(arg0 & 0xFFFF);
}

s32 func_800353E4(void)
{
  void *sp10;
  unsigned long sp14;
  char *__base_D_800B0228;
  s32 n_80093b74;
  __base_D_800B0228 = padSecondaryIndex;
  sp10 = getPadInput();
  n_80093b74 = controllerSlot;
  while ((sp14 = 0) < n_80093b74)
  {
    sp10 += 0x18;
    sp14 += 1;
  }

  if (D_800AF8A5 == 0)
  {
    if (inline_fn((*((u16 *) (((char *) sp10) + 6))) & 0x400) && inline_fn((*((u16 *) (((char *) sp10) + 0xA))) & 2))
    {
    }
    else
      if (D_800AF8A0 < ((*((s32 *) (__base_D_800B0228 + (controllerSlot + (controllerSlot * 3))))) - 1))
    {
      if (D_800AF8A0 == D_800AF89C)
      {
        D_800AF898 += 1;
      }
      D_800AF8A0 += 1;
    }
    if (inline_fn((*((u16 *) (((char *) sp10) + 6))) & 0x800) && inline_fn((*((u16 *) (((char *) sp10) + 0xA))) & 1))
    {
    }
    else
      if (D_800AF8A0 > 0)
    {
      if (D_800AF8A0 == D_800AF898)
      {
        D_800AF898 -= 1;
      }
      D_800AF8A0 -= 1;
    }
  }
  return D_800AF8A0;
}

