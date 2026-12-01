#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 D_801D22E0;
typedef struct {
    s8 pad0[0x78];
    s32 f78;
    s32 f7C;
    s32 f80;
    s32 f84;
    s8 pad88[0x9C - 0x88];
    s32 f9C;
} B;

s32 func_80048B50(void *arg0, s32 arg1, s32 arg2)
{
  s32 *__base_D_801D22E0;
  s32 a2save;
  s32 var_t0;
  s32 temp_lo;
  s32 var_t2;
  s32 var_t3;
  u8 temp_v0;
  B *b;
  s32 sum;
  s32 sum_b3;
  s32 sum_b2;
  s32 __repair_phase_sum;
  char *t4;

  t4 = (char *)arg0 + 0xF4;
  a2save = arg2;
  var_t0 = *(s16 *)((char *)arg0 + 0xF8) / (*((B **)((char *)arg0 + 0x108)))->f80;
  temp_lo = *(s16 *)((char *)arg0 + 0xFA) / (*((B **)((char *)arg0 + 0x108)))->f84;
  b = *((B **)((char *)arg0 + 0x108));
  var_t3 = *(u16 *)((char *)(*(s32 **)((char *)arg0 + 0x110)) + 2);
  var_t2 = ((s32)(*(s16 *)((char *)arg0 + 0x100) * 8) / (*((B **)((char *)arg0 + 0x108)))->f80) + arg1;
  t4 = (char *)arg0 + 0xF4;

  if (var_t2 < 0)
  {
    s32 sum_arm;
    if (var_t0 == 0) return 0;
    var_t0 -= 1;
    sum_arm = temp_lo + (var_t0 * b->f7C);
    var_t3 = *(u16 *)((char *)((sum_arm * 0xA) + b->f9C) + 2);
    var_t2 = 7;
    goto block_6;
  }
  if (var_t2 >= 8)
  {
    s32 __repair_phase_sum_a1;
    s32 sum_a1;
    s32 temp2_arm;
    temp2_arm = b->f78 - 1;
    if (var_t0 == temp2_arm) return 0;
    var_t0 += 1;
    __repair_phase_sum_a1 = (var_t0 * b->f7C); sum_a1 = temp_lo + __repair_phase_sum_a1;
    var_t3 = *(u16 *)((char *)((sum_a1 * 0xA) + b->f9C) + 2);
    var_t2 = 0;
    goto block_6;
  }
  goto block_6;

block_6:
  sum = ((s32)(*(s16 *)(t4 + 0xE) * 8) / (*((B **)(t4 + 0x14)))->f84) + a2save;
  if (sum < 0)
  {
    if (temp_lo == 0) return 0;
    temp_lo -= 1;
    sum_b2 = temp_lo + (var_t0 * b->f7C);
    var_t3 = *(u16 *)((char *)((sum_b2 * 0xA) + b->f9C) + 2);
    sum = 7;
    goto block_13;
  }
  if (((sum - 1) + 1) > 7)
  {
    if (temp_lo == (b->f7C - 1)) return 0;
    temp_lo += 1;
    sum_b3 = temp_lo + (var_t0 * b->f7C);
    var_t3 = *(u16 *)((char *)((sum_b3 * 0xA) + b->f9C) + 2);
    sum = 0;
    goto block_13;
  }
  __base_D_801D22E0 = &D_801D22E0;
block_13:
  __base_D_801D22E0 = &D_801D22E0;
  __repair_phase_sum = ((var_t3 << 6) + (s32)__base_D_801D22E0) + ((var_t2 * 8) + sum);
  temp_v0 = *(u8 *)__repair_phase_sum;
  return (temp_v0 == 1) | (temp_v0 == 0x20);
}

