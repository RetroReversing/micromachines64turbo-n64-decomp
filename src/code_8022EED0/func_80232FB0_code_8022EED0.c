#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 osVirtualToPhysical(void *);
extern char D_30748D0[];
extern void *D_800AD1E4;
extern void *D_800AD200;
extern char D_80246824[];
extern char D_80246826[];
extern char D_80246828[];
extern char D_8024682A[];
typedef struct 
{
  unsigned int w0;
  unsigned int w1;
} M2CCommandPair;
inline static int inline_fn(u16 arg0, s32 arg1)
{
  return arg0 + arg1;
}

void func_80232FB0_code_8022EED0(void)
{
  s32 unset_t3;
  s32 unset_t2;
  s16 temp_a0;
  s16 temp_a2;
  s16 temp_v0_3;
  s32 temp_v1_18;
  u16 temp_v1_19_1;
  u16 temp_v1_19_1_1;
  s16 temp_v1_20;
  s16 var_a3_2;
  s16 var_s1;
  s16 var_t0;
  s32 temp_a1_3;
  s32 temp_a1_4;
  s32 temp_v1_16;
  u8 temp_v1_21;
  s32 var_a3;
  s32 var_s0;
  s16 leftX;
  s32 var_v0;
  s32 var_v1;
  u8 temp_v1_17;
  void *temp_a1_2;
  void *temp_a2_2;
  void *temp_s0;
  void *temp_v0;
  void *temp_v0_2;
  void *temp_v1;
  void *temp_v1_10;
  void *temp_v1_11;
  void *temp_v1_12;
  void *temp_v1_13;
  void *temp_v1_14;
  void *temp_v1_15;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *temp_v1_8;
  void *temp_v1_9;
  int late_zero; s32 t0_bits, t0_word;
  temp_v1 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
  *((s32 *) (((char *) temp_v1) + 0)) = 0xE7000000;
  *((s32 *) (((char *) temp_v1) + 4)) = 0;
  temp_v1_2 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
  *((s32 *) (((char *) temp_v1_2) + 0)) = 0xB6000000;
  *((s32 *) (((char *) temp_v1_2) + 4)) = -1;
  temp_v1_3 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
  *((s32 *) (((char *) temp_v1_3) + 0)) = 0xB7000000;
  *((s32 *) (((char *) temp_v1_3) + 4)) = 0x205;
  temp_v1_4 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
  *((s32 *) (((char *) temp_v1_4) + 0)) = 0xFA000000;
  *((s32 *) (((char *) temp_v1_4) + 4)) = 0x28282864;
  temp_v1_5 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
  *((s32 *) (((char *) temp_v1_5) + 0)) = 0xBB000001;
  *((s32 *) (((char *) temp_v1_5) + 4)) = 0x80008000;
  temp_v1_6 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
  *((s32 *) (((char *) temp_v1_6) + 0)) = 0xB900031D;
  *((s32 *) (((char *) temp_v1_6) + 4)) = 0x5049D8;
  temp_v1_7 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
  *((s32 *) (((char *) temp_v1_7) + 0)) = 0xFCFFB3FF;
  *((s32 *) (((char *) temp_v1_7) + 4)) = 0xFF65FEFF;
  temp_v1_8 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
  *((s32 *) (((char *) temp_v1_8) + 0)) = 0xBA000C02;
  *((s32 *) (((char *) temp_v1_8) + 4)) = 0x2000;
  temp_v1_9 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
  *((s32 *) (((char *) temp_v1_9) + 0)) = 0xBA000E02;
  *((s32 *) (((char *) temp_v1_9) + 4)) = 0;
  temp_v1_10 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
  *((s32 *) (((char *) temp_v1_10) + 0)) = 0xFD900000;
  *((s32 **) (((char *) temp_v1_10) + 4)) = D_30748D0;
  temp_v1_11 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
  *((s32 *) (((char *) temp_v1_11) + 0)) = 0xF5900000;
  *((s32 *) (((char *) temp_v1_11) + 4)) = 0x07080200;
  temp_v1_12 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
  *((s32 *) (((char *) temp_v1_12) + 0)) = 0xE6000000;
  *((s32 *) (((char *) temp_v1_12) + 4)) = 0;
  temp_v1_13 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
  *((s32 *) (((char *) temp_v1_13) + 0)) = 0xF3000000;
  *((s32 *) (((char *) temp_v1_13) + 4)) = 0x070FF400;
  temp_v0 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
  *((s32 *) (((char *) temp_v0) + 0)) = 0xE7000000;
  *((s32 *) (((char *) temp_v0) + 4)) = 0;
  temp_v1_14 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
  *((s32 *) (((char *) temp_v1_14) + 0)) = 0xF5800400;
  *((s32 *) (((char *) temp_v1_14) + 4)) = 0x80200;
  temp_v1_15 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
  *((s32 *) (((char *) temp_v1_15) + 0)) = 0xF2000000;
  *((s32 *) (((char *) temp_v1_15) + 4)) = 0x7C07C;
  do
  {
    var_s1 = 0x4C;
  }
  while (0);
  temp_s0 = *((s32 **) (((char *) D_800AD200) + 0x1130C));
  *((s32 **) (((char *) D_800AD200) + 0x1130C)) = (void *) (temp_s0 + 0x4C0);
  do
  {
    var_a3 = 0;
  }
  while (0);
  do
  {
    var_v1 = var_a3 << 0x10;
    temp_v1_16 = var_v1 >> 0xD;
    temp_v1_18 = *((u16 *) (D_80246824 + temp_v1_16));
    temp_a2 = inline_fn(*((u16 *) (D_80246826 + temp_v1_16)), 2);
    temp_v1_19_1 = *((u16 *) (D_80246828 + temp_v1_16));
    temp_v1_17 = *(D_8024682A + temp_v1_16);
    switch (temp_v1_17)
    {
      case 0:
        unset_t3 = 8;
        unset_t2 = 8;
        break;

      case 1:
        unset_t3 = 0x10;
        unset_t2 = 0x10;
        break;

      case 2:
        unset_t3 = 0x18;
        unset_t2 = 0x18;
        break;

      case 3:
        unset_t3 = 0x20;
        unset_t2 = 0x20;
        break;

    }

    var_v0 = var_a3 << 0x10;
    temp_v0_2 = (void *) ((var_v0 >> 0xA) + (s32)temp_s0);
    leftX = temp_v1_18 - unset_t3;
    *((s16 *) (((char *) temp_v0_2) + 0)) = leftX;
    *((s16 *) (((char *) temp_v0_2) + 2)) = temp_a2;
    temp_a0 = temp_v1_19_1 - unset_t2;
    *((s16 *) (((char *) temp_v0_2) + 4)) = temp_a0;
    *((s16 *) (((char *) temp_v0_2) + 6)) = 0;
    *((s16 *) (((char *) temp_v0_2) + 8)) = -0x20;
    *((s16 *) (((char *) temp_v0_2) + 0xA)) = -0x20;
    *((s8 *) (((char *) temp_v0_2) + 0xC)) = 0;
    *((s8 *) (((char *) temp_v0_2) + 0xD)) = 0x7F;
    *((s8 *) (((char *) temp_v0_2) + 0xE)) = 0;
    *((u8 *) (((char *) temp_v0_2) + 0xF)) = 0xFF;
    *((s16 *) (((char *) temp_v0_2) + 0x10)) = inline_fn(temp_v1_18, unset_t3);
    *((s16 *) (((char *) temp_v0_2) + 0x12)) = temp_a2;
    *((s16 *) (((char *) temp_v0_2) + 0x14)) = temp_a0;
    *((s16 *) (((char *) temp_v0_2) + 0x16)) = 0;
    *((s16 *) (((char *) temp_v0_2) + 0x18)) = 0x7E0;
    *((s16 *) (((char *) temp_v0_2) + 0x1A)) = -0x20;
    *((s8 *) (((char *) temp_v0_2) + 0x1C)) = 0;
    *((s8 *) (((char *) temp_v0_2) + 0x1D)) = 0x7F;
    *((s8 *) (((char *) temp_v0_2) + 0x1E)) = 0;
    *((u8 *) (((char *) temp_v0_2) + 0x1F)) = 0xFF;
    *((s16 *) (((char *) temp_v0_2) + 0x20)) = inline_fn(temp_v1_18, unset_t3);
    *((s16 *) (((char *) temp_v0_2) + 0x22)) = temp_a2;
    temp_v1_19_1_1 = inline_fn(temp_v1_19_1, unset_t2);
    *((s16 *) (((char *) temp_v0_2) + 0x24)) = temp_v1_19_1_1;
    *((s16 *) (((char *) temp_v0_2) + 0x26)) = 0;
    *((s16 *) (((char *) temp_v0_2) + 0x28)) = 0x7E0;
    *((s16 *) (((char *) temp_v0_2) + 0x2A)) = 0x7E0;
    *((s8 *) (((char *) temp_v0_2) + 0x2C)) = 0;
    *((s8 *) (((char *) temp_v0_2) + 0x2D)) = 0x7F;
    *((s8 *) (((char *) temp_v0_2) + 0x2E)) = 0;
    *((u8 *) (((char *) temp_v0_2) + 0x2F)) = 0xFF;
    *((s16 *) (((char *) temp_v0_2) + 0x30)) = leftX;
    *((s16 *) (((char *) temp_v0_2) + 0x32)) = temp_a2;
    *((s16 *) (((char *) temp_v0_2) + 0x34)) = temp_v1_19_1_1;
    *((s16 *) (((char *) temp_v0_2) + 0x36)) = 0;
    *((s16 *) (((char *) temp_v0_2) + 0x38)) = -0x20;
    *((s16 *) (((char *) temp_v0_2) + 0x3A)) = 0x7E0;
    *((s8 *) (((char *) temp_v0_2) + 0x3C)) = 0;
    *((s8 *) (((char *) temp_v0_2) + 0x3D)) = 0x7F;
    *((s8 *) (((char *) temp_v0_2) + 0x3E)) = 0;
    *((u8 *) (((char *) temp_v0_2) + 0x3F)) = 0xFF;
    var_a3 += 1;
    var_v1 = var_a3 << 0x10;
  }
  while ((var_a3 & 0xFFFF) != 0x13);
  var_s0 = osVirtualToPhysical(temp_s0);
  var_s0 = (var_s0 - osVirtualToPhysical(D_800AD200)) + 0x01000000;
  if ((var_s1 << 0x10) > 0)
  {
    do
    {
      do
      {
        var_t0 = var_s1; var_s1 = var_t0;
      }
      while (0);
      if (var_s1 >= 0x20)
      {
        var_t0 = 0x20;
      }
      {
        void **cursor = &D_800AD1E4;
        temp_a1_2 = *cursor;
        *cursor = (M2CCommandPair *)temp_a1_2 + 1;
        t0_word = ({
          s32 raw = (s32)((u32)var_t0 << 16);
          if (var_t0 & 1)
            t0_bits = raw;
          else
            t0_bits = raw;
          raw >> 16;
        });
      }
      *((s32 *) (((char *) temp_a1_2) + 0)) = (s32) ((((t0_word << 0xA) | ((t0_word * 0x10) - 1)) & 0xFFFF) | 0x04000000);
      *((s32 *) (((char *) temp_a1_2) + 4)) = var_s0;
      do
      {
        var_a3_2 = 0; late_zero = 0;
        if (t0_word > late_zero)
        {
          do
          {
            temp_a2_2 = (*((M2CCommandPair **) (&D_800AD1E4)))++; temp_a1_3 = ((var_a3_2 * 2) & 0xFF) << 0x10; temp_a1_3 |= 0;
            *((s32 *) (((char *) temp_a2_2) + 0)) = (s32) (((temp_a1_3 | (((var_a3_2 + 1) << 9) & 0xFE00)) | (temp_v1_21 = (var_a3_2 + 2) * 2)) | 0xB1000000); temp_a1_4 = (temp_a1_3 | (temp_v1_21 << 8)) | (((var_a3_2 + 3) * 2) & 0xFF); temp_v0_3 = var_a3_2 + 4; var_a3_2 = temp_v0_3;
            *((s32 *) (((char *) temp_a2_2) + 4)) = temp_a1_4;
          }
          while (temp_v0_3 < (t0_bits >> 16));
        }
      }
      while (0);
      temp_v1_20 = var_s1 - var_t0;
      var_s1 = temp_v1_20;
      var_s0 += ((s32) (var_t0 << 0x10)) >> 0xC;
    }
    while ((temp_v1_20 << 0x10) > 0);
  }
}


