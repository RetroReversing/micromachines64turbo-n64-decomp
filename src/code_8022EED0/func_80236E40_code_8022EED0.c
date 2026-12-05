#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80031B14();
f32 func_80075A30(f32);
f32 func_80076950(f32);
s32 func_800E775C();
s8 func_800E78E8();
extern f32 D_8022E4F4;
extern f32 D_8022E4F8;
extern f32 D_8022E4FC;
extern f32 D_8022E500;
extern f64 D_8022E508;
extern f64 D_8022E510;
extern f32 D_8022E518;
extern char D_80247008[];
extern char D_80247020[];
extern char D_80247038[];
extern char D_8024705C[];
extern char D_802470C8[];
extern char D_80247134[];
extern char D_80247200[];
extern char D_8024726C[];
extern char D_802472D8[];
extern char D_80247344[];
extern char D_802473B0[];
extern char D_8024741C[];
extern char D_8024747C[];
extern char D_802479F4[];
extern s16 D_80247A14;
extern char D_80257AF4[];
extern char D_80257AF8[];
extern char D_80257AFC[];
extern char D_80257B00[];
extern char D_80257B04[];
extern char D_80257B18[];
extern char D_80257B24[];
extern u8 D_80257B28[];
extern char D_80257F68[];
extern char D_80258318[];
extern char D_E0B34D8[];
extern char D_E0B3588[];
extern char D_E0B3618[];
extern char D_E0B36D8[];
extern char D_E0B3788[];
extern char D_E0B3838[];
extern char D_E0B38F8[];
inline static char *inline_fn(s32 arg0)
{
  return D_80257B18 + (arg0 * 0x3C);
}

unsigned char func_80236E40_code_8022EED0(s32 arg0, s32 arg1)
{
  f32 sp10[3];
  f32 temp_fs0;
  f32 temp_fs1;
  s32 temp_a0;
  s32 temp_s0;
  s32 temp_v0;
  s32 temp_v1;
  s32 temp_v1_2;
  s32 temp_v1_5;
  s32 var_a0;
  s32 var_s0;
  s32 var_v0;
  s32 var_v0_2;
  u8 result = 0;
  var_a0 = arg1 & 0xFF;
  if ((*((u32 *) (D_80258318 + (var_a0 * 0x4D0)))) == D_E0B3788)
  {
    temp_v1 = var_a0 * 0x3C;
  
    if ((*(D_80257B28 + temp_v1)) != 0)
    {
      *((f32 *) (D_80257B04 + temp_v1)) = (*((f32 *) (D_80257B04 + temp_v1))) + D_8022E4F4;
    }
    var_a0 = arg1 & 0xFF;
  }

  if ((*((s32 *) (D_80258318 + (((((((var_a0 << 2) + var_a0) * 4) - var_a0) * 4) + var_a0) * 0x10)))) == D_E0B3838)
  {
    temp_v1_2 = var_a0 * 0x3C;
    if ((*(D_80257B28 + temp_v1_2)) != 0)
    {
      *((f32 *) (D_80257B04 + temp_v1_2)) = (*((f32 *) (D_80257B04 + temp_v1_2))) - D_8022E4F8;
    }
  }
  var_v0 = (u8)arg1;
  temp_v1_2 = var_v0 << 4;
  temp_v1_2 -= var_v0;
  temp_v1_2 <<= 2;
  var_s0 = arg1 & 0xFF;
  if ((*((u32 *) (D_80257B18 + temp_v1_2))) == 0)
  {
    switch (arg0 & 0xFF)
    {
    case 0xB:
      *((s32 *) (D_80257B18 + ((arg1 & 0xFF) * 0x3C))) = D_8024705C;
      func_800E775C(((arg1 & 0xFF) * 0x4D0) + D_80257F68, D_E0B3618, 0);
      var_s0 = arg1 & 0xFF;
      break;
    case 9:
      *((s32 *) (D_80257B18 + ((arg1 & 0xFF) * 0x3C))) = D_802470C8;
      func_800E775C(((arg1 & 0xFF) * 0x4D0) + D_80257F68, D_E0B34D8, 0);
      func_80031B14(1);
      var_s0 = arg1 & 0xFF;
      break;
    case 0x11:
      *((s32 *) (D_80257B18 + ((arg1 & 0xFF) * 0x3C))) = D_80247038;
      func_800E775C(((arg1 & 0xFF) * 0x4D0) + D_80257F68, D_E0B3618, 0);
      func_80031B14(1);
      var_s0 = arg1 & 0xFF;
      break;
    case 0xA:
      *((s32 *) inline_fn(arg1 & 0xFF)) = D_802470C8;
      func_800E775C(((arg1 & 0xFF) * 0x4D0) + D_80257F68, D_E0B3588, 0);
      func_80031B14(2);
      var_s0 = arg1 & 0xFF;
      break;
    case 0x10:
      *((s32 *) (D_80257B18 + ((arg1 & 0xFF) * 0x3C))) = D_80247038;
      func_800E775C(((arg1 & 0xFF) * 0x4D0) + D_80257F68, D_E0B3618, 0);
      func_80031B14(2);
      var_s0 = arg1 & 0xFF;
      break;
    case 0xC:
      *((s32 *) inline_fn(arg1 & 0xFF)) = D_8024741C;
      func_800E775C(((arg1 & 0xFF) * 0x4D0) + D_80257F68, D_E0B36D8, 0);
      func_80031B14(8);
      var_s0 = arg1 & 0xFF;
      break;
    case 0xD:
      *((s32 *) inline_fn(arg1 & 0xFF)) = D_8024747C;
      func_800E775C(((arg1 & 0xFF) * 0x4D0) + D_80257F68, D_E0B38F8, 0);
      func_80031B14(8);
      var_s0 = arg1 & 0xFF;
      break;
    case 0:
      var_v0_2 = arg1 & 0xFF;
      *((s32 *) inline_fn(var_v0_2)) = D_80247008;
      func_800E775C(((arg1 & 0xFF) * 0x4D0) + D_80257F68, D_E0B3618, 0);
      var_s0 = arg1 & 0xFF;
      break;
    case 1:
    case 2:
    case 3:
      *((s32 *) (D_80257B18 + ((arg1 & 0xFF) * 0x3C))) = D_80247008;
      var_s0 = arg1 & 0xFF;
      break;
    case 4:
      *((s32 *) (D_80257B18 + ((arg1 & 0xFF) * 0x3C))) = D_80247020;
      func_800E775C(((arg1 & 0xFF) * 0x4D0) + D_80257F68, D_E0B3618, 0);
      var_s0 = arg1 & 0xFF;
      break;
    case 5:
      *((s32 *) (D_80257B18 + ((arg1 & 0xFF) * 0x3C))) = D_80247200;
      func_800E775C(((arg1 & 0xFF) * 0x4D0) + D_80257F68, D_E0B3838, 0);
      var_s0 = arg1 & 0xFF;
      break;
    case 0xE:
      *((s32 *) (D_80257B18 + ((arg1 & 0xFF) * 0x3C))) = D_8024726C;
      func_800E775C(((arg1 & 0xFF) * 0x4D0) + D_80257F68, D_E0B3838, 0);
      var_s0 = arg1 & 0xFF;
      break;
    case 8:
      *((s32 *) (D_80257B18 + ((arg1 & 0xFF) * 0x3C))) = D_802473B0;
      func_800E775C(((arg1 & 0xFF) * 0x4D0) + D_80257F68, D_E0B3838, 0);
      var_s0 = arg1 & 0xFF;
      break;
    case 6:
      *((s32 *) (D_80257B18 + ((arg1 & 0xFF) * 0x3C))) = D_80247344;
      func_800E775C(((arg1 & 0xFF) * 0x4D0) + D_80257F68, D_E0B3788, 0);
      var_s0 = arg1 & 0xFF;
      break;
    case 7:
      *((s32 *) (D_80257B18 + ((arg1 & 0xFF) * 0x3C))) = D_802472D8;
      func_800E775C(((arg1 & 0xFF) * 0x4D0) + D_80257F68, D_E0B3788, 0);
      var_s0 = arg1 & 0xFF;
      break;
    case 0xF:
      *((s32 *) inline_fn(arg1 & 0xFF)) = D_80247134;
      D_80247A14 = 0;
      var_s0 = arg1 & 0xFF;
      break;
    case 0xFF:
      *((s32 *) (D_80257B18 + ((arg1 & 0xFF) * 0x3C))) = D_8024705C;
      var_s0 = arg1 & 0xFF;
      break;
    default:
      var_s0 = arg1 & 0xFF;
      break;
    }
  }
  var_s0 = arg1 & 0xFF;
  {
    s8 activity = func_800E78E8((var_s0 * 0x4D0) + D_80257F68);
    temp_a0 = var_s0 * 0x3C;
    D_80257B28[temp_a0] = activity;
  }
  if ((arg0 & 0xFF) == 0xF)
  {
    *((f32 *) (D_80257B04 + temp_a0)) = (*((f32 *) (D_80257B04 + temp_a0))) - D_8022E4FC;
    *((f32 *) (D_80257AF8 + temp_a0)) = *((s16 *) (D_802479F4 + (D_80247A14 * 2)));
    D_80247A14 += 1;
  }
  if ((*((f32 *) (*((u32 *) inline_fn(arg1 & 0xFF))))) != D_8022E500)
  {
    if ((arg0 & 0xFF) == 9)
    {
      D_80247A14 = ((u16) D_80247A14) + 1;
    }
    else
      if ((arg0 & 0xFF) == 0xA)
    {
      D_80247A14 = ((u16) D_80247A14) + 1;
    }
    else
    {
      temp_v0 = (arg1 & 0xFF) * 0x3C;
      *((s32 *) (D_80257B00 + temp_v0)) = 0;
      *((s32 *) (D_80257B24 + temp_v0)) = 0;
    }
    temp_s0 = (arg1 & 0xFF) * 0x3C;
    temp_fs0 = (f32) ((((f64) *((f32 *) (D_80257B04 + temp_s0))) * D_8022E508) / D_8022E510);
    {
#define slot ((f32 **)(D_80257B18 + temp_s0))
      f32 *frame = *slot;
      temp_fs1 = func_80075A30(temp_fs0) * frame[0];
      frame = *slot;
      temp_fs1 -= func_80076950(temp_fs0) * frame[2];
      sp10[0] = temp_fs1;
      sp10[1] = (*slot)[1];
      frame = *slot;
      temp_fs1 = func_80076950(temp_fs0) * frame[0];
      frame = *slot;
      temp_fs1 += func_80075A30(temp_fs0) * frame[2];
      sp10[2] = temp_fs1;
#undef slot
    }
    *((f32 *) (D_80257AF4 + temp_s0)) = (*((f32 *) (D_80257AF4 + temp_s0))) + sp10[0];
    *((f32 *) (D_80257AF8 + temp_s0)) = (*((f32 *) (D_80257AF8 + temp_s0))) + sp10[1];
    *((f32 *) (D_80257AFC + temp_s0)) = (*((f32 *) (D_80257AFC + temp_s0))) + sp10[2];
    result = 0;
  }
  temp_v1_5 = (arg1 & 0xFF) * 0x3C;
  *((s32 *) (D_80257B18 + temp_v1_5)) = (*((s32 *) (D_80257B18 + temp_v1_5))) + 0xC;
  if ((*((f32 *) (*(volatile s32 *) (D_80257B18 + temp_v1_5)))) == D_8022E518)
  {
    *((s32 *) (D_80257B18 + temp_v1_5)) = 0;
    result = 1;
  }
  return result;
}

