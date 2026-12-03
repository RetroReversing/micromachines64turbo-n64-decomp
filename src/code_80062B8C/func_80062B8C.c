#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800617F0();
extern char D_205BBC0[];
extern char D_205C0C0[];
extern char D_205C0E0[];
extern char D_205C600[];
extern void *D_800AD1E4;
inline static int inline_fn(u8 arg0)
{
  return arg0 != 0;
}

void func_80062B8C(void *arg0, s16 arg1, s16 arg2)
{
    int truth;
  void **__base_D_800AD1E4;
  char *__base_D_205BBC0;
  s16 temp_a1;
  s16 temp_s0;
  u8 temp_v1_10;
  
  s32 temp_v1_9;
  void *__repair_phase_storage_pointer;
  s32 __repair_phase_storage_value;
  void *temp_v1;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *temp_v1_8;
  __repair_phase_storage_value = 0;
  __base_D_800AD1E4 = &D_800AD1E4;
  temp_v1 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1 + 8;
  *((s32 *) (((s8 *) temp_v1) + 0)) = 0xFD100000;
  *((s32 **) (((s8 *) temp_v1) + 4)) = D_205C0C0;
  temp_v1_2 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_2 + 8;
  *((s32 *) (((s8 *) temp_v1_2) + 0)) = 0xE8000000;
  *((s32 *) (((s8 *) temp_v1_2) + 4)) = 0;
  temp_v1_3 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_3 + 8;
  *((s32 *) (((s8 *) temp_v1_3) + 0)) = 0xF5000100;
  *((s32 *) (((s8 *) temp_v1_3) + 4)) = 0x07000000;
  temp_v1_4 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_4 + 8;
  *((s32 *) (((s8 *) temp_v1_4) + 0)) = 0xE6000000;
  *((s32 *) (((s8 *) temp_v1_4) + 4)) = 0;
  temp_v1_5 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_5 + 8;
  *((s32 *) (((s8 *) temp_v1_5) + 0)) = 0xF0000000;
  *((s32 *) (((s8 *) temp_v1_5) + 4)) = 0x0703C000;
  temp_v1_6 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_6 + 8;
  *((s32 *) (((s8 *) temp_v1_6) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v1_6) + 4)) = 0;
  temp_v1_7 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_7 + 8;
  *((s32 *) (((s8 *) temp_v1_7) + 0)) = 0xFCFFB3FF;
  *((s32 *) (((s8 *) temp_v1_7) + 4)) = 0xFF64FE7F;
  temp_v1_8 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_8 + 8;
  *((s32 *) (((s8 *) temp_v1_8) + 0)) = 0xFA000000;
  *((s32 *) (((s8 *) temp_v1_8) + 4)) = -0x7E;
  __repair_phase_storage_pointer = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = __repair_phase_storage_pointer + 8;
  *((s32 *) (((s8 *) __repair_phase_storage_pointer) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) __repair_phase_storage_pointer) + 4)) = 0;
  temp_v1_9 = *((u8 *) (((s8 *) arg0) + 0x18));
  __repair_phase_storage_value = 0;
  if (temp_v1_9 != 0)
  {
    if (1)
    {
      __repair_phase_storage_value = 1;
    }
    func_800617F0((temp_v1_9 << 7) + D_205C0E0, arg1, arg2, 0x10, 0x10);
  }
  arg1 += 0xE;
  temp_v1_10 = *((u8 *) (((s8 *) arg0) + 0x19));
  if ((__repair_phase_storage_value | (truth = (temp_v1_10 != 0))) != 0)
  {
    __repair_phase_storage_value = 1;
    func_800617F0((temp_v1_10 << 7) + D_205C0E0, arg1, arg2, 0x10, 0x10);
    func_800617F0(D_205C600, (s16) (arg1 + 0xB), arg2, 0x10, 0x10);
  }
  temp_v1_10 = *((u8 *) (((s8 *) arg0) + 0x1A));
  arg1 = arg1 + 0x15;
  if ((__repair_phase_storage_value | inline_fn(temp_v1_10)) != 0)
  {
    func_800617F0((temp_v1_10 << 7) + D_205C0E0, arg1, arg2, 0x10, 0x10);
  }
  arg1 = arg1 + 0xE;
  temp_s0 = arg1;
  func_800617F0(((*((u8 *) (((s8 *) arg0) + 0x1B))) << 7) + D_205C0E0, temp_s0, arg2, 0x10, 0x10);
  func_800617F0(D_205C600, (s16) (temp_s0 + 0xB), arg2, 0x10, 0x10);
  temp_a1 = (s16) (temp_s0 + 0x15);
  func_800617F0(((*((u8 *) (((s8 *) arg0) + 0x1C))) << 7) + D_205C0E0, temp_a1, arg2, 0x10, 0x10);
  temp_a1 = (s16) (temp_s0 + 0x23);
  func_800617F0(((*((u8 *) (((s8 *) arg0) + 0x1D))) << 7) + D_205C0E0, temp_a1, arg2, 0x10, 0x10);
  temp_a1 = (s16) (temp_s0 + 0x33);
  func_800617F0(((*((u8 *) (((s8 *) arg0) + 0x1E))) << 7) + D_205BBC0, temp_a1, arg2, 0x10, 0x10);
  __base_D_205BBC0 = D_205BBC0;
  temp_s0 = (s16) (temp_s0 + 0x3C);
  func_800617F0(((*((u8 *) (((s8 *) arg0) + 0x1F))) << 7) + __base_D_205BBC0, temp_s0, arg2, 0x10, 0x10);
}

