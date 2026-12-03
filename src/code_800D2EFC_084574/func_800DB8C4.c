#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern u8 D_80117430;
extern u8 D_80117439;
typedef struct 
{
  u8 f0;
  u8 pad[7];
} Slot_8011ACC0;
extern Slot_8011ACC0 D_8011ACC0[];
extern char D_8011ACC1[];
extern char D_8011ACC2[];
extern char D_8011ACC4[];
extern char D_8011ACC6[];
inline static int inline_fn(int arg0)
{
  return -arg0;
}

void func_800DB8C4(u8 arg0)
{
  s32 temp_v1_2;
  s32 var_a1;
  u32 temp_a1;
  u32 temp_v1;
  temp_v1 = arg0 & 0xFF;
  var_a1 = 0;
  if (temp_v1 < 0x32U)
  {
    var_a1 = ((u8) D_8011ACC0[temp_v1].f0) < 5U;
  }
  if (var_a1 == 1)
  {
    temp_a1 = arg0 & 0xFF;
    temp_v1_2 = temp_a1 * 8;
    if ((*((s16 *) (D_8011ACC6 + temp_v1_2))) == 0)
    {
      D_8011ACC0[temp_a1].f0 = 0xFE;
      *((s16 *) (D_8011ACC2 + temp_v1_2)) = inline_fn(4);
      *((s16 *) (D_8011ACC4 + temp_v1_2)) = inline_fn(4);
      *((s16 *) (D_8011ACC6 + temp_v1_2)) = 0;
      *((u8 *) (D_8011ACC1 + temp_v1_2)) = 0;
      D_80117439 -= 1;
      if (temp_a1 < ((u8) D_80117430))
      {
        D_80117430 = arg0;
      }
    }
  }
}


