#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80058C94();
s32 func_80059360(u8 *, u8 *);
s32 func_800593C0(u8 *, s32 *);
s32 func_800E52A0(s32, void *, s32, s32 *);
s32 func_8023037C_code_8022EED0(u8 *, u8 *, int, s32 *, s32, u8 *, s32 *);
s32 func_8023EA58_code_8022EED0(s8, void *, u8);
s32 func_802400F0_code_8022EED0(u8 *, u8 *);
s32 func_80243F00_code_80243F00(s32 *, void *, void *, u8);
s32 sprintf();
extern s32 D_80096A0C;
extern u8 D_800BCE06[];
extern u8 D_800BCF66[];
extern u8 D_800BCFA9;
extern u8 D_800BD07F;
extern u8 D_800BD099;
extern s32 D_8022E950;
extern s32 D_8022E958;
extern s32 D_8022E960;
extern u8 D_8022E974;
extern s32 D_8022E978;
extern s32 D_80247BC4;
extern u8 D_80247C08;
extern s32 D_8025A7F0;
inline static u8 *inline_fn(int arg0)
{
  return arg0 + ((&D_800BCFA9) - 0x7E5);
}

void func_802401D4_code_8022EED0(s8 arg0)
{
    s32 pad[6];
  void *sp38_arg;
  char sp38[0x18];
  s32 temp_v1;
  s32 var_s0;
  s32 var_s2;
  s32 var_v0;
  void *temp_s1;
  void *temp_s5;
  int temp;
  s32 w = 0x510;
  do
  {
    do { temp = (arg0 * 0x510) + 0xA8;
    temp_s5 = temp + D_80096A0C;
    temp_s1 = (0x2928 + D_80096A0C) + (arg0 * 5); } while (0);
  }
  while (0);
  func_80059360(&D_800BD099, &D_8022E974);
  { u8 *__repair_byte_address = &D_800BD099; *__repair_byte_address -= 1; }
  do
  {
    (*(u8 *)((s8 *)&D_800BCFA9 + 0xF0)) += 1;
    sprintf(&D_800BD07F, &D_8022E958, &D_8022E950, temp_s5 + 1);
  }
  while (!(func_802400F0_code_8022EED0(&D_800BD07F, ((u8 *) ((u8 *) &D_800BCFA9 + 0xF0))) & 0xFF));
  do
  {
    sp38_arg = sp38;
    do
    {
      var_v0 = func_80058C94(); temp_v1 = var_v0;
      if (temp_v1 < 0)
      {
        var_v0 = temp_v1 + 0xFF;
      }
      *((u8 *) (((char *) temp_s1) + 4)) = (u8) (temp_v1 - (((var_v0 >> 8) << 5) << 3));
      *((u8 *) (((char *) temp_s1) + 0)) = (u8) (*(u8 *)((s8 *)D_800BCF66 + 0x43));
      do { do { func_8023EA58_code_8022EED0(arg0, temp_s1 + 1, *((u8 *) (((char *) temp_s1) + 4))); } while (0); } while (0);
      do { sprintf(&D_80247C08, &D_8022E960, &D_8022E950, *((u8 *) (((char *) temp_s1) + 1)), (void *) (*((u8 *) (((char *) temp_s1) + 2))), (s32) (*((u8 *) (((char *) temp_s1) + 3))), (s32) (*((u8 *) (((char *) temp_s1) + 4)))); } while (0);
      var_s2 = 0; var_s0 = 0;
      for (;;)
      {
        if (!(func_80243F00_code_80243F00(sp38_arg, ((((var_s0 * 2) + var_s0) * 4 - var_s0) * 2) + D_800BCE06, (4 * var_s0) + D_800BCF66, *((u8 *) (((char *) D_800BCE06) + 0x1A3))) & 0xFF))
        {
          var_s0 += 1;
          goto block_13;
        }
        if (func_800593C0(&D_80247C08, sp38_arg) & 0xFF)
        {
          var_s2 = 1;
        }
        else
        {
          var_s0 += 1;
          block_13:
          if (var_s0 < 0x10)
          {
            continue;
          }
        }
        break;
      }

    }
    while (0);
  }
  while (var_s2 & 0xFF);
  { u8 *p = &D_800BCFA9; s32 product = *p * 0x134; u8 *offset = p - 0x7E5; func_80059360(offset + product + arg0 * 4, (&D_800BCFA9) + 0xF0);
  func_800E52A0(0, temp_s5, w & 0xFFFF, &D_8025A7F0);
  sprintf((&D_800BCFA9) + 0xE, &D_8022E978, (s32 *) 3, *((u8 *) (((char *) temp_s5) + 0xA)), temp_s5 + 1);
  if (func_8023037C_code_8022EED0((&D_800BCFA9) + 0xD6, ((&D_800BCFA9) + 0xE) + 0xE2, (unsigned int) *p, &D_8025A7F0, (w + 0x7F) & 0xF80, (&D_800BCFA9) + 0xE, &D_80247BC4) & 0xFF)
  {
    { char *__repair_store_address = (char *)D_80096A0C; __repair_store_address += (arg0 * 0x510); *(s8 *)(__repair_store_address + 0xB3) = 1; }
  }
  }
}

