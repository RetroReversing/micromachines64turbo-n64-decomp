#include "decompdecomp_sync_78466f95b8b8f84cf53c.h"
#line 1 "func.c"
s32 emitTextEntriesDl();
s32 drawRaceHudPanel(s32, u32);
s32 handleMenuPadInput(s32);
s32 drawRaceEndIfFinished();
s32 lookupTrackCell(f32, f32, u8 *, u8 *, u8 *, u8 *);
void *getAiRacerSlotsPtr();
extern void *gfxCursor;
extern f64 D_800CDEA0;
extern f64 D_800CDEA8;
extern s32 D_80100AC4;
typedef struct 
{
  unsigned int w0;
  unsigned int w1;
} M2CCommandPair;
/* Looks up the environment effect for the camera's tile and queues its RDP display-list state. */ /* Picks the environment effect for the camera's tile, then queues its display-list state (fog/combine setup) when the effect is active. */ s32 renderEnvironmentOverlay(void)
{
  u8 envKind;
  u8 envId;
  u8 envFlagA;
  u8 envFlagB;
  s32 tmpA0;
  s32 drawFlagByte;
  u8 effectResult;
  s32 drawFlag;
  s32 tileXIndex;
  s32 tileZIndex;
  u32 tileZ;
  u32 tileX;
  void *cameraObj;
  void *cmdV0;
  void *cmd0;
  void *cmd9;
  void *cmd10;
  void *cmd11;
  void *cmd12;
  void *cmd13;
  void *cmd1;
  void *cmd2;
  void *cmd3;
  void *cmd4;
  void *cmd5;
  void *cmd6;
  void *cmd7;
  void *cmd8;
  u32 envIndex;
  /* Selects an environment effect and emits its display-list state. */
  cameraObj = getAiRacerSlotsPtr();
  lookupTrackCell(*((f32 *) (((char *) cameraObj) + 4)), *((f32 *) (((char *) cameraObj) + 0xC)), &envKind, &envId, &envFlagA, &envFlagB);
  tileXIndex = (s32) (((f64) (*((f32 *) (((char *) cameraObj) + 4)))) + D_800CDEA0);
  if (tileXIndex < 0)
  {
    tileXIndex += 0x1F;
  }
  tileX = ((u32) tileXIndex) >> 5;
  tileZIndex = (s32) (((f64) (*((f32 *) (((char *) cameraObj) + 0xC)))) + D_800CDEA8);
  if (tileZIndex < 0)
  {
    tileZIndex += 0x1F;
  }
  tileZ = ((u32) tileZIndex) >> 5;
  if (((envKind == 2) || (envId == 0x17)) || (D_80100AC4 != 5))
  {
    if ((D_80100AC4 == 2) & (((s16) tileX) == 4))
    {
      drawFlag = 1;
      if (((s16) tileZ) == 0x17)
      {
        goto block_9;
      }
    }
    else
    {
      goto skip_block;
    }
  }
  else
  {
    block_9:
    drawFlag = 1;

    envIndex = (u32) (envId - 0x10);
    if ((envIndex >= 2U) && (envId != 0x12))
    {
      if (((((s16) tileX) == 4) & (((s16) tileZ) == 0x17)) || (((envId == 0x13) | (envId == 0))) || (envKind == 3))
      {
        drawFlag = drawRaceHudPanel(0, tileX);
      }
      else
      {
        drawFlag = drawRaceHudPanel(1, tileX);
      }
    }
    goto join_block;
  }
  goto join_block;
  skip_block:
  drawFlag = 1;
  join_block:
  drawFlagByte = drawFlag & 0xFF;
  effectResult = handleMenuPadInput(drawFlagByte);
  drawRaceEndIfFinished();
  if (drawFlagByte == 0)
  {
    cmd0 = (*((M2CCommandPair **) (&gfxCursor)))++;
    *((s32 *) (((char *) cmd0) + 0)) = 0xE7000000;
    *((s32 *) (((char *) cmd0) + 4)) = 0;
    cmd1 = (*((M2CCommandPair **) (&gfxCursor)))++;
    *((s32 *) (((char *) cmd1) + 0)) = 0xB6000000;
    *((s32 *) (((char *) cmd1) + 4)) = 1;
    cmd2 = (*((M2CCommandPair **) (&gfxCursor)))++;
    *((s32 *) (((char *) cmd2) + 0)) = 0xFCFFFFFF;
    *((s32 *) (((char *) cmd2) + 4)) = 0xFFFDF6FB;
    cmd3 = (*((M2CCommandPair **) (&gfxCursor)))++;
    *((s32 *) (((char *) cmd3) + 0)) = 0xB900031D;
    *((s32 *) (((char *) cmd3) + 4)) = 0x5041C8;
    cmd4 = (*((M2CCommandPair **) (&gfxCursor)))++;
    *((s32 *) (((char *) cmd4) + 0)) = 0xFA000000;
    *((s32 *) (((char *) cmd4) + 4)) = 0xAA;
    cmd5 = (*((M2CCommandPair **) (&gfxCursor)))++;
    *((s32 *) (((char *) cmd5) + 0)) = 0xF65002D0;
    *((s32 *) (((char *) cmd5) + 4)) = 0;
  }
  emitTextEntriesDl();
  do
  {
  }
  while (0);
  if (!(drawFlag & 0xFF))
  {
    cmd6 = (*((M2CCommandPair **) (&gfxCursor)))++;
    *((s32 *) (((char *) cmd6) + 0)) = 0xE7000000;
    *((s32 *) (((char *) cmd6) + 4)) = 0;
    cmd7 = (*((M2CCommandPair **) (&gfxCursor)))++;
    *((s32 *) (((char *) cmd7) + 0)) = 0xB6000000;
    *((s32 *) (((char *) cmd7) + 4)) = 1;
    cmd8 = (*((M2CCommandPair **) (&gfxCursor)))++;
    *((s32 *) (((char *) cmd8) + 0)) = 0xFCFFFFFF;
    *((s32 *) (((char *) cmd8) + 4)) = 0xFFFDF6FB;
    cmd9 = (*((M2CCommandPair **) (&gfxCursor)))++;
    *((s32 *) (((char *) cmd9) + 0)) = 0xB900031D;
    *((s32 *) (((char *) cmd9) + 4)) = 0x5041C8;
    cmd10 = (*((M2CCommandPair **) (&gfxCursor)))++;
    *((s32 *) (((char *) cmd10) + 0)) = 0xFA000000;
    *((s32 *) (((char *) cmd10) + 4)) = 0xAA;
    cmd11 = (*((M2CCommandPair **) (&gfxCursor)))++;
    *((s32 *) (((char *) cmd11) + 0)) = 0xF65003C0;
    *((s32 *) (((char *) cmd11) + 4)) = 0x2D0;
    cmdV0 = (*((M2CCommandPair **) (&gfxCursor)))++;
    *((s32 *) (((char *) cmdV0) + 0)) = 0xE7000000;
    *((s32 *) (((char *) cmdV0) + 4)) = 0;
    cmd12 = (*((M2CCommandPair **) (&gfxCursor)))++;
    *((s32 *) (((char *) cmd12) + 0)) = 0xB7000000;
    *((s32 *) (((char *) cmd12) + 4)) = 1;
    cmd13 = (*((M2CCommandPair **) (&gfxCursor)))++;
    *((s32 *) (((char *) cmd13) + 0)) = 0xB900031D;
    *((s32 *) (((char *) cmd13) + 4)) = 0x552078;
    do
    {
    }
    while (0);
  }
  return effectResult;
}

