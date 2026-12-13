#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern signed char sPassWriteIndex;
extern signed char sPassReadIndex;
typedef struct 
{
  float unk0;
  float unk4;
  float unk8;
} Record_D_8011AE70;
extern Record_D_8011AE70 sSceneOffsetVec;
typedef struct 
{
  float unk0;
  float unk4;
  float unk8;
} Record_D_8011AE80;
extern Record_D_8011AE80 sSceneViewVec;
extern void *frameBufferPtrs[];
extern int D_80093214;
s32 gfxEmitClearFrame();
s32 copyFilteredEntries();
s32 updateViewVector();
s32 buildCameraDisplayList();
s32 endGfxDisplayList();
s32 buildTrackCellTable();
s32 emitObjectMatrixCmd();
extern char D_80000400[];
extern s32 gRaceHudPage;
extern s32 D_80094254;
extern char gfxCursor[];
extern s32 nodeDataTable;
extern void *collisionNodeList;
extern f64 D_800CD8D8;
extern s32 *trackDataBase;
extern char passDisplayBufTable[];
extern char passDataBufTable[];
extern char sPassPending[];
extern s32 sPassDataBuf;
extern s32 sPassDisplayBuf;
extern s32 sPassNodeData;
extern s32 sReadPassDataBuf;
extern s32 *gTrackDataCursor;
extern s16 gTrackTileCount;
extern u8 sceneSlotCount;
extern char D_8011CCD0[];
extern char D_8011D6D0[];
extern char D_8011E0D0[];
extern char ramHeapEnd[];
extern char D_803B5000[];
extern char D_803DA800[];
typedef struct 
{
  s32 m0;
  s16 m4;
  s16 m6;
  s16 m8;
  char padA[0x7B];
  u8 m85;
  char pad86[0x6];
} IndexedRow;
extern IndexedRow sceneSlots[];
inline static s32 *inline_fn(s32 **arg0)
{
  return *arg0;
}

inline static u8 *inline_fn2(u8 *arg0, s32 arg1)
{
  return arg0 + arg1;
}

/* Builds one frame of the track scene: walks the collision node list, queues each node's display list into a 3-pass ring, records visible nodes in sceneSlots, then emits the clear frames. */ void func_800DF074(void)
{
  void **frameBuffers = frameBufferPtrs;
  s32 nodeSlots[3];
  s16 slotX;
  s32 nodeDataPtr;
  s32 readDataBuf;
  s32 displayBuf;
  s32 passOffset;
  s32 readOffset;
  s32 sceneFull;
  s32 nodesExhausted;
  s32 nodesExhaustedFlag;
  s8 nextWriteIndex;
  s8 nextReadIndex;
  void *slotNode;
  void *node;
  
  nodesExhausted = 0;
  trackDataBase = D_803DA800;
  *((s32 **) (((s8 *) passDisplayBufTable) + 0)) = D_8011CCD0;
  *((s32 **) (((s8 *) passDisplayBufTable) + 4)) = D_8011D6D0;
  *((s32 **) (((s8 *) passDisplayBufTable) + 8)) = D_8011E0D0;
  *((s32 **) (((s8 *) passDataBufTable) + 0)) = ramHeapEnd;
  *((s32 **) (((s8 *) passDataBufTable) + 4)) = D_803B5000;
  *((s32 **) (((s8 *) passDataBufTable) + 8)) = D_80000400;
  sceneSlotCount = 0;
  *((u8 *) (((s8 *) sPassPending) + 0)) = 0U;
  *((u8 *) (((s8 *) sPassPending) + 1)) = 0U;
  *((u8 *) (((s8 *) sPassPending) + 2)) = 0U;
  sPassWriteIndex = 0;
  sPassReadIndex = 1;
  gTrackDataCursor = D_803DA800;
  gTrackTileCount = 0;
  sceneFull = 0;
  updateViewVector(&sSceneViewVec.unk0);
  sSceneOffsetVec.unk0 = (f32) ((0.0f - ((f64) sSceneViewVec.unk0)) * D_800CD8D8);
  sSceneOffsetVec.unk4 = (f32) ((0.0f - ((f64) sSceneViewVec.unk4)) * D_800CD8D8);
  sSceneOffsetVec.unk8 = (f32) ((0.0f - ((f64) sSceneViewVec.unk8)) * D_800CD8D8);
  node = collisionNodeList;
  do
  {
    buildCameraDisplayList(&sSceneOffsetVec.unk0);
    while (node != NULL && !*((u8 *)node + 0x72)) {
      node = inline_fn((s32 **)((u8 *)node + 0x20));
    }
    if (node == NULL) nodesExhausted = 1;
    status_ready:
    nodesExhaustedFlag = nodesExhausted & 0xFF;
    if (nodesExhaustedFlag == 0)
    {
      nodeDataPtr = ((*((s32 *) (((*((s32 *) (((s8 *) node) + 0x10))) * 4) + nodeDataTable))) & 0xFFFFFF) + D_80094254;
      sPassNodeData = nodeDataPtr;
      passOffset = sPassWriteIndex * 4;
      displayBuf = *((s32 *) (((s8 *) passDisplayBufTable) + passOffset));
      sPassDisplayBuf = displayBuf;
      sPassDataBuf = *((s32 *) (((s8 *) passDataBufTable) + passOffset));
      if ((copyFilteredEntries(nodeDataPtr, displayBuf) & 0xFF) == 1)
      {
        emitObjectMatrixCmd(node, sPassDisplayBuf, sPassDataBuf);
        *((u8 *) (((s8 *) sPassPending) + sPassWriteIndex)) = 1;
        (&nodeSlots[0])[sPassWriteIndex] = node;
      }
      else
      {
        *((u8 *) (((s8 *) sPassPending) + sPassWriteIndex)) = 0;
      }
    }
    if ((*((u8 *) (((s8 *) sPassPending) + sPassReadIndex))) == 1)
    {
      *((u8 *) (((s8 *) sPassPending) + sPassReadIndex)) = 0;
      readOffset = sPassReadIndex * 4;
      slotNode = (void *) *(s32 *)((u8 *) nodeSlots + readOffset);
      readDataBuf = *((s32 *) (((s8 *) passDataBufTable) + readOffset));
      sReadPassDataBuf = readDataBuf;
      buildTrackCellTable(readDataBuf, sceneSlotCount);
      if (gRaceHudPage == 0x25)
      {
        if ((*((s32 *) (((s8 *) slotNode) + 0x10))) == 0x28)
        {
          slotX = *((s16 *) (((s8 *) slotNode) + 8));
          if (slotX < 0x1770)
          {
            sceneSlots[sceneSlotCount].m4 = slotX + 0x2E;
            sceneSlots[sceneSlotCount].m6 = (*((u16 *) (((s8 *) slotNode) + 0xA))) - 7;
          }
          else
          {
            sceneSlots[sceneSlotCount].m4 = ((u16) (*((s16 *) (((s8 *) slotNode) + 8)))) + 0x32;
            sceneSlots[sceneSlotCount].m6 = (*((u16 *) (((s8 *) slotNode) + 0xA))) - 0x3E;
          }
        }
        else
        {
          goto block_18;
        }
      }
      else
      {
        block_18:
        if ((gRaceHudPage == 0x22) && ((*((s32 *) (((s8 *) slotNode) + 0x10))) == 0x27))
        {
          sceneSlots[sceneSlotCount].m4 = ((u16) (*((s16 *) (((s8 *) slotNode) + 8)))) - 0x32;
          sceneSlots[sceneSlotCount].m6 = (*((u16 *) (((s8 *) slotNode) + 0xA))) + 0x32;
        }
        else if ((gRaceHudPage == 0x16) && ((*((s32 *) (((s8 *) slotNode) + 0x10))) == gRaceHudPage))
        {
          sceneSlots[sceneSlotCount].m4 = ((u16) (*((s16 *) (((s8 *) slotNode) + 8)))) - 0xA;
          sceneSlots[sceneSlotCount].m6 = (*((u16 *) (((s8 *) slotNode) + 0xA))) + 0x28;
        }
        else if ((gRaceHudPage == 0x16) && ((*((s32 *) (((s8 *) slotNode) + 0x10))) == 0x19))
        {
          sceneSlots[sceneSlotCount].m4 = ((u16) (*((s16 *) (((s8 *) slotNode) + 8)))) - 0xA;
          sceneSlots[sceneSlotCount].m6 = (*((u16 *) (((s8 *) slotNode) + 0xA))) + 0x28;
        }
        else
        {
          sceneSlots[sceneSlotCount].m4 = (u16) (*((s16 *) (((s8 *) slotNode) + 8)));
          sceneSlots[sceneSlotCount].m6 = *((u16 *) (((s8 *) slotNode) + 0xA));
        }
      }
      sceneSlots[sceneSlotCount].m8 = *((u16 *) (((s8 *) inline_fn((s32 **) (((s8 *) slotNode) + 0x68))) + 4));
      sceneSlots[sceneSlotCount].m85 = 0;
      sceneSlots[sceneSlotCount].m0 = slotNode;
      sceneSlotCount += 1;
    }
    nextWriteIndex = ((u8) sPassWriteIndex) + 1;
    sPassWriteIndex = nextWriteIndex;
    if (nextWriteIndex >= 3)
    {
      sPassWriteIndex = 0;
    }
    nextReadIndex = ((u8) sPassReadIndex) + 1;
    sPassReadIndex = nextReadIndex;
    if (nextReadIndex >= 3)
    {
      sPassReadIndex = 0;
    }
    endGfxDisplayList();
    if (!(((u8) sceneSlotCount) < 0x37U))
    {
      block_37:
      sceneFull = 1;
      block_39:
      ;
    }
    else
      if ((nodesExhausted & 0xFF) == 1)
    {
      if ((*((u8 *) (((s8 *) sPassPending) + 0))) == 0)
      {
        if ((*((u8 *) (((s8 *) sPassPending) + 1))) == 0)
        {
          if ((*((u8 *) (((s8 *) sPassPending) + 2))) == 0)
          {
            sceneFull = 1;
            goto block_39;
          }
        }
      }
    }
    else
    {
      node = inline_fn((s32 **) (((s8 *) node) + 0x20));
      goto block_39;
    }
  }
  while ((sceneFull & 0xFF) == 0);
  buildCameraDisplayList(&sSceneOffsetVec.unk0);
  gfxEmitClearFrame(gfxCursor, frameBufferPtrs[0], 6);
  gfxEmitClearFrame(gfxCursor, frameBufferPtrs[1], 6);
  endGfxDisplayList();
  buildCameraDisplayList(&sSceneOffsetVec.unk0);
  gfxEmitClearFrame(gfxCursor, frameBufferPtrs[0], 6);
  gfxEmitClearFrame(gfxCursor, frameBufferPtrs[1], 6);
  endGfxDisplayList();
}

