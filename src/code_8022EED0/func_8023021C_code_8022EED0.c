#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80036250();
s32 func_80059360();
extern char D_800AF8B0[];
extern char D_800AF8B4[];
extern char D_800AF8B8[];
extern char D_800B01D8[];
extern char D_800B0228[];
void func_8023021C_code_8022EED0(s32 arg0, void *arg1)
{
  char *__base_D_800AF8B0;
  char sp10[0x10];
  s32 sp20;
  s32 *sp20p;
  s32 temp_s1_2;
  s32 temp_s5;
  s32 var_s3;
  u8 *temp_s6;
  u8 *var_v0;
  void *temp_s0;
  if (arg1 != NULL)
  {
    *((u16 *) (((char *) arg1) + 0x40)) = 0U;
    do { do { var_s3 = 0; } while (0); } while (0);
    if ((*((u32 *) (D_800B0228 + (arg0 * 4)))) != (-1))
    {
      {
        u8 *bp;
        bp = D_800B01D8;
        temp_s6 = bp + (arg0 * 0x10);
      }
      temp_s5 = arg0 << 9;
      sp20p = &sp20;
      var_v0 = temp_s6 + var_s3;
      loop_goto_1:
      {
 do { do { do { do { do { do {  } while (0); } while (0); } while (0); } while (0); } while (0); do { do { do { if (temp_s6[var_s3] != 0) { __base_D_800AF8B0 = D_800AF8B0; temp_s1_2 = ((var_s3 << 5) + __base_D_800AF8B0); temp_s0 = temp_s5 + temp_s1_2; func_80036250(temp_s0 + 0xE, sp10); func_80036250(temp_s0 + 0xA, sp20p); func_80059360(arg1 + (((*((u16 *) (((char *) arg1) + 0x40))) * 0x16) + 0x62), sp10); func_80059360(arg1 + (((*((u16 *) (((char *) arg1) + 0x40))) * 4) + 0x1C2), sp20p); ; *((s32 *) (((*((u16 *) (((char *) arg1) + 0x40))) * 4) + arg1)) = *((s32 *) (D_800AF8B4 + ((var_s3 << 5) + temp_s5))); *((u16 *) (((char *) (((*((u16 *) (((char *) arg1) + 0x40))) * 2) + arg1)) + 0x42)) = (u16) (*((u16 *) (D_800AF8B8 + ((var_s3 << 5) + temp_s5)))); *((u16 *) (((char *) arg1) + 0x40)) += 1; } } while (0); } while (0); } while (0); do { do { do { var_s3 += 1; } while (0); } while (0); } while (0); } while (0);
        var_v0 = temp_s6 + var_s3;
      }

      if (var_s3 < 0x10)
      {
        goto loop_goto_1;
      }
    }
  }
}

