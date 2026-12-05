#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
void *func_800462A4();
void *func_800D55A4();
extern s32 D_80093278;
extern s32 D_8010FB08;
extern s32 D_8010FB60;
void *func_800D6824(void *arg0, s32 arg1, s32 arg2, s16 arg3)
{
  u16 sp10[3];
  s32 var_a0;
  void *temp_v0;
  void *temp_v0_copy;
  *((s16 *) (((char *) (&D_8010FB08)) + 0)) = 0;
  *((s16 *) (((char *) (&D_8010FB08)) + 2)) = 0;
  *((s16 *) (((char *) (&D_8010FB08)) + 4)) = 0;
  temp_v0 = func_800D55A4();
  if (temp_v0 != NULL)
  {
    sp10[0] = *((u16 *) (((char *) arg0) + 2));
    sp10[1] = *((u16 *) (((char *) arg0) + 6));
    sp10[2] = *((u16 *) (((char *) arg0) + 0xA));
    if (arg1 >= 12) {
    *((s32 **) (((char *) temp_v0) + 0x58)) = func_800462A4(*((u8 *) (((s8 *) (&D_8010FB60)) + (D_80093278 / 10))), &D_8010FB08, sp10, arg2);
    } else {
    *((s32 **) (((char *) temp_v0) + 0x58)) = func_800462A4(1, &D_8010FB08, sp10, arg2);
    }
    *((s32 *) (((char *) (*((s32 **) (((char *) temp_v0) + 0x58)))) + 0x18)) = 0;
    *((s16 *) (((char *) temp_v0) + 0x6A)) = arg3;
    *((s32 *) (((char *) temp_v0) + 0)) = (s32) ((*((s32 *) (((char *) arg0) + 0))) << 8);
    *((s32 *) (((char *) temp_v0) + 4)) = (s32) ((*((s32 *) (((char *) arg0) + 4))) << 8);
    *((s32 *) (((char *) temp_v0) + 8)) = (s32) ((*((s32 *) (((char *) arg0) + 8))) << 8);
    *((s32 *) (((char *) temp_v0) + 0x10)) = (s32) (((s32) (*((s32 *) (((char *) temp_v0) + 0)))) / 256);
    *((s32 *) (((char *) temp_v0) + 0x14)) = (s32) (((s32) (*((s32 *) (((char *) temp_v0) + 4)))) / 256);
    *((s32 *) (((char *) temp_v0) + 0x18)) = (s32) (((s32) (*((s32 *) (((char *) temp_v0) + 8)))) / 256);
    *((s16 *) (((char *) temp_v0) + 0x30)) = 0;
    *((s16 *) (((char *) temp_v0) + 0x32)) = 0;
    *((s16 *) (((char *) temp_v0) + 0x34)) = 0;
    *((s16 *) (((char *) temp_v0) + 0x3C)) = 0;
    *((s16 *) (((char *) temp_v0) + 0x5E)) = 0;
    *((s16 *) (((char *) temp_v0) + 0x60)) = arg1;
    *((s32 *) (((char *) temp_v0) + 0x64)) = 0;
    *((s16 *) (((char *) temp_v0) + 0x68)) = -0x7D0;
    *((s8 *) (((char *) temp_v0) + 0x6C)) = 0;
    *((s16 *) (((char *) temp_v0) + 0x46)) = 9;
    *((s8 *) (((char *) temp_v0) + 0x44)) = 0;
  }
  return temp_v0;
}



