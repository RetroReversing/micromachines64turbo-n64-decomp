#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 initializeTrackMarkerTable();
s32 createRacerObject();
s32 initRacerSlotEntries();
s32 setRacerSlotData();
s32 initPlayerSlotEntries();
s32 setPlayerSlotData();
extern s32 nodeDataTable;
extern void *collisionNodeList;
extern s8 playerNodeFound;
extern s16 playerNodeType;
extern void *playerNode;
extern u8 racerSlotNext;
extern char playerRacerSlot[];
extern char racerSlots[];
extern void *leftRacerNode[];
extern void *rightRacerNode[];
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
        if (leftRacerNode[0] == NULL)
        {
          leftRacerNode[0] = trackObject;
          ((s16 *)trackObject)[0] = 0;
          ((s16 *)trackObject)[1] = 0;
          ((s16 *)trackObject)[2] = -0x2B8;
          initRacerSlotEntries((racerSlotNext * 0x4D0) + racerSlots, ((s32 *)nodeDataTable)[((s32 *)trackObject)[4]], 0, 3);
          setRacerSlotData((racerSlotNext * 0x4D0) + racerSlots, D_E0B4208, 1);
          ((u8 *)trackObject)[0x74] = racerSlotNext;
          createRacerObject(leftRacerNode[0], 0x10, 0x1C, 0x10, (s32)racerSlotNext);
        }
        else
        {
          D_800C2E68[0] = trackObject;
          ((s16 *)trackObject)[0] = 0;
          ((s16 *)trackObject)[1] = 0;
          ((s16 *)trackObject)[2] = 0xD0;
          initRacerSlotEntries((racerSlotNext * 0x4D0) + racerSlots, ((s32 *)nodeDataTable)[((s32 *)trackObject)[4]], 0, 3);
          setRacerSlotData((racerSlotNext * 0x4D0) + racerSlots, D_E0B4208, 1);
          ((u8 *)trackObject)[0x74] = racerSlotNext;
          createRacerObject(D_800C2E68[0], 0x2A, 0x2F, 0x18, (s32)racerSlotNext);
        }
        racerSlotNext += 1;
      } } while (0);
      do { if (((s32 *)trackObject)[4] == 0x2D)
      {
        if (rightRacerNode[0] == NULL)
        {
          rightRacerNode[0] = trackObject;
          ((s16 *)trackObject)[0] = 0;
          ((s16 *)trackObject)[1] = 0;
          ((s16 *)trackObject)[2] = -0x2B8;
          initRacerSlotEntries((racerSlotNext * 0x4D0) + racerSlots, ((s32 *)nodeDataTable)[((s32 *)trackObject)[4]], 0, 3);
          setRacerSlotData((racerSlotNext * 0x4D0) + racerSlots, D_E0B42F8, 1);
          ((u8 *)trackObject)[0x74] = racerSlotNext;
          createRacerObject(rightRacerNode[0], 0x1D, 0x29, 0x14, (s32)racerSlotNext);
        }
        else
        {
          D_800C2E6C[0] = trackObject;
          ((s16 *)trackObject)[0] = 0;
          ((s16 *)trackObject)[1] = 0;
          ((s16 *)trackObject)[2] = -0xAF;
          initRacerSlotEntries((racerSlotNext * 0x4D0) + racerSlots, *((s32 *) (((((s32 *)trackObject)[4] * 3) + ((s32 *)trackObject)[4]) + nodeDataTable)), 0, 3);
          setRacerSlotData((racerSlotNext * 0x4D0) + racerSlots, D_E0B42F8, 1);
          ((u8 *)trackObject)[0x74] = racerSlotNext;
          createRacerObject(D_800C2E6C[0], 0x30, 0x35, 0xC, (s32)racerSlotNext);
        }
        racerSlotNext += 1;
      } } while (0);
      if (((s32 *)trackObject)[4] == 0x32)
      {
        playerNodeFound = 1;
        initPlayerSlotEntries(playerRacerSlot, ((s32 *)nodeDataTable)[((s32 *)trackObject)[4]], 0, 0xB);
        setPlayerSlotData(playerRacerSlot, D_E0B4118, 0);
        ((u8 *)trackObject)[0x74] = 0xFAU;
        playerNodeType = 0x32;
        playerNode = trackObject;
      }
      trackObject = ((void **)trackObject)[8];
    } while (trackObject != NULL);
  }
  D_800C2E70[0] = 0;
}

