s32 func_8002C52C();
s32 func_8002C53C();
s32 func_800337E0();
s32 func_80034A4C();
s32 osPfsIsPlug();
extern char D_800AD128[];
extern char D_800B00B0[];
extern char D_800B01C8[];
extern char D_800B01D8[];
extern char D_800B0218[];
extern char D_800B0228[];
inline static int inline_fn(s32 arg0, int arg1)
{
  return arg0 * arg1;
}

inline static s8 *inline_fn2(int arg0, char *arg1, volatile int arg2)
{
  return (s8 *) ((arg0 + arg1) + arg2);
}

void func_800346D4(void)
{
  char *__base_D_800B0218;
  volatile unsigned char __repair_sp20_q;
  unsigned short __repair_sp20_arm;
  char *__base_D_800B01D8;
  s32 sp14;
  s32 sp14_b1;
  volatile int sp18;
  s32 sp1C;
  s32 sp20;
  int sp24;
  char *__base_D_800B00B0;
  __base_D_800B00B0 = D_800B00B0;
  func_800337E0();
  sp14 = 0;
  loop_1:
  if (sp14 < 4)
  {
    *((s8 *) (inline_fn(sp14, 4) + __base_D_800B00B0)) = -1;
    *((s8 *) ((sp14 * 4) + D_800B0228)) = -1;
    *((s8 *) (inline_fn(sp14, 4) + D_800B01C8)) = -1;
    sp18 = 0;
    loop_4:
    if (sp18 < 0x10)
    {
      __base_D_800B01D8 = D_800B01D8;
      *inline_fn2(sp14 * 0x10, __base_D_800B01D8, sp18) = 0;
      sp18 += 1;
      goto loop_4;
    }

    sp14 += 1;
    goto loop_1;
  }

  sp1C = func_8002C53C() & 0xFF;
  sp20 = func_8002C52C(); __repair_sp20_q = sp20;
  osPfsIsPlug(D_800AD128, &sp24);
  do
  {
    sp14_b1 = 0;
  }
  while (0);
  loop_9:
  if (sp14_b1 < 4)
  {
    __repair_sp20_arm = __repair_sp20_q;
    if ((((s32) sp24) >> sp14_b1) & 1)
    {
      if ((((*((s32 *) (inline_fn(sp14_b1, 4) + __repair_sp20_arm))) & 1) & 0xFFFF) && ((((unsigned char) (*((s32 *) (inline_fn(sp14_b1, 4) + __repair_sp20_q)))) & 4) & 0xFFFF))
      {
        __base_D_800B0218 = D_800B0218;
        *((s8 *) (inline_fn(sp14_b1, 4) + __base_D_800B0218)) = func_80034A4C(sp14_b1);
      }
      else
      {
        *((s8 *) ((sp14_b1 * 4) + __base_D_800B0218)) = 1;
      }
    }
    else
    {
      *((s8 *) (inline_fn(sp14_b1, 4) + __base_D_800B0218)) = 1;
    }
    sp14_b1 += 1;
    goto loop_9;
  }

}

