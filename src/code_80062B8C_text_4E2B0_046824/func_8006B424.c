#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 initializeTrackMarkerTable();
s32 func_800D7F24();
s32 func_800E76F4();
s32 func_800E775C();
s32 func_800E7FD4();
s32 func_800E80A8();
extern s32 D_800B2D90;
extern void *D_800B2FF8;
extern s8 D_800BE200;
extern s16 D_800BE202;
extern void *D_800BE204;
extern u8 D_800BE268;
extern char D_800BE450[];
extern char D_800BFE40[];
extern void *D_800C2E60[];
extern void *D_800C2E64[];
extern void *D_800C2E68[];
extern void *D_800C2E6C[];
extern s32 D_800C2E70[];
extern char D_E0B4118[];
extern char D_E0B4208[];
extern char D_E0B42F8[];
void func_8006B424(void)
{
  void *object;
  D_800BE268 = 0;
  initializeTrackMarkerTable();
  object = D_800B2FF8;
  if (object != NULL)
  {
    do
    {
      do { if (((s32 *)object)[4] == 0x2C)
      {
        if (D_800C2E60[0] == NULL)
        {
          D_800C2E60[0] = object;
          ((s16 *)object)[0] = 0;
          ((s16 *)object)[1] = 0;
          ((s16 *)object)[2] = -0x2B8;
          func_800E76F4((D_800BE268 * 0x4D0) + D_800BFE40, ((s32 *)D_800B2D90)[((s32 *)object)[4]], 0, 3);
          func_800E775C((D_800BE268 * 0x4D0) + D_800BFE40, D_E0B4208, 1);
          ((u8 *)object)[0x74] = D_800BE268;
          func_800D7F24(D_800C2E60[0], 0x10, 0x1C, 0x10, (s32)D_800BE268);
        }
        else
        {
          D_800C2E68[0] = object;
          ((s16 *)object)[0] = 0;
          ((s16 *)object)[1] = 0;
          ((s16 *)object)[2] = 0xD0;
          func_800E76F4((D_800BE268 * 0x4D0) + D_800BFE40, ((s32 *)D_800B2D90)[((s32 *)object)[4]], 0, 3);
          func_800E775C((D_800BE268 * 0x4D0) + D_800BFE40, D_E0B4208, 1);
          ((u8 *)object)[0x74] = D_800BE268;
          func_800D7F24(D_800C2E68[0], 0x2A, 0x2F, 0x18, (s32)D_800BE268);
        }
        D_800BE268 += 1;
      } } while (0);
      do { if (((s32 *)object)[4] == 0x2D)
      {
        if (D_800C2E64[0] == NULL)
        {
          D_800C2E64[0] = object;
          ((s16 *)object)[0] = 0;
          ((s16 *)object)[1] = 0;
          ((s16 *)object)[2] = -0x2B8;
          func_800E76F4((D_800BE268 * 0x4D0) + D_800BFE40, ((s32 *)D_800B2D90)[((s32 *)object)[4]], 0, 3);
          func_800E775C((D_800BE268 * 0x4D0) + D_800BFE40, D_E0B42F8, 1);
          ((u8 *)object)[0x74] = D_800BE268;
          func_800D7F24(D_800C2E64[0], 0x1D, 0x29, 0x14, (s32)D_800BE268);
        }
        else
        {
          D_800C2E6C[0] = object;
          ((s16 *)object)[0] = 0;
          ((s16 *)object)[1] = 0;
          ((s16 *)object)[2] = -0xAF;
          func_800E76F4((D_800BE268 * 0x4D0) + D_800BFE40, *((s32 *) (((((s32 *)object)[4] * 3) + ((s32 *)object)[4]) + D_800B2D90)), 0, 3);
          func_800E775C((D_800BE268 * 0x4D0) + D_800BFE40, D_E0B42F8, 1);
          ((u8 *)object)[0x74] = D_800BE268;
          func_800D7F24(D_800C2E6C[0], 0x30, 0x35, 0xC, (s32)D_800BE268);
        }
        D_800BE268 += 1;
      } } while (0);
      if (((s32 *)object)[4] == 0x32)
      {
        D_800BE200 = 1;
        func_800E7FD4(D_800BE450, ((s32 *)D_800B2D90)[((s32 *)object)[4]], 0, 0xB);
        func_800E80A8(D_800BE450, D_E0B4118, 0);
        ((u8 *)object)[0x74] = 0xFAU;
        D_800BE202 = 0x32;
        D_800BE204 = object;
      }
      object = ((void **)object)[8];
    } while (object != NULL);
  }
  D_800C2E70[0] = 0;
}

