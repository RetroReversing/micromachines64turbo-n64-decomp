#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8005B7DC();
s32 func_8005CED0();
s32 func_800DD0DC();
s32 func_800DD890();
extern u8 D_80117439;
extern char D_80117458[];
extern char D_8011ACC0[];
inline static char *inline_fn(char *arg0)
{
  return ((char *) arg0) + 2;
}

void func_800DC9C8(void)
{
  s32 var_s3;
  s32 var_s1;
  s32 neg4;
  s32 neg2;
  s32 base;
  s32 inner;
  s32 inner_b1;
  s32 temp_a0_2;
  s32 temp_a0_3;
  s32 var_a0;
  s32 var_a0_2;
  int temp_s0;
  int temp_s0_2;
  int temp_v0;
  int temp_v0_2;
  s32 temp_v1;
  void *temp_a0;

  var_s1 = 0;
  var_s3 = 0;
  do {
if (D_80117439 != 0)
  {
    neg4 = -4;
    neg2 = -2;
    base = (s32)D_80117458;
    do
    {
      temp_a0 = ((var_s1 & 0xFF) * 8) + D_8011ACC0;
      temp_v1 = *((u8 *) (((char *) temp_a0) + 0));
      if (temp_v1 == 0xFE) continue;
      switch (temp_v1) {
       case 0:
        { s16 case0_test;
        temp_v0_2 = (s32)((u32)*((u16 *) (((char *) temp_a0) + 2)) << 16);
        case0_test = temp_v0_2 >> 16;
        var_a0_2 = temp_v0_2;
        if (case0_test != neg4 && case0_test != neg2) {
          inner=-2;
          do {
            temp_a0_3 = var_a0_2 >> 0x10;
            temp_s0_2 = *((u16 *) inline_fn((temp_a0_3 * 0x24) + base));
            func_8005B7DC(temp_a0_3);
            var_a0_2 = temp_s0_2 << 0x10;
          } while (((s16) temp_s0_2) != inner);
        }
        }
        break;
       case 1:
        func_8005CED0(var_s1 & 0xFF);
        break;
       case 2:
        { s16 case2_test;
        temp_v0 = (s32)((u32)*((u16 *) (((char *) temp_a0) + 2)) << 16);
        case2_test = temp_v0 >> 16;
        var_a0 = temp_v0;
        if (case2_test != neg4 && case2_test != neg2) {
          inner_b1=-2;
          do {
            temp_a0_2 = var_a0 >> 0x10;
            temp_s0 = *((u16 *) (((char *) (base + temp_a0_2 * 0x24)) + 2));
            func_800DD0DC(temp_a0_2);
            var_a0 = temp_s0 << 0x10;
          } while (((s16) temp_s0) != inner_b1);
        }
        }
        break;
       case 3:
        func_800DD890(var_s1 & 0xFF);
        break;
      }
      var_s3 += 1;
    }
    while (var_s1++, ((u32) (var_s3 & 0xFF)) < ((u8) D_80117439));
  }
  } while (0);
}

