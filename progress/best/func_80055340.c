inline static s16 *inline_fn(void *arg0)
{
  return (s16 *) (((char *) arg0) + 0x16C);
}

inline static int inline_fn2(int arg0, char *arg1)
{
  return arg0 - (*((u16 *) arg1));
}

inline static int inline_fn23(int arg0)
{
  return -arg0;
}

void func_80055340(void *arg0)
{
  short sp0;
  volatile unsigned short pad2;
  volatile short pad;
  volatile unsigned short sp4;
  sp0 = 0xE9A;
  *((s16 *) (((char *) arg0) + 0x160)) = 7;
  *((s16 *) (((char *) arg0) + 0x168)) = 0;
  *((s16 *) (((char *) arg0) + 0x16A)) = 0;
  *inline_fn(arg0) = 0xA;
  sp4 = inline_fn23(0xD7);
  *((s32 *) (((char *) arg0) + 0x170)) = inline_fn23(0xD7);
  *((s16 *) (((char *) arg0) + 0x174)) = (s16) inline_fn2(0xE9A, ((char *) arg0) + 0xD6);
  *((s16 *) (((char *) arg0) + 0x176)) = (s16) inline_fn2(0x1C66, ((char *) arg0) + 0xDA);
  *((s16 *) (((char *) arg0) + 0x178)) = (s16) inline_fn2((u16) sp4, ((char *) arg0) + 0xDE);
  *((s16 *) (((char *) arg0) + 0x16E)) = 0;
}

