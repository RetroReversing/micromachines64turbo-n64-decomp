extern signed char D_8011AE98;
extern signed char D_8011AE99;
typedef struct 
{
  float unk0;
  float unk4;
  float unk8;
} Record_D_8011AE70;
extern Record_D_8011AE70 D_8011AE70;
typedef struct 
{
  float unk0;
  float unk4;
  float unk8;
} Record_D_8011AE80;
extern Record_D_8011AE80 D_8011AE80;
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
extern s32 *D_801004D0;
extern char D_801004D4[];
extern char D_801004E0[];
extern char D_8011AE60[];
extern s32 D_8011AE8C;
extern s32 D_8011AE90;
extern s32 D_8011AE94;
extern s32 D_8011AE9C;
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

void func_800DF074(void)
{
  void **base_D_80093210 = frameBufferTable;
  s32 sp10[3];
  s16 temp_v0_2;
  s32 temp_a0;
  s32 temp_a0_2;
  s32 temp_a1;
  s32 temp_v0;
  s32 temp_v1;
  s32 var_s3;
  s32 var_s4;
  s32 var_v0_2;
  s8 temp_v0_5;
  s8 temp_v0_6;
  void *temp_s0;
  void *var_s1;
  
  var_s4 = 0;
  D_801004D0 = D_803DA800;
  *((s32 **) (((s8 *) D_801004D4) + 0)) = D_8011CCD0;
  *((s32 **) (((s8 *) D_801004D4) + 4)) = D_8011D6D0;
  *((s32 **) (((s8 *) D_801004D4) + 8)) = D_8011E0D0;
  *((s32 **) (((s8 *) D_801004E0) + 0)) = ramHeapEnd;
  *((s32 **) (((s8 *) D_801004E0) + 4)) = D_803B5000;
  *((s32 **) (((s8 *) D_801004E0) + 8)) = D_80000400;
  sceneSlotCount = 0;
  *((u8 *) (((s8 *) D_8011AE60) + 0)) = 0U;
  *((u8 *) (((s8 *) D_8011AE60) + 1)) = 0U;
  *((u8 *) (((s8 *) D_8011AE60) + 2)) = 0U;
  D_8011AE98 = 0;
  D_8011AE99 = 1;
  gTrackDataCursor = D_803DA800;
  gTrackTileCount = 0;
  var_s3 = 0;
  updateViewVector(&D_8011AE80.unk0);
  D_8011AE70.unk0 = (f32) ((0.0f - ((f64) D_8011AE80.unk0)) * D_800CD8D8);
  D_8011AE70.unk4 = (f32) ((0.0f - ((f64) D_8011AE80.unk4)) * D_800CD8D8);
  D_8011AE70.unk8 = (f32) ((0.0f - ((f64) D_8011AE80.unk8)) * D_800CD8D8);
  var_s1 = collisionNodeList;
  do
  {
    buildCameraDisplayList(&D_8011AE70.unk0);
    while (var_s1 != NULL && !*((u8 *)var_s1 + 0x72)) {
      var_s1 = inline_fn((s32 **)((u8 *)var_s1 + 0x20));
    }
    if (var_s1 == NULL) var_s4 = 1;
    status_ready:
    var_v0_2 = var_s4 & 0xFF;
    if (var_v0_2 == 0)
    {
      temp_a0 = ((*((s32 *) (((*((s32 *) (((s8 *) var_s1) + 0x10))) * 4) + nodeDataTable))) & 0xFFFFFF) + D_80094254;
      D_8011AE94 = temp_a0;
      temp_v0 = D_8011AE98 * 4;
      temp_a1 = *((s32 *) (((s8 *) D_801004D4) + temp_v0));
      D_8011AE90 = temp_a1;
      D_8011AE8C = *((s32 *) (((s8 *) D_801004E0) + temp_v0));
      if ((copyFilteredEntries(temp_a0, temp_a1) & 0xFF) == 1)
      {
        emitObjectMatrixCmd(var_s1, D_8011AE90, D_8011AE8C);
        *((u8 *) (((s8 *) D_8011AE60) + D_8011AE98)) = 1;
        (&sp10[0])[D_8011AE98] = var_s1;
      }
      else
      {
        *((u8 *) (((s8 *) D_8011AE60) + D_8011AE98)) = 0;
      }
    }
    if ((*((u8 *) (((s8 *) D_8011AE60) + D_8011AE99))) == 1)
    {
      *((u8 *) (((s8 *) D_8011AE60) + D_8011AE99)) = 0;
      temp_v1 = D_8011AE99 * 4;
      temp_s0 = (void *) *(s32 *)((u8 *) sp10 + temp_v1);
      temp_a0_2 = *((s32 *) (((s8 *) D_801004E0) + temp_v1));
      D_8011AE9C = temp_a0_2;
      buildTrackCellTable(temp_a0_2, sceneSlotCount);
      if (raceHudPage == 0x25)
      {
        if ((*((s32 *) (((s8 *) temp_s0) + 0x10))) == 0x28)
        {
          temp_v0_2 = *((s16 *) (((s8 *) temp_s0) + 8));
          if (temp_v0_2 < 0x1770)
          {
            sceneSlots[sceneSlotCount].m4 = temp_v0_2 + 0x2E;
            sceneSlots[sceneSlotCount].m6 = (*((u16 *) (((s8 *) temp_s0) + 0xA))) - 7;
          }
          else
          {
            sceneSlots[sceneSlotCount].m4 = ((u16) (*((s16 *) (((s8 *) temp_s0) + 8)))) + 0x32;
            sceneSlots[sceneSlotCount].m6 = (*((u16 *) (((s8 *) temp_s0) + 0xA))) - 0x3E;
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
        if ((raceHudPage == 0x22) && ((*((s32 *) (((s8 *) temp_s0) + 0x10))) == 0x27))
        {
          sceneSlots[sceneSlotCount].m4 = ((u16) (*((s16 *) (((s8 *) temp_s0) + 8)))) - 0x32;
          sceneSlots[sceneSlotCount].m6 = (*((u16 *) (((s8 *) temp_s0) + 0xA))) + 0x32;
        }
        else if ((raceHudPage == 0x16) && ((*((s32 *) (((s8 *) temp_s0) + 0x10))) == raceHudPage))
        {
          sceneSlots[sceneSlotCount].m4 = ((u16) (*((s16 *) (((s8 *) temp_s0) + 8)))) - 0xA;
          sceneSlots[sceneSlotCount].m6 = (*((u16 *) (((s8 *) temp_s0) + 0xA))) + 0x28;
        }
        else if ((raceHudPage == 0x16) && ((*((s32 *) (((s8 *) temp_s0) + 0x10))) == 0x19))
        {
          sceneSlots[sceneSlotCount].m4 = ((u16) (*((s16 *) (((s8 *) temp_s0) + 8)))) - 0xA;
          sceneSlots[sceneSlotCount].m6 = (*((u16 *) (((s8 *) temp_s0) + 0xA))) + 0x28;
        }
        else
        {
          sceneSlots[sceneSlotCount].m4 = (u16) (*((s16 *) (((s8 *) temp_s0) + 8)));
          sceneSlots[sceneSlotCount].m6 = *((u16 *) (((s8 *) temp_s0) + 0xA));
        }
      }
      sceneSlots[sceneSlotCount].m8 = *((u16 *) (((s8 *) inline_fn((s32 **) (((s8 *) temp_s0) + 0x68))) + 4));
      sceneSlots[sceneSlotCount].m85 = 0;
      sceneSlots[sceneSlotCount].m0 = temp_s0;
      sceneSlotCount += 1;
    }
    temp_v0_5 = ((u8) D_8011AE98) + 1;
    D_8011AE98 = temp_v0_5;
    if (temp_v0_5 >= 3)
    {
      D_8011AE98 = 0;
    }
    temp_v0_6 = ((u8) D_8011AE99) + 1;
    D_8011AE99 = temp_v0_6;
    if (temp_v0_6 >= 3)
    {
      D_8011AE99 = 0;
    }
    endGfxDisplayList();
    if (!(((u8) sceneSlotCount) < 0x37U))
    {
      block_37:
      var_s3 = 1;
      block_39:
      ;
    }
    else
      if ((var_s4 & 0xFF) == 1)
    {
      if ((*((u8 *) (((s8 *) D_8011AE60) + 0))) == 0)
      {
        if ((*((u8 *) (((s8 *) D_8011AE60) + 1))) == 0)
        {
          if ((*((u8 *) (((s8 *) D_8011AE60) + 2))) == 0)
          {
            var_s3 = 1;
            goto block_39;
          }
        }
      }
    }
    else
    {
      var_s1 = inline_fn((s32 **) (((s8 *) var_s1) + 0x20));
      goto block_39;
    }
  }
  while ((var_s3 & 0xFF) == 0);
  buildCameraDisplayList(&D_8011AE70.unk0);
  gfxEmitClearFrame(gfxCursor, frameBufferTable[0], 6);
  gfxEmitClearFrame(gfxCursor, frameBufferTable[1], 6);
  endGfxDisplayList();
  buildCameraDisplayList(&D_8011AE70.unk0);
  gfxEmitClearFrame(gfxCursor, frameBufferTable[0], 6);
  gfxEmitClearFrame(gfxCursor, frameBufferTable[1], 6);
  endGfxDisplayList();
}
