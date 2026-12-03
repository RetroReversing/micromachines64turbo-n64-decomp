s32 func_8003EDC4();
extern s32 D_800AD208;
extern s32 D_800B8560;
extern u8 D_800B8584[];
extern char D_802081A8[];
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
  volatile s32 pad;
  volatile s32 sp14;
  volatile s32 pad2;
  u8 *p;
  s6 = 0x2710; s5 = 0x2710; s3 = -0x2710; s4 = -0x2710;
  t1 = 0xF4240; t0 = 0xF4240; a3 = 0xFFF0BDC0; a1 = 0xFFF0BDC0;
  for (i = 0; i < D_800AD208; i++)
  {
    p = D_802081A8 + (i * 0x270);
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
    p = D_802081A8 + (i * 0x270);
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
  i = 0;
  if (D_800AD208 > 0)
  {
    sp14 = inline_fn(arg2 & 0xFF);
    do
    {
      p = D_802081A8 + (i * 0x270);
      if (((*((u16 *) (p + 0x12E))) == 0) && ((*((u8 *) (p + 0xA3))) != 0))
      {
        if (inline_fn((*((u32 *) (p + 0x9C))) & 0xFFFF0000U) & (sp14 & 1))
        {
          s1 = (*((s16 *) (p + 0x13E))) - 0x3E8;
        }
        else
          if (D_800B8560 == 1)
        {
          s32 k = (*((s16 *) (p + 0x216))) * 0x18;
          if (inline_fn(*(D_800B8584 + k)))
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
        if ((s1 < s6) || ((s1 == s6) && (((*((s16 *) (p + 0x142))) < s5) || (((*((s16 *) (p + 0x142))) == s5) && ((func_8003EDC4(p, D_802081A8 + ((*arg1) * 0x270)) & 0xFF) == 0)))))
        {
          s6 = s1; s5 = *((s16 *) (p + 0x142));
          *arg1 = i;
        }
        if ((s3 < s1) || ((s1 == s3) && ((s4 < (*((s16 *) (p + 0x142)))) || (((*((s16 *) (p + 0x142))) == s4) && (func_8003EDC4(p, D_802081A8 + ((*arg0) * 0x270)) & 0xFF)))))
        {
          s3 = s1; s4 = *((s16 *) (p + 0x142));
          *arg0 = i;
        }
      }
      i++;
    }
    while (i < D_800AD208);
  }
  return s3 >= (-0x64);
}

