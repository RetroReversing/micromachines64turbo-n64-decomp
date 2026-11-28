s32 func_800852D0(void *, s32);
s32 func_80088A2C();
s32 func_80089060(void *, s32);
s32 func_80089838(void *, s32);
volatile char func_800898FC(void *, s32);
s32 func_80089B4C(void *, s32, f32);
s32 func_80089DE4(void *);
s32 func_8008A1A4(void *);
f32 func_8008A310(void *);
f32 func_8008A3CC(void *);
s32 func_8008A47C(void *);
s32 func_8008A5EC(void *);
s32 alSynStopVoice(s32 *, s32);
extern s32 D_800CCF34;
extern s32 D_800CCF38;
extern void *D_800CCF3C;
extern s32 D_800CCF48;
extern s32 D_800CD1A0;
inline static int inline_fn(int arg0)
{
  return arg0;
}

inline static float inline_fn2(f32 arg0, void *arg1)
{
  return arg0 + func_8008A3CC(arg1);
}

inline static volatile long inline_fn23(volatile long arg0)
{
  return arg0;
}

s32 func_80088CA0(s32 arg0)
{
  volatile long sp10;
  void *sp14;
  unsigned int pad;
  f32 sp18;
  func_80088A2C();
  sp10 = -4;
  sp14 = D_800CCF3C;
  loop_1:
  if (sp10 < (D_800CCF34 - 4))
  {
    if (((*((s32 *) (((char *) sp14) + 4))) != 0) && (!((*((s32 *) (((char *) sp14) + 0))) & 1)))
    {
      if ((*((s32 *) (((char *) sp14) + 8))) != 0)
      {
        do
        {
          func_80089838(sp14, sp10);
        }
        while (0);
      }
      *((u32 *) (((char *) sp14) + 0xC)) = (u32) ((*((u32 *) (((char *) sp14) + 0xC))) + (*((u16 *) (((char *) sp14) + 0x9C))));
      if (((*((u16 *) (((char *) sp14) + 0x9A))) != 0x7FFF))
      {
        loop_10:
        if (((u32) (*((u32 *) (((char *) sp14) + 0x3C)))) < ((u32) (*((u32 *) (((char *) sp14) + 0xC)))))
        {
          if ((*((s32 *) (((char *) sp14) + 4))) == 0)
          {
          }
          else
          {
            func_80089060(sp14, sp10); goto loop_10;
          }
        }

        if ((*((s32 *) (((char *) sp14) + 4))) == 0)
        {
        }
        else
        {
          goto block_17;
        }
      }
      else
      {
        block_17:
        if (((*((s32 *) (((char *) sp14) + 0x38))) != 0) && (((u32) (*((u32 *) (((char *) sp14) + 0x14)))) < ((u32) (*((u32 *) (((char *) sp14) + 0xC))))))
        {
          func_8008A47C(sp14);
        }

        if (((*((s32 *) (((char *) sp14) + 0x34))) != 0) && ((((u32) (*((u32 *) (((char *) sp14) + 0x18)))) + 1) <= ((u32) (*((u32 *) (((char *) sp14) + 0xC))))))
        {
          func_8008A5EC(sp14);
        }
        if ((*((s32 *) (((char *) sp14) + 0x10))) != (-1))
        {
          do
          {
            do
            {
              *((s32 *) (((char *) sp14) + 0x10)) = (s32) ((*((s32 *) (((char *) sp14) + 0x10))) - 1);
            }
            while (0);
          }
          while (0);
          if ((*((s32 *) (((char *) sp14) + 0x10))) == (-1))
          {
            *((s32 *) (((char *) sp14) + 4)) = func_800852D0(sp14, 0);
            if ((*((u8 *) (((char *) sp14) + 0xC9))) != 0)
            {
              *((u8 *) (((char *) sp14) + 0xC9)) = 0U;
              alSynStopVoice(&D_800CD1A0, (sp10 * 0x1C) + D_800CCF38);
            }
          }
        }
        if ((*((u8 *) (((char *) sp14) + 0xC9))) != 0)
        {
          if ((*((u8 *) (((char *) sp14) + 0xC3))) != 0)
          {
            func_80089DE4(sp14);
          }
          if (((*((u8 *) (((char *) sp14) + 0xD4))) != 0) && (((u32) (*((u32 *) (((char *) sp14) + 0x94)))) <= (((u32) (*((u32 *) (((char *) sp14) + 0xC)))) - 1)))
          {
            func_8008A1A4(sp14);
          }
          sp18 = *((f32 *) (((char *) sp14) + 0x30));
          if ((*((u8 *) (((char *) sp14) + 0xD5))) != 0)
          {
            sp18 = inline_fn2(sp18, sp14);
          }
          if ((*((u8 *) (((char *) sp14) + 0xCE))) != 0)
          {
            sp18 += func_8008A310(sp14);
          }
          if ((*((s32 *) (((char *) sp14) + 8))) == 0)
          {
            func_80089B4C(sp14, inline_fn23(sp10), sp18);
            func_800898FC(sp14, sp10);
          }
        }
        *((s16 *) (((char *) sp14) + 0xAA)) = (s16) (((u32) ((*((u32 *) (((char *) sp14) + 0xC))) - (*((s32 *) (((char *) sp14) + 0x40))))) >> 8);
      }
    }
    sp10 += 1;
    sp14 += 0x130;
    goto loop_1;
  }
  else
  {
    return D_800CCF48;
  }

}

