s32 func_80059360();
s32 func_800593C0();
s32 func_800E52A0();
s32 func_802301F0_code_8022EED0();
s32 func_8023037C_code_8022EED0();
s32 func_8023059C_code_8022EED0();
s32 func_802305E4_code_8022EED0();
s32 func_8023EA58_code_8022EED0();
s32 func_80243F00_code_80243F00();
s32 sprintf();
extern s32 D_80096A0C;
extern char D_800BCFB4[];
extern char D_800BD07F[];
extern u8 D_800BD099;
extern char D_8022E950[];
extern char D_8022E958[];
extern char D_8022E960[];
extern char D_8022E974[];
extern char D_8022E978[];
extern char D_80247BC4[];
extern char D_80247C08[];
extern char D_8025A7F0[];
inline static u8 *inline_fn()
{
  return &D_800BD099;
}

inline static u8 inline_fn2(void *arg0)
{
  return *((u8 *) (((char *) arg0) + 1));
}

inline static char *inline_fn23(char *arg0)
{
  return arg0 + 0x1A;
}

s32 func_8023FE5C_code_8022EED0(s8 arg0)
{
  char sp20[0x18];
  char sp38[0x18];
  long long sp50;
  s32 var_s1;
  s32 var_s5;
  s32 var_v0;
  u8 temp_s3;
  void *temp_s2;
  volatile short pad;
  void *temp_s6;
  int temp;
  s32 temp_s3_copy;
  int temp2;
  temp = (0xA8 + D_80096A0C) + (arg0 * 0x510);
  temp_s6 = temp;
  temp2 = (arg0 * 5) + 0x2928;
  temp_s2 = temp2 + D_80096A0C;
  temp_s3 = *((u8 *) (((char *) temp_s2) + 0));
  sprintf(sp38, D_8022E960, D_8022E950, *((u8 *) (((char *) temp_s2) + 1)), (void *) (*((u8 *) (((char *) temp_s2) + 2))), (s32) (*((u8 *) (((char *) temp_s2) + 3))), (s32) (*((u8 *) (((char *) temp_s2) + 4))));
  sprintf(D_800BD07F, D_8022E958, D_8022E950, temp_s6 + 1);
  var_s5 = 0;
  func_80059360(&D_800BD099, D_8022E974);
  {
    u8 *__repair_byte_address = inline_fn();
    *__repair_byte_address -= 1;
  }
  var_s1 = 0;
  for (;;)
  {
    {
      u8 *__repair_byte_address_ = &D_800BD099;
      *__repair_byte_address_ = (*__repair_byte_address_) + 1;
    }
    if (func_80243F00_code_80243F00(sp20, inline_fn() - 0x1A, inline_fn(), temp_s3 & 0xFF) & 0xFF)
    {
      if (func_800593C0(sp20, sp38) & 0xFF)
      {
        var_s5 = 1;
      }
      else
      {
        goto block_5;
      }
    }
    else
    {
      block_5:
      var_s1 = var_s1 + 1;

      if (var_s1 < 0x10)
      {
        continue;
      }
    }
    break;
  }

  if (!(var_s5 & 0xFF))
  {
    return 0;
  }
  else
  {
    do
    {
      var_v0 = 0;
    }
    while (0);
    if (func_8023059C_code_8022EED0(D_800BD07F, D_800BD07F + 0x1A, temp_s3 & 0xFF, &sp50) != 0)
    {
      do
      {
        temp_s3_copy = temp_s3;
        func_802305E4_code_8022EED0(D_800BD07F, D_800BD07F + 0x1A, temp_s3_copy & 0xFF);
      }
      while (0);
      {
        do
        {
          func_8023EA58_code_8022EED0(arg0, temp_s2 + 1, *((u8 *) (((char *) temp_s2) + 4)));
        }
        while (0);
      }
      sprintf(D_80247C08, D_8022E960, D_8022E950, inline_fn2(temp_s2), (void *) (*((u8 *) (((char *) temp_s2) + 2))), (s32) (*((u8 *) (((char *) temp_s2) + 3))), (s32) (*((u8 *) (((char *) temp_s2) + 4))));
      func_800E52A0(0, temp_s6, 0x510 & 0xFFFF, D_8025A7F0);
      sprintf(((char *) D_800BCFB4) + 3, D_8022E978, (s32 *) 3, *((u8 *) (((char *) temp_s6) + 0xA)), temp_s6 + 1);
      loop_10:
      if (func_802301F0_code_8022EED0(temp_s3 & 0xFF) & 0xFF)
      {
        var_v0 = 1;
        if (func_8023037C_code_8022EED0(D_800BD07F, inline_fn23(D_800BD07F), ((short) temp_s3) & 0xFF, D_8025A7F0, 0x58F & 0xF80, D_800BD07F - 0xC8, D_80247BC4) & 0xFF)
        {
          return var_v0;
        }
        goto loop_10;
      }

      return 0;
    }
  }
  return var_v0;
}

