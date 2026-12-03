#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s16 func_800DB984(s32, s32);
s32 func_800DBB9C(s32, s32);
extern u8 D_80096F2C[];
extern u8 D_80096F30[];
extern f32 D_800CD8B8;
extern u8 D_80117438;
extern u8 D_8011745E[];
extern u8 D_8011ACC0[];
extern u8 D_8011ACC2[];
extern u8 D_8011ACC6[];
void func_800DD690(s32 arg0_in, s32 arg1_in, s32 arg2_in, s32 arg3_in, u8 *arg4_in, u16 arg5_in, u8 arg6_in, u8 arg7_in)
{
  s32 arg0;
  s32 arg1;
  s32 arg2;
  s32 arg3;
  s16 x;
  s32 idx;
  s16 r;
  u8 *rec;
  s32 off;
  s32 y;
  s32 z;
  u8 *arg4;
  u16 arg5;
  u8 arg6;
  u8 arg7;
  arg4 = arg4_in;
  arg0 = arg0_in;
  arg1 = arg1_in;
  arg2 = arg2_in;
  arg3 = arg3_in;
  arg5 = arg5_in;
  arg6 = arg6_in;
  do { arg7 = arg7_in; } while (0);
 do { idx = arg6 & 0xFF; if (idx == 0xFD) { return; } if ((*(D_8011ACC0 + (idx * 8))) != 3) { return; } if ((*((s16 *) (D_8011ACC6 + (idx * 8)))) == D_80117438) { func_800DBB9C(*((s16 *) (D_8011ACC2 + (idx * 8))), arg6 & 0xFF); } r = func_800DB984(arg6 & 0xFF, 4); if (r == (-1)) { return; } rec = (u8 *) (D_8011745E + (r * 0x24)); if (arg7 == 0) { x = arg0 - 0x200; } else { x = arg0 + 0x200; } if (x < 0) { do { x += 0x1000; } while (x < 0); } while (x >= 0x1000) { x -= 0x1000; } off = (((s16) (0x47 - (x / 57))) << 16) >> 13; y = (s32) ((*((f32 *) (D_80096F2C + off))) * D_800CD8B8); z = (s32) ((*((f32 *) (D_80096F30 + off))) * D_800CD8B8); ((s16 *) rec)[0] = arg1 + y; ((s16 *) rec)[1] = arg2 + z; ((s16 *) rec)[2] = arg3 - 6; rec[6] = arg4[0]; rec[7] = arg4[1]; } while (0);
  rec[8] = arg4[2];
  rec[9] = arg4[3];
  ((u16 *) rec)[5] = arg5;
}

