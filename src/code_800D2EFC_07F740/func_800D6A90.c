#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8002FCDC(s32, s32, s32, void *);
s32 func_800603A8(s16, s16, s16, s32);
s32 func_800D4FB0(void *, s32 *, s32, s32);
s32 func_800D69B0(void *);
void func_800D6A90(void *arg0)
{
  char sp10[0x28];
  u16 temp_v0;
  u8 var_v0;
  *((s16 *) (((char *) arg0) + 0x4C)) = 0;
  *((s16 *) (((char *) arg0) + 0x4E)) = 0;
  *((u16 *) (((char *) arg0) + 0x50)) = (u16) ((*((u16 *) (((char *) arg0) + 0x50))) + 0x46);
  if (((u16) (*((u16 *) (((char *) arg0) + 0x60)))) >= 0xCU)
  {
    *((s32 *) (((char *) arg0) + 0x64)) = (s32) ((*((s16 *) (((char *) arg0) + 0x68))) + (*((s32 *) (((char *) arg0) + 0x64))));
    *((s16 *) (((char *) arg0) + 0x68)) = (s16) (((u16) (*((s16 *) (((char *) arg0) + 0x68)))) + 0xC8);
    if ((*((s32 *) (((char *) arg0) + 0x64))) >= 0)
    {
      *((s16 *) (((char *) arg0) + 0x68)) = -0x7D0;
      *((s32 *) (((char *) arg0) + 0x64)) = 0;
    }
  }
  if (func_800D4FB0(arg0, sp10, 1, 1) & 0xFF)
  {
    *((s32 *) (((char *) (*((s32 **) (((char *) arg0) + 0x58)))) + 0x68)) = *((s32 *) (sp10 + 0x14));
  }
  if ((*((u16 *) (((char *) arg0) + 0x5E))) != 0)
  {
    temp_v0 = (*((u16 *) (((char *) arg0) + 0x5E))) - 1;
    *((u16 *) (((char *) arg0) + 0x5E)) = temp_v0;
    if (!(temp_v0 & 0xFFFF))
    {
      if (((u16) (*((u16 *) (((char *) arg0) + 0x60)))) < 0xCU)
      {
        func_800603A8(*((s16 *) (((char *) arg0) + 0x12)), *((s16 *) (((char *) arg0) + 0x16)), *((s16 *) (((char *) arg0) + 0x1A)), 1);
        func_8002FCDC(0x28, 0, 0x5A, arg0 + 0x10);
      }
      func_800D69B0(arg0);
      *((s8 *) (((char *) (*((s32 **) (((char *) arg0) + 0x58)))) + 0x6E)) = 1;
      func_8002FCDC(0x30, -0xC, 0x50, arg0 + 0x10);
      return;
    }
    if ((*((u8 *) (((char *) arg0) + 0x6C))) == 0)
    {
      var_v0 = 3;
    }
    else
    {
      var_v0 = (*((u8 *) (((char *) arg0) + 0x6C))) - 1;
    }
    *((u8 *) (((char *) arg0) + 0x6C)) = var_v0;
    if ((((u8) (*((u8 *) (((char *) arg0) + 0x6C)))) >= 2U) || (((u16) (*((u16 *) (((char *) arg0) + 0x60)))) >= 0xCU))
    {
      *((s8 *) (((char *) (*((s32 **) (((char *) arg0) + 0x58)))) + 0x6E)) = 0;
      return;
    }
    *((s8 *) (((char *) (*((s32 **) (((char *) arg0) + 0x58)))) + 0x6E)) = 1;
  }
}


