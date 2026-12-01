#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
s32 func_8004C9D8(s32, s32, s32, s32, s32, s32, s32);
s32 func_8004D03C(s32 *, s16, s32, s32, s32, s32, u32, s32, s32, s32);
s8 func_8004DB9C(u8, s32);
s32 func_8005939C(s32);
s32 func_800EA908(s16);
s32 emitTextureStripDisplayList(s32, s32, u32);
extern s32 D_8022E3D8;
extern u8 D_80246150;
typedef struct 
{
  u16 f0;
  u8 pad[18];
} Slot_802468CC;
extern Slot_802468CC D_802468CC[];
inline static int inline_fn(unsigned short arg0)
{
  return arg0 & 0xFFFF;
}

void func_80233F64_code_8022EED0(void)
{
  s16 temp_s1;
  s32 temp_v0;
  s32 temp_v0_2;
  unsigned short var_s0;
  s32 var_s1;
  u32 temp_s0;
  u16 temp2;
  var_s0 = 0;
  temp_v0 = func_800EA908(D_802468CC[D_80246150].f0);
  temp_v0_2 = func_8005939C(temp_v0);
  var_s1 = 0;
  if ((temp_v0_2 & 0xFF))
  {
    do
    {
      var_s0 += func_8004DB9C(*((u8 *)temp_v0 + (var_s1 & 0xFF)), 1);
      var_s1 += 1;
    }
    while ((var_s1 & 0xFF) != (temp_v0_2 & 0xFF));
  }
  temp_s0 = inline_fn(var_s0);
  temp_s1 = 0xA0 - (temp_s0 >> 1);
  temp2 = inline_fn(temp_s1);
  emitTextureStripDisplayList(temp2, 0xC6, temp_s0);
  func_8004C9D8(1, 1, 0, 0, 0, 0, 0);
  func_8004D03C(&D_8022E3D8, temp_s1, 0xC8, 0, 0, 0, temp_s0, (double) 0, 0, temp_v0);
}

