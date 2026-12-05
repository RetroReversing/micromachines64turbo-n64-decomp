#include "common.h"

extern void *D_800AD1E4;
s32 osViSetSpecialFeatures(s32);

void func_800EAD20(void *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s16 temp_a1;
  s16 temp_v1;
  s16 var_s4;
  s16 var_s5;
  s32 temp_fp;
  s32 temp_v0;
  s32 temp_v0_2;
  s16 s6;
  s32 s7;
  s32 cond_x;
  s32 cond_y;
  s32 cond_x1;
  s32 cond_y1;
  s32 c_e7;
  s32 c_ba;
  void **dp;
  void *temp_a0;
  void *temp_a1_2;
  void *temp_v0_3;
  void *temp_v0_4;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  int temp;

  temp_fp = ((-((*((u8 *) (((char *) arg0) + 7))) == 0)) & 0xFF) | 0x64;
  temp_v1 = (arg2 + (*((u16 *) (((char *) arg0) + 0)))) - 1;
  var_s5 = temp_v1;
  temp_a1 = (arg3 + (*((u16 *) (((char *) arg0) + 2)))) - 1;
  temp_v0 = arg2 << 0x10;
  var_s4 = temp_a1;
  cond_x = temp_v0 < 1;
  cond_x1 = ((s32) (s16) temp_v1) < 1;
  temp = cond_x & cond_x1;
  if (!temp)
  {
    temp_v0_2 = arg3 << 0x10;
    cond_y = temp_v0_2 < 1;
    cond_y1 = ((s32) (s16) temp_a1) < 1;
    temp = cond_y & cond_y1;
    if (!temp)
    {
      s6 = ((cond_x ^ 1) && 1 ? -1 : 0) & arg2;
      s7 = ((cond_y ^ 1) && 1 ? -1 : 0) & arg3;
      if (temp_v1 >= 0x140)
      {
        var_s5 = 0x140;
      }
      if (var_s4 >= 0xF0)
      {
        var_s4 = 0xF0;
      }
      dp = &D_800AD1E4;
      temp_v1_2 = *dp;
      *dp = temp_v1_2 + 8;
      c_e7 = 0xE7000000;
      *((s32 *) (((char *) temp_v1_2) + 0)) = c_e7;
      *((s32 *) (((char *) temp_v1_2) + 4)) = 0;
      osViSetSpecialFeatures(0x80);
      temp_v1_3 = *dp;
      *dp = temp_v1_3 + 8;
      c_ba = 0xBA000602;
      *((s32 *) (((char *) temp_v1_3) + 0)) = c_ba;
      *((s32 *) (((char *) temp_v1_3) + 4)) = 0x40;
      temp_v1_4 = *dp;
      *dp = temp_v1_4 + 8;
      *((s32 *) (((char *) temp_v1_4) + 0)) = 0xFCFFFFFF;
      *((s32 *) (((char *) temp_v1_4) + 4)) = 0xFFFDF6FB;
      temp_v1_5 = *dp;
      *dp = temp_v1_5 + 8;
      *((s32 *) (((char *) temp_v1_5) + 0)) = 0xB900031D;
      *((s32 *) (((char *) temp_v1_5) + 4)) = 0x504A50;
      temp_a0 = *dp;
      *dp = temp_a0 + 8;
      *((s32 *) (((char *) temp_a0) + 0)) = 0xFA000000;
      *((s32 *) (((char *) temp_a0) + 4)) = (s32) (temp_fp | ((((*((u8 *) (((char *) arg0) + 4))) << 0x18) | ((*((u8 *) (((char *) arg0) + 5))) << 0x10)) | ((*((u8 *) (((char *) arg0) + 6))) << 8)));
      temp_a1_2 = *dp;
      *dp = temp_a1_2 + 8;
      *((s32 *) (((char *) temp_a1_2) + 0)) = (s32) ((0xF6000000 | ((var_s5 & 0x3FF) << 0xE)) | ((var_s4 & 0x3FF) * 4));
      *((s32 *) (((char *) temp_a1_2) + 4)) = (s32) (((s6 & 0x3FF) << 0xE) | ((s7 & 0x3FF) * 4));
      temp_v0_3 = *dp;
      *dp = temp_v0_3 + 8;
      *((s32 *) (((char *) temp_v0_3) + 0)) = c_e7;
      *((s32 *) (((char *) temp_v0_3) + 4)) = 0;
      osViSetSpecialFeatures(0x40);
      temp_v0_4 = *dp;
      *dp = temp_v0_4 + 8;
      *((s32 *) (((char *) temp_v0_4) + 0)) = c_ba;
      *((s32 *) (((char *) temp_v0_4) + 4)) = 0;
    }
  }
}
