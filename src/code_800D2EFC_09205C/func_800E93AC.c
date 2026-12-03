#include "decompdecomp_sync_3e21fd0916485f23e2ff.h"
#line 1 "func.c"
s32 func_8004DD60();
s32 func_800686B4(s32, u32);
s32 func_800E9160(s32);
s32 func_800E9378();
s32 func_80234648_code_8022EED0(f32, f32, u8 *, u8 *, u8 *, u8 *);
void *func_80236DD4_code_8022EED0();
extern void *D_800AD1E4;
extern f64 D_800CDEA0;
extern f64 D_800CDEA8;
extern s32 D_80100AC4;
typedef struct 
{
  unsigned int w0;
  unsigned int w1;
} M2CCommandPair;
s32 func_800E93AC(void)
{
  u8 sp18;
  u8 sp19;
  u8 sp1A;
  u8 sp1B;
  s32 var_a0;
  s32 temp_s0;
  u8 temp_s2;
  s32 var_s1;
  s32 var_v1;
  s32 var_v1_2;
  u32 temp_a0;
  u32 temp_a1;
  void *temp_v0;
  void *temp_v0_2;
  void *temp_v1;
  void *temp_v1_10;
  void *temp_v1_11;
  void *temp_v1_12;
  void *temp_v1_13;
  void *temp_v1_14;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *temp_v1_8;
  void *temp_v1_9;
  u32 temp;
  /* Selects an environment effect and emits its display-list state. */
  temp_v0 = func_80236DD4_code_8022EED0();
  func_80234648_code_8022EED0(*((f32 *) (((char *) temp_v0) + 4)), *((f32 *) (((char *) temp_v0) + 0xC)), &sp18, &sp19, &sp1A, &sp1B);
  var_v1 = (s32) (((f64) (*((f32 *) (((char *) temp_v0) + 4)))) + D_800CDEA0);
  if (var_v1 < 0)
  {
    var_v1 += 0x1F;
  }
  temp_a1 = ((u32) var_v1) >> 5;
  var_v1_2 = (s32) (((f64) (*((f32 *) (((char *) temp_v0) + 0xC)))) + D_800CDEA8);
  if (var_v1_2 < 0)
  {
    var_v1_2 += 0x1F;
  }
  temp_a0 = ((u32) var_v1_2) >> 5;
  if (((sp18 == 2) || (sp19 == 0x17)) || (D_80100AC4 != 5))
  {
    if ((D_80100AC4 == 2) & (((s16) temp_a1) == 4))
    {
      var_s1 = 1;
      if (((s16) temp_a0) == 0x17)
      {
        goto block_9;
      }
    }
    else
    {
      goto skip_block;
    }
  }
  else
  {
    block_9:
    var_s1 = 1;

    temp = (u32) (sp19 - 0x10);
    if ((temp >= 2U) && (sp19 != 0x12))
    {
      if (((((s16) temp_a1) == 4) & (((s16) temp_a0) == 0x17)) || (((sp19 == 0x13) | (sp19 == 0))) || (sp18 == 3))
      {
        var_s1 = func_800686B4(0, temp_a1);
      }
      else
      {
        var_s1 = func_800686B4(1, temp_a1);
      }
    }
    goto join_block;
  }
  goto join_block;
  skip_block:
  var_s1 = 1;
  join_block:
  temp_s0 = var_s1 & 0xFF;
  temp_s2 = func_800E9160(temp_s0);
  func_800E9378();
  if (temp_s0 == 0)
  {
    temp_v1 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
    *((s32 *) (((char *) temp_v1) + 0)) = 0xE7000000;
    *((s32 *) (((char *) temp_v1) + 4)) = 0;
    temp_v1_2 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
    *((s32 *) (((char *) temp_v1_2) + 0)) = 0xB6000000;
    *((s32 *) (((char *) temp_v1_2) + 4)) = 1;
    temp_v1_3 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
    *((s32 *) (((char *) temp_v1_3) + 0)) = 0xFCFFFFFF;
    *((s32 *) (((char *) temp_v1_3) + 4)) = 0xFFFDF6FB;
    temp_v1_4 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
    *((s32 *) (((char *) temp_v1_4) + 0)) = 0xB900031D;
    *((s32 *) (((char *) temp_v1_4) + 4)) = 0x5041C8;
    temp_v1_5 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
    *((s32 *) (((char *) temp_v1_5) + 0)) = 0xFA000000;
    *((s32 *) (((char *) temp_v1_5) + 4)) = 0xAA;
    temp_v1_6 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
    *((s32 *) (((char *) temp_v1_6) + 0)) = 0xF65002D0;
    *((s32 *) (((char *) temp_v1_6) + 4)) = 0;
  }
  func_8004DD60();
  do
  {
  }
  while (0);
  if (!(var_s1 & 0xFF))
  {
    temp_v1_7 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
    *((s32 *) (((char *) temp_v1_7) + 0)) = 0xE7000000;
    *((s32 *) (((char *) temp_v1_7) + 4)) = 0;
    temp_v1_8 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
    *((s32 *) (((char *) temp_v1_8) + 0)) = 0xB6000000;
    *((s32 *) (((char *) temp_v1_8) + 4)) = 1;
    temp_v1_9 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
    *((s32 *) (((char *) temp_v1_9) + 0)) = 0xFCFFFFFF;
    *((s32 *) (((char *) temp_v1_9) + 4)) = 0xFFFDF6FB;
    temp_v1_10 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
    *((s32 *) (((char *) temp_v1_10) + 0)) = 0xB900031D;
    *((s32 *) (((char *) temp_v1_10) + 4)) = 0x5041C8;
    temp_v1_11 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
    *((s32 *) (((char *) temp_v1_11) + 0)) = 0xFA000000;
    *((s32 *) (((char *) temp_v1_11) + 4)) = 0xAA;
    temp_v1_12 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
    *((s32 *) (((char *) temp_v1_12) + 0)) = 0xF65003C0;
    *((s32 *) (((char *) temp_v1_12) + 4)) = 0x2D0;
    temp_v0_2 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
    *((s32 *) (((char *) temp_v0_2) + 0)) = 0xE7000000;
    *((s32 *) (((char *) temp_v0_2) + 4)) = 0;
    temp_v1_13 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
    *((s32 *) (((char *) temp_v1_13) + 0)) = 0xB7000000;
    *((s32 *) (((char *) temp_v1_13) + 4)) = 1;
    temp_v1_14 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
    *((s32 *) (((char *) temp_v1_14) + 0)) = 0xB900031D;
    *((s32 *) (((char *) temp_v1_14) + 4)) = 0x552078;
    do
    {
    }
    while (0);
  }
  return temp_s2;
}

