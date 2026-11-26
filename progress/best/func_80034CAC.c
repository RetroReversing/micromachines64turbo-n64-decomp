s32 osRecvMesg(s32 *, s32 *, s32);
s32 osSendMesg(s32 *, s32 *, s32);
extern s32 D_80093B5C;
extern s32 D_800AD460;
extern s32 D_800AF660;
extern s32 D_800AF664;
extern s32 D_800AF670;
inline static volatile long inline_fn(volatile long arg0)
{
  return arg0;
}

inline static volatile long inline_fn2(volatile long arg0)
{
  return inline_fn(arg0);
}

inline static volatile long inline_fn23(volatile unsigned long long arg0)
{
  return inline_fn2(arg0);
}

void func_80034CAC(s32 arg0, volatile long arg1)
{
  char sp10[0x8];
  do
  {
    D_800AF660 = 2;
  }
  while (0);
  D_80093B5C = inline_fn23(arg1);
  osSendMesg(&D_800AD460, &D_800AF660, 1);
  D_800AF664 = arg0;
  osRecvMesg(&D_800AF670, sp10, 1);
}

