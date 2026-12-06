s32 initializeTrackMarkerTable();
s32 func_800D7F24();
s32 func_800E76F4();
s32 func_800E775C();
s32 func_800E7FD4();
s32 func_800E80A8();
extern s32 D_800B2D90;
extern void *collisionNodeList;
extern s8 D_800BE200;
extern s16 D_800BE202;
extern void *D_800BE204;
extern u8 racerSlotNext;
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
/* Resets the track-object state, initializes the marker table, then walks the track-object list to place the start/finish and checkpoint markers. */ void initializeTrackObjects(void)
{
  void *trackObject;
  racerSlotNext = 0;
  initializeTrackMarkerTable();
  trackObject = collisionNodeList;
  if (trackObject != NULL)
  {
    do
    {
      do { if (((s32 *)trackObject)[4] == 0x2C)
      {
        if (D_800C2E60[0] == NULL)
        {
          D_800C2E60[0] = trackObject;
          ((s16 *)trackObject)[0] = 0;
          ((s16 *)trackObject)[1] = 0;
          ((s16 *)trackObject)[2] = -0x2B8;
          func_800E76F4((racerSlotNext * 0x4D0) + D_800BFE40, ((s32 *)D_800B2D90)[((s32 *)trackObject)[4]], 0, 3);
          func_800E775C((racerSlotNext * 0x4D0) + D_800BFE40, D_E0B4208, 1);
          ((u8 *)trackObject)[0x74] = racerSlotNext;
          func_800D7F24(D_800C2E60[0], 0x10, 0x1C, 0x10, (s32)racerSlotNext);
        }
        else
        {
          D_800C2E68[0] = trackObject;
          ((s16 *)trackObject)[0] = 0;
          ((s16 *)trackObject)[1] = 0;
          ((s16 *)trackObject)[2] = 0xD0;
          func_800E76F4((racerSlotNext * 0x4D0) + D_800BFE40, ((s32 *)D_800B2D90)[((s32 *)trackObject)[4]], 0, 3);
          func_800E775C((racerSlotNext * 0x4D0) + D_800BFE40, D_E0B4208, 1);
          ((u8 *)trackObject)[0x74] = racerSlotNext;
          func_800D7F24(D_800C2E68[0], 0x2A, 0x2F, 0x18, (s32)racerSlotNext);
        }
        racerSlotNext += 1;
      } } while (0);
      do { if (((s32 *)trackObject)[4] == 0x2D)
      {
        if (D_800C2E64[0] == NULL)
        {
          D_800C2E64[0] = trackObject;
          ((s16 *)trackObject)[0] = 0;
          ((s16 *)trackObject)[1] = 0;
          ((s16 *)trackObject)[2] = -0x2B8;
          func_800E76F4((racerSlotNext * 0x4D0) + D_800BFE40, ((s32 *)D_800B2D90)[((s32 *)trackObject)[4]], 0, 3);
          func_800E775C((racerSlotNext * 0x4D0) + D_800BFE40, D_E0B42F8, 1);
          ((u8 *)trackObject)[0x74] = racerSlotNext;
          func_800D7F24(D_800C2E64[0], 0x1D, 0x29, 0x14, (s32)racerSlotNext);
        }
        else
        {
          D_800C2E6C[0] = trackObject;
          ((s16 *)trackObject)[0] = 0;
          ((s16 *)trackObject)[1] = 0;
          ((s16 *)trackObject)[2] = -0xAF;
          func_800E76F4((racerSlotNext * 0x4D0) + D_800BFE40, *((s32 *) (((((s32 *)trackObject)[4] * 3) + ((s32 *)trackObject)[4]) + D_800B2D90)), 0, 3);
          func_800E775C((racerSlotNext * 0x4D0) + D_800BFE40, D_E0B42F8, 1);
          ((u8 *)trackObject)[0x74] = racerSlotNext;
          func_800D7F24(D_800C2E6C[0], 0x30, 0x35, 0xC, (s32)racerSlotNext);
        }
        racerSlotNext += 1;
      } } while (0);
      if (((s32 *)trackObject)[4] == 0x32)
      {
        D_800BE200 = 1;
        func_800E7FD4(D_800BE450, ((s32 *)D_800B2D90)[((s32 *)trackObject)[4]], 0, 0xB);
        func_800E80A8(D_800BE450, D_E0B4118, 0);
        ((u8 *)trackObject)[0x74] = 0xFAU;
        D_800BE202 = 0x32;
        D_800BE204 = trackObject;
      }
      trackObject = ((void **)trackObject)[8];
    } while (trackObject != NULL);
  }
  D_800C2E70[0] = 0;
}
