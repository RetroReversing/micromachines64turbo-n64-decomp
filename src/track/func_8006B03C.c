#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 initTrackMarkerData();
s32 createRacerObject();
s32 initRacerSlotEntries();
s32 setRacerSlotData();
s32 initPlayerSlotEntries();
s32 setPlayerSlotData();
extern void *nodeDataTable;
extern void *collisionNodeList;
extern s8 playerNodeFound;
extern s16 playerNodeType;
extern void *playerNode;
extern char raceMarkerActive[];
extern char markerState[];
extern char markerTimer[];
extern char markerNodes[];
extern u8 racerSlotNext;
extern char playerRacerSlot[];
extern char racerSlots[];
extern char markerSlots[];
extern void *leftRacerNode[];
extern s32 rightRacerNode;
extern char D_E0B4118[];
extern char D_E0B4208[];
extern char D_E0B4460[];

/* Walks the collision node list and assigns each player, racer and track-marker node to its slot. */
void func_8006B03C(void)
{
  s32 markerObjectId;
  s32 markerIndex;
  s32 markerCount;
  void *markerSlot;
  void *node;
  markerCount = 0;
  initTrackMarkerData();
  racerSlotNext = 0;
  node = collisionNodeList;
  while (node != NULL)
  {
    if ((*((s32 *) (((s8 *) node) + 0x10))) == 0x32)
    {
      void *__fence_node;
      playerNodeFound = 1;
      {
        void *__fence_node;
        {
          {
            do
            {
              __fence_node = node;
            }
            while (0);
            __fence_node = __fence_node;
          }
        }
        initPlayerSlotEntries(playerRacerSlot, *((s32 *) (((*((s32 *) (((s8 *) __fence_node) + 0x10))) * 4) + nodeDataTable)), 0, 0xB);
      }
      setPlayerSlotData(playerRacerSlot, D_E0B4118, 0);
      *((u8 *) (((s8 *) node) + 0x74)) = 0xFAU;
      playerNodeType = 0x32;
      {
        void *__fence_node;
        {
          __fence_node = node;
        }
        playerNode = __fence_node;
      }
    }
    if ((*((s32 *) (((s8 *) node) + 0x10))) == 0x2C)
    {
      {
        void *__fence_node;
        {
          __fence_node = node;
        }
        leftRacerNode[0] = __fence_node;
      }
      *((s16 *) (((s8 *) node) + 0)) = -1;
      *((s16 *) (((s8 *) node) + 2)) = 0;
      *((s16 *) (((s8 *) node) + 4)) = 0x767;
      {
        void *__fence_node;
        {
          __fence_node = node;
        }
        initRacerSlotEntries((racerSlotNext * 0x4D0) + racerSlots, *((s32 *) (((*((s32 *) (((s8 *) __fence_node) + 0x10))) * 4) + nodeDataTable)), 0, 3);
      }
      setRacerSlotData((racerSlotNext * 0x4D0) + racerSlots, D_E0B4208, 1);
      *((u8 *) (((s8 *) node) + 0x74)) = (u8) racerSlotNext;
      createRacerObject(leftRacerNode[0], 0, 6, 0x32, (s32) racerSlotNext);
      racerSlotNext += 1;
    }
    if ((*((s32 *) (((s8 *) node) + 0x10))) == 0x22)
    {
      markerIndex = markerCount & 0xFF;
      markerSlot = (markerIndex * 0x4D0) + markerSlots;
      initRacerSlotEntries(markerSlot, *((s32 *) (((s8 *) nodeDataTable) + 0x88)), 0, 2);
      setRacerSlotData(markerSlot, D_E0B4460, 0);
      markerObjectId = markerCount + 0xF0;
      *((u8 *) (((s8 *) node) + 0x74)) = (u8) markerObjectId;
      *(markerState + markerIndex) = 0;
      *((s16 *) (markerTimer + (markerIndex * 2))) = 0x19;
      *(raceMarkerActive + markerIndex) = 1;
      *((s32 *) (markerNodes + (markerIndex * 4))) = node;
      markerCount += 1;
    }
    node = *((s32 **) (((s8 *) node) + 0x20));
  }

  rightRacerNode = 0;
}
