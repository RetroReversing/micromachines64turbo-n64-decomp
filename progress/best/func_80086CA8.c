s32 func_80087044(s32, s32);
s32 func_80088164(s32, s32);
s32 func_8008850C(s32);
s32 func_8008898C(s32);
s32 func_8008AEB8(s32);
s32 alSynAddPlayer(s32 *, s32 *);
s32 alSynAllocVoice(s32 *, s32, u16 *);
s32 func_80090A00(s32);
s32 func_80090CA0(void *, s32);
s32 func_80091E70(s32, s32);
s32 func_80091ECC(s32);
s32 func_80091F2C();
extern s32 D_80000300;
extern s32 D_800CCF20;
extern s32 *D_800CCF24;
extern s32 *D_800CCF28;
extern volatile s32 D_800CCF34;
extern volatile s32 D_800CCF38;
extern volatile s32 D_800CCF3C;
extern s32 D_800CCF40;
extern volatile s32 D_800CCF44;
extern s32 D_800CCF48;
extern s32 D_800CCF50;
extern s32 D_800CCF54;
extern s32 D_800CCF58;
extern s32 D_800CCF5C;
extern s32 D_800CCF64;
extern s32 D_800CCF68;
extern s32 D_800CCF6C;
extern s32 D_800CCF70;
extern s32 D_800CCF8C;
extern s32 D_800CD1A0;
extern s32 func_80088CA0;
s32 func_80086CA8(void *arg0)
{
  char *__repair_addr;
  u16 sp10[4];
  volatile unsigned char sp14;
  volatile int sp18;
  s32 temp;
  D_800CCF8C = *((s32 *) (((s8 *) arg0) + 0));
  D_800CCF34 = (*((s32 *) (((s8 *) arg0) + 4))) + 4;
  if (D_80000300 == 0)
  {
    D_800CCF44 = 0x32;
  }
  else
  {
    (&D_800CCF48)[-1] = 0x3C;
  }
  D_800CCF48 = 0xF4240 / ((s32) D_800CCF44);
  func_80091E70(*((s32 *) (((s8 *) arg0) + 0x10)), *((s32 *) (((s8 *) arg0) + 0x14)));
  func_80090A00(*((s32 *) (((s8 *) arg0) + 8)));
  D_800CCF38 = func_80091ECC((D_800CCF34 - 4) * 0x1C);
  D_800CCF3C = func_80091ECC(D_800CCF34 * 0x130);
  D_800CCF40 = D_800CCF3C + 0x4C0;
  func_8008898C(*((s32 *) (((s8 *) arg0) + 0x24)));
  D_800CCF58 = 0;
  if (((*((s32 *) (((s8 *) arg0) + 0x18))) != 0) && ((*((s32 *) (((s8 *) arg0) + 0x1C))) != 0))
  {
    D_800CCF5C = 0;
    func_80088164(*((s32 *) (((s8 *) arg0) + 0x18)), *((s32 *) (((s8 *) arg0) + 0x1C)));
  }
  D_800CCF6C = 0;
  if ((*((s32 *) (((s8 *) arg0) + 0x20))) != 0)
  {
    D_800CCF68 = 0;
    func_8008850C(*((s32 *) (((s8 *) arg0) - (-0x20))));
  }
  D_800CCF70 = 0;
  D_800CCF64 = 2;
  func_80090CA0(arg0, D_800CCF44);
  func_80087044(3, 0x7FFF);
  D_800CCF50 = 1;
  D_800CCF54 = 0x12345678;
  D_800CCF20 = 0;
  D_800CCF28 = &func_80088CA0;
  D_800CCF24 = D_800CCF20;
  alSynAddPlayer(&D_800CD1A0, &D_800CCF20);
  sp18 = 0;
  loop_9:
  if (sp18 >= D_800CCF34)
  {
    return func_80091F2C();
  }
  else
  {
    __repair_addr = (char *) ((sp18 * 0x130) + D_800CCF3C);
    {
      char *__fence___repair_addr;
      do
      {
        __fence___repair_addr = __repair_addr;
      }
      while (0);
      *((s8 *) (((s8 *) __fence___repair_addr) + 0xC9)) = 0;
    }
    func_8008AEB8((sp18 * 0x130) + D_800CCF3C);
    sp14 = 0;
    sp10[0] = *((u16 *) (((s8 *) arg0) + 0xE));
    sp10[1] = 0;
    if (sp18 >= 4)
    {
      ;
      do
      {
        alSynAllocVoice(&D_800CD1A0, (double) (((sp18 * 0x1C) - 0x70) + D_800CCF38), sp10);
      }
      while (0);
    }
    sp18 += 1;
    goto loop_9;
  }

}

