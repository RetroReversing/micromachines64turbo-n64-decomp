#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8004BAEC(s32 *, s16 *, s16 *);
extern s32 D_800958FC;
extern s32 D_8009591C;
extern s32 D_800B3800;
extern s32 D_800B3804;
extern s32 D_800B3808;
inline static int inline_fn(s32 arg0)
{
  return arg0 + D_800B3804;
}

void func_8004BD84(s16 *arg0, void *arg1, void *arg2)
{
  char sp10[0x8];
  s16 sp18[3];
  s32 temp_v1;
  s32 temp_v1_2;
  s32 temp_v1_3;
  s32 temp_v1_4;
  s32 temp_v1_5;
  s32 var_v0;
  s32 var_v0_2;
  s32 var_v0_3;
  s32 var_v0_4;
  s32 var_v0_5;
  s32 var_v0_6;
  s32 temp;
  s32 temp2;
  func_8004BAEC(&D_800958FC, arg0, sp10);
  func_8004BAEC(&D_8009591C, sp10, sp18);
  temp_v1 = ((s32) (sp18[0] + D_800B3800)) >> 4;
  temp_v1_2 = temp_v1;
  if (temp_v1_2 >= 0x100)
  {
    temp_v1_2 = (var_v0 = 0xFF);
  }
  else
  {
    var_v0 = temp_v1_2;
  }
  *((u8 *) (((char *) arg2) + 0)) = (u8) var_v0;
  temp = ((s32) (sp18[1] + D_800B3804)) >> 4;
  temp_v1_2 = temp;
  if (temp_v1_2 >= 0x100)
  {
    temp_v1_2 = (var_v0_2 = 0xFF);
  }
  else
  {
    var_v0_2 = temp_v1_2;
  }
  *((u8 *) (((char *) arg2) + 1)) = (u8) var_v0_2;
  temp2 = ((s32) (sp18[2] + D_800B3808)) >> 4;
  temp_v1_3 = temp2;
  do { if (temp_v1_3 >= 0x100)
  {
    var_v0_3 = (temp_v1_3 = 0xFF);
  }
  else
  {
    var_v0_3 = temp_v1_3;
  }
  *((u8 *) (((char *) arg2) + 2)) = (u8) var_v0_3;
  temp_v1_4 = ((s32) ((*((u8 *) (((char *) arg1) + 0))) * (*((u8 *) (((char *) arg2) + 0))))) >> 8;
  if (temp_v1_4 >= 0x100)
  {
    var_v0_4 = (temp_v1_4 = 0xFF);
  }
  else
  {
    var_v0_4 = temp_v1_4;
  }
  *((u8 *) (((char *) arg2) + 0)) = (u8) var_v0_4;
  temp_v1_5 = ((s32) ((*((u8 *) (((char *) arg1) + 1))) * (*((u8 *) (((char *) arg2) + 1))))) >> 8;
  if (temp_v1_5 >= 0x100)
  {
    var_v0_5 = (temp_v1_5 = 0xFF);
  }
  else
  {
    var_v0_5 = temp_v1_5;
  }
  *((u8 *) (((char *) arg2) + 1)) = (u8) var_v0_5;
  temp_v1_5 = ((s32) ((*((u8 *) (((char *) arg1) + 2))) * (*((u8 *) (((char *) arg2) + 2))))) >> 8; } while (0);
  if (temp_v1_5 >= 0x100)
  {
    var_v0_6 = (temp_v1_5 = 0xFF);
  }
  else
  {
    var_v0_6 = temp_v1_5;
  }
  *((u8 *) (((char *) arg2) + 2)) = (u8) var_v0_6;
}

