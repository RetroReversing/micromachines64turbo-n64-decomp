#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80031B14();
s32 func_800570B8();
s32 func_800572EC();
s32 func_80059868();
s32 func_800598D0();
s32 func_8005992C();
s32 func_80068454();
s32 func_800684A0();
s32 func_800E6C9C();
s32 func_800E8FD4();
s32 func_80222D60_code_80222D60();
typedef struct { u8 b0; u8 b1; u8 b2; u8 b3; u8 b4; } ModeStruct;
extern void *D_80096A0C;
extern ModeStruct D_800BBE30;
extern s32 D_800BD0A4;
extern u8 D_80125590;
extern u8 D_80125592;
extern s32 D_80228350;

s32 func_802234A4_code_80222D60(void)
{
  s32 s0;
  s32 s1;
  s32 s2;
  s32 v;
  s32 v1;
  s32 mode;

  s0 = func_800684A0();
  v = s0 ^ D_80228350;
  v1 = s0 & 0xFFFF;
  D_80228350 = v1;
  s0 = v & v1;
  s2 = func_80068454();
  s1 = func_80222D60_code_80222D60();
  mode = D_800BBE30.b0;
  switch (mode) {
  case 0:
    if (!(func_800570B8(D_800BBE30.b1) & 0xFF)) {
      if (s1 & 0xFF) {
        D_800BBE30.b0 = 2;
      }
    }
    return 0;
  case 2:
    if (D_80125592 != 0)
    {
      if ((s0 & 0x800) || (s2 & 1))
      {
        if (((u8 *)D_80096A0C)[0x2950] != 0)
        {
          func_80031B14(0);
          ((u8 *)D_80096A0C)[0x2950] = ((u8 *)D_80096A0C)[0x2950] - 1;
        }
      }
      if ((s0 & 0x400) || (s2 & 2))
      {
        if ((s32) ((u8 *)D_80096A0C)[0x2950] < D_800BBE30.b4 - 1)
        {
          func_80031B14(0);
          ((u8 *)D_80096A0C)[0x2950] = ((u8 *)D_80096A0C)[0x2950] + 1;
        }
      }
    }
    if (s0 & 0x4000)
    {
      func_800598D0();
      goto block_25;
    }
    if (!(s0 & 0x9000))
    {
      return 0;
    }
    func_80031B14(6);
block_25:
    D_800BBE30.b0 = 1;
    func_800572EC(&D_800BBE30.b2, 3, 0xF, 0, 0, 0x140, 1);
    func_800572EC(&D_800BBE30.b1, 3, 0xF, 0, 0, 0x140, 1);
    func_800E6C9C(6, 3);
    func_80031B14(10);
    return 0;
  case 1:
    if (func_800570B8(D_800BBE30.b1) & 0xFF) {
      return 0;
    }
    if (!(s1 & 0xFF)) {
      return 0;
    }
    if (D_80125590 == 0) {
      if (!(func_8005992C() & 0xFF)) {
        func_800E8FD4();
      }
      return 1;
    }
    D_800BD0A4 = 6;
    func_80059868(6);
    return 0;
  default:
    return 0;
  }
}

