extern signed char passWriteIndex;
extern signed char passReadIndex;
typedef struct 
{
  float unk0;
  float unk4;
  float unk8;
} Record_D_8011AE70;
extern Record_D_8011AE70 sceneOffsetVec;
typedef struct 
{
  float unk0;
  float unk4;
  float unk8;
} Record_D_8011AE80;
extern Record_D_8011AE80 sceneViewVec;
extern void *frameBufferTable[];
extern int D_80093214;
s32 gfxEmitClearFrame();
s32 copyFilteredEntries();
s32 updateViewVector();
s32 buildCameraDisplayList();
s32 endGfxDisplayList();
s32 buildTrackCellTable();
s32 emitObjectMatrixCmd();
extern char D_80000400[];
extern s32 raceHudPage;
extern s32 D_80094254;
extern char gfxCursor[];
extern s32 nodeDataTable;
extern void *collisionNodeList;
extern f64 D_800CD8D8;
extern s32 *passTableBase;
extern char passDisplayBufTable[];
extern char passDataBufTable[];
extern char passPending[];
extern s32 passDataBuf;
extern s32 passDisplayBuf;
extern s32 passNodeData;
extern s32 readPassDataBuf;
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

/* Builds one frame of the track scene: walks the collision node list, queues each node's display list into a 3-pass ring, records visible nodes in sceneSlots, then emits the clear frames. */ void buildTrackSceneFrame(void)
{
  void **frameBuffers = frameBufferTable;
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
  passTableBase = D_803DA800;
  *((s32 **) (((s8 *) passDisplayBufTable) + 0)) = D_8011CCD0;
  *((s32 **) (((s8 *) passDisplayBufTable) + 4)) = D_8011D6D0;
  *((s32 **) (((s8 *) passDisplayBufTable) + 8)) = D_8011E0D0;
  *((s32 **) (((s8 *) passDataBufTable) + 0)) = ramHeapEnd;
  *((s32 **) (((s8 *) passDataBufTable) + 4)) = D_803B5000;
  *((s32 **) (((s8 *) passDataBufTable) + 8)) = D_80000400;
  sceneSlotCount = 0;
  *((u8 *) (((s8 *) passPending) + 0)) = 0U;
  *((u8 *) (((s8 *) passPending) + 1)) = 0U;
  *((u8 *) (((s8 *) passPending) + 2)) = 0U;
  passWriteIndex = 0;
  passReadIndex = 1;
  gTrackDataCursor = D_803DA800;
  gTrackTileCount = 0;
  sceneFull = 0;
  updateViewVector(&sceneViewVec.unk0);
  sceneOffsetVec.unk0 = (f32) ((0.0f - ((f64) sceneViewVec.unk0)) * D_800CD8D8);
  sceneOffsetVec.unk4 = (f32) ((0.0f - ((f64) sceneViewVec.unk4)) * D_800CD8D8);
  sceneOffsetVec.unk8 = (f32) ((0.0f - ((f64) sceneViewVec.unk8)) * D_800CD8D8);
  node = collisionNodeList;
  do
  {
    buildCameraDisplayList(&sceneOffsetVec.unk0);
    while (node != NULL && !*((u8 *)node + 0x72)) {
      node = inline_fn((s32 **)((u8 *)node + 0x20));
    }
    if (node == NULL) nodesExhausted = 1;
    status_ready:
    nodesExhaustedFlag = nodesExhausted & 0xFF;
    if (nodesExhaustedFlag == 0)
    {
      nodeDataPtr = ((*((s32 *) (((*((s32 *) (((s8 *) node) + 0x10))) * 4) + nodeDataTable))) & 0xFFFFFF) + D_80094254;
      passNodeData = nodeDataPtr;
      passOffset = passWriteIndex * 4;
      displayBuf = *((s32 *) (((s8 *) passDisplayBufTable) + passOffset));
      passDisplayBuf = displayBuf;
      passDataBuf = *((s32 *) (((s8 *) passDataBufTable) + passOffset));
      if ((copyFilteredEntries(nodeDataPtr, displayBuf) & 0xFF) == 1)
      {
        emitObjectMatrixCmd(node, passDisplayBuf, passDataBuf);
        *((u8 *) (((s8 *) passPending) + passWriteIndex)) = 1;
        (&nodeSlots[0])[passWriteIndex] = node;
      }
      else
      {
        *((u8 *) (((s8 *) passPending) + passWriteIndex)) = 0;
      }
    }
    if ((*((u8 *) (((s8 *) passPending) + passReadIndex))) == 1)
    {
      *((u8 *) (((s8 *) passPending) + passReadIndex)) = 0;
      readOffset = passReadIndex * 4;
      slotNode = (void *) *(s32 *)((u8 *) nodeSlots + readOffset);
      readDataBuf = *((s32 *) (((s8 *) passDataBufTable) + readOffset));
      readPassDataBuf = readDataBuf;
      buildTrackCellTable(readDataBuf, sceneSlotCount);
      if (raceHudPage == 0x25)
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
        if ((raceHudPage == 0x22) && ((*((s32 *) (((s8 *) slotNode) + 0x10))) == 0x27))
        {
          sceneSlots[sceneSlotCount].m4 = ((u16) (*((s16 *) (((s8 *) slotNode) + 8)))) - 0x32;
          sceneSlots[sceneSlotCount].m6 = (*((u16 *) (((s8 *) slotNode) + 0xA))) + 0x32;
        }
        else if ((raceHudPage == 0x16) && ((*((s32 *) (((s8 *) slotNode) + 0x10))) == raceHudPage))
        {
          sceneSlots[sceneSlotCount].m4 = ((u16) (*((s16 *) (((s8 *) slotNode) + 8)))) - 0xA;
          sceneSlots[sceneSlotCount].m6 = (*((u16 *) (((s8 *) slotNode) + 0xA))) + 0x28;
        }
        else if ((raceHudPage == 0x16) && ((*((s32 *) (((s8 *) slotNode) + 0x10))) == 0x19))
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
    nextWriteIndex = ((u8) passWriteIndex) + 1;
    passWriteIndex = nextWriteIndex;
    if (nextWriteIndex >= 3)
    {
      passWriteIndex = 0;
    }
    nextReadIndex = ((u8) passReadIndex) + 1;
    passReadIndex = nextReadIndex;
    if (nextReadIndex >= 3)
    {
      passReadIndex = 0;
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
      if ((*((u8 *) (((s8 *) passPending) + 0))) == 0)
      {
        if ((*((u8 *) (((s8 *) passPending) + 1))) == 0)
        {
          if ((*((u8 *) (((s8 *) passPending) + 2))) == 0)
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
  buildCameraDisplayList(&sceneOffsetVec.unk0);
  gfxEmitClearFrame(gfxCursor, frameBufferTable[0], 6);
  gfxEmitClearFrame(gfxCursor, frameBufferTable[1], 6);
  endGfxDisplayList();
  buildCameraDisplayList(&sceneOffsetVec.unk0);
  gfxEmitClearFrame(gfxCursor, frameBufferTable[0], 6);
  gfxEmitClearFrame(gfxCursor, frameBufferTable[1], 6);
  endGfxDisplayList();
}
