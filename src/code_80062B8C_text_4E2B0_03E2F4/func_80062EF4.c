#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 func_800617F0();
extern char D_205C680[];
extern char D_205C710[];
extern char D_205C920[];
extern char D_205DD20[];
extern void *D_800AD1E4;
extern s16 D_800BD2A0;

void func_80062EF4(u16 arg0) {
    void **__base_D_800AD1E4;
  u16 sp1E;
  void *temp_v0;
  void *temp_v0_2;
  void *temp_v0_3;
  void *temp_v0_4;
  void *temp_v0_5;
  void *temp_v1;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  sp1E = arg0;
  if (D_800BD2A0 < 0)
  {
    D_800BD2A0 = 0;
  }
  if ((D_800BD2A0 < 0xA) == 0)
  {
    D_800BD2A0 = 9;
  }
  __base_D_800AD1E4 = &D_800AD1E4;
  temp_v1 = (*__base_D_800AD1E4);
  (*__base_D_800AD1E4) = temp_v1 + 8;
  M2C_FIELD(temp_v1, s32 *, 0) = 0xFD100000;
  M2C_FIELD(temp_v1, s32 **, 4) = D_205C710;
  temp_v1_2 = (*__base_D_800AD1E4);
  (*__base_D_800AD1E4) = temp_v1_2 + 8;
  M2C_FIELD(temp_v1_2, s32 *, 0) = 0xE8000000;
  M2C_FIELD(temp_v1_2, s32 *, 4) = 0;
  temp_v1_3 = (*__base_D_800AD1E4);
  (*__base_D_800AD1E4) = temp_v1_3 + 8;
  M2C_FIELD(temp_v1_3, s32 *, 0) = 0xF5000100;
  M2C_FIELD(temp_v1_3, s32 *, 4) = 0x07000000;
  temp_v1_4 = (*__base_D_800AD1E4);
  (*__base_D_800AD1E4) = temp_v1_4 + 8;
  M2C_FIELD(temp_v1_4, s32 *, 0) = 0xE6000000;
  M2C_FIELD(temp_v1_4, s32 *, 4) = 0;
  temp_v1_5 = (*__base_D_800AD1E4);
  (*__base_D_800AD1E4) = temp_v1_5 + 8;
  M2C_FIELD(temp_v1_5, s32 *, 0) = 0xF0000000;
  M2C_FIELD(temp_v1_5, s32 *, 4) = 0x0703C000;
  temp_v1_6 = (*__base_D_800AD1E4);
  (*__base_D_800AD1E4) = temp_v1_6 + 8;
  M2C_FIELD(temp_v1_6, s32 *, 0) = 0xE7000000;
  M2C_FIELD(temp_v1_6, s32 *, 4) = 0;
  func_800617F0(D_205C680, 0xE6, (s16) (sp1E + 5), 0x20, 9);
  temp_v1_7 = (*__base_D_800AD1E4);
  (*__base_D_800AD1E4) = temp_v1_7 + 8;
  M2C_FIELD(temp_v1_7, s32 *, 0) = 0xFD100000;
  M2C_FIELD(temp_v1_7, s32 **, 4) = D_205DD20;
  temp_v0 = (*__base_D_800AD1E4);
  (*__base_D_800AD1E4) = temp_v0 + 8;
  M2C_FIELD(temp_v0, s32 *, 0) = 0xE8000000;
  M2C_FIELD(temp_v0, s32 *, 4) = 0;
  temp_v0_2 = (*__base_D_800AD1E4);
  (*__base_D_800AD1E4) = temp_v0_2 + 8;
  M2C_FIELD(temp_v0_2, s32 *, 0) = 0xF5000100;
  M2C_FIELD(temp_v0_2, s32 *, 4) = 0x07000000;
  temp_v0_3 = (*__base_D_800AD1E4);
  (*__base_D_800AD1E4) = temp_v0_3 + 8;
  M2C_FIELD(temp_v0_3, s32 *, 0) = 0xE6000000;
  M2C_FIELD(temp_v0_3, s32 *, 4) = 0;
  temp_v0_4 = (*__base_D_800AD1E4);
  (*__base_D_800AD1E4) = temp_v0_4 + 8;
  M2C_FIELD(temp_v0_4, s32 *, 0) = 0xF0000000;
  M2C_FIELD(temp_v0_4, s32 *, 4) = 0x0703C000;
  temp_v0_5 = (*__base_D_800AD1E4);
  (*__base_D_800AD1E4) = temp_v0_5 + 8;
  M2C_FIELD(temp_v0_5, s32 *, 0) = 0xE7000000;
  M2C_FIELD(temp_v0_5, s32 *, 4) = 0;
  func_800617F0((D_800BD2A0 << 9) + D_205C920, 0x109, (s16) sp1E, 0x20, 0x20);
}


