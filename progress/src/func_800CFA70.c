s32 func_8003EDC4();
extern s32 D_800AD208;
extern s32 sequenceState;
extern u8 scriptSlotActive[];
extern char raceObjects[];
inline static int inline_fn(int arg0)
{
  return arg0 != 0;
}

s32 func_800CFA70(s16 *arg0, s16 *arg1, s32 arg2)
{
  s32 i;
  s32 s1;
  s32 t0;
  s32 t1;
  s32 a1;
  s32 a3;
  s32 s3;
  s32 s4;
  s32 s5;
  s32 s6;
  s32 sp14;
  u8 *p;
  s6 = 0x2710; s5 = 0x2710; s3 = -0x2710; s4 = -0x2710;
  t1 = 0xF4240; t0 = 0xF4240; a3 = 0xFFF0BDC0; a1 = 0xFFF0BDC0;
  for (i = 0; i < D_800AD208; i++)
  {
    p = raceObjects + (i * 0x270);
    if ((*((u8 *) (p + 0x12E))) == 0)
    {
      if ((*((s16 *) (p + 0xE4))) < t1)
      {
        t1 = *((s16 *) (p + 0xE4));
      }
      if ((*((s16 *) (p + 0xE6))) < t0)
      {
        t0 = *((s16 *) (p + 0xE6));
      }
      if (a3 < (*((s16 *) (p + 0xE4))))
      {
        a3 = *((s16 *) (p + 0xE4));
      }
      if (a1 < (*((s16 *) (p + 0xE6))))
      {
        a1 = *((s16 *) (p + 0xE6));
      }
    }
  }

  for (i = 0; i < D_800AD208; i++)
  {
    p = raceObjects + (i * 0x270);
    if ((*((u8 *) (p + 0x12E))) == 0)
    {
      if (((((*((s16 *) (p + 0xE4))) == t1) || ((*((s16 *) (p + 0xE4))) == a3)) || ((*((s16 *) (p + 0xE6))) == t0)) || ((*((s16 *) (p + 0xE6))) == a1))
      {
        *((s8 *) (p + 0xA3)) = 1;
      }
      else
      {
        *((s8 *) (p + 0xA3)) = 0;
      }
    }
  }

  do
  {
    *arg0 = -1;
  }
  while (0);
  do
  {
    *arg1 = -1;
  }
  while (0);
  for (i = 0; i < D_800AD208; i++)
  {
      p = raceObjects + (i * 0x270);
      if (((*((u16 *) (p + 0x12E))) == 0) && ((*((u8 *) (p + 0xA3))) != 0))
      {
        if (inline_fn((*((u32 *) (p + 0x9C))) & 0xFFFF0000U) & inline_fn(arg2 & 0xFF))
        {
          s1 = (*((s16 *) (p + 0x13E))) - 0x3E8;
        }
        else
          if (sequenceState == 1)
        {
          s32 k = (*((s16 *) (p + 0x216))) * 0x18;
          if (inline_fn(*(scriptSlotActive + k)))
          {
            s1 = (*((s16 *) (p + 0x13E))) + 0x3E8;
          }
          else
          {
            s1 = *((s16 *) (p + 0x13E));
          }
        }
        else
        {
          s1 = *((s16 *) (p + 0x13E));
        }
        if ((s1 < s6) || ((s1 == s6) && (((*((s16 *) (p + 0x142))) < s5) || (((*((s16 *) (p + 0x142))) == s5) && ((func_8003EDC4(p, raceObjects + ((*arg1) * 0x270)) & 0xFF) == 0)))))
        {
          s6 = s1; s5 = *((s16 *) (p + 0x142));
          *arg1 = i;
        }
        if ((s3 < s1) || ((s1 == s3) && ((s4 < (*((s16 *) (p + 0x142)))) || (((*((s16 *) (p + 0x142))) == s4) && (func_8003EDC4(p, raceObjects + ((*arg0) * 0x270)) & 0xFF)))))
        {
          s3 = s1; s4 = *((s16 *) (p + 0x142));
          *arg0 = i;
        }
      }
  }
  return s3 >= (-0x64);
}

