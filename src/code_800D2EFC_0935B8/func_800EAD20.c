#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern void *gfxCursor;
s32 osViSetSpecialFeatures(s32);

/* Draws a solid screen rectangle from a rect struct at (x, y) by appending RDP display-list commands, clipped to the 320x240 screen. */ void func_800EAD20(void *rect, s32 unused, s32 x, s32 y)
{
  s16 yEnd;
  s16 xEnd;
  s16 clampedYEnd;
  s16 clampedXEnd;
  s32 primAlpha;
  s32 xFixed;
  s32 yFixed;
  s16 clipX0;
  s32 clipY0;
  s32 startXNeg;
  s32 startYNeg;
  s32 endXNeg;
  s32 endYNeg;
  s32 pipeSyncCmd;
  s32 setOtherModeHCmd;
  void **gfxCursorPtr;
  void *cmdSetPrimColor;
  void *cmdFillRect;
  void *cmdPipeSyncEnd;
  void *cmdSetOtherModeHEnd;
  void *cmdPipeSync;
  void *cmdSetOtherModeH;
  void *cmdSetCombine;
  void *cmdSetOtherModeL;
  int offscreen;

  primAlpha = ((-((*((u8 *) (((char *) rect) + 7))) == 0)) & 0xFF) | 0x64;
  xEnd = (x + (*((u16 *) (((char *) rect) + 0)))) - 1;
  clampedXEnd = xEnd;
  yEnd = (y + (*((u16 *) (((char *) rect) + 2)))) - 1;
  xFixed = x << 0x10;
  clampedYEnd = yEnd;
  startXNeg = xFixed < 1;
  endXNeg = ((s32) (s16) xEnd) < 1;
  offscreen = startXNeg & endXNeg;
  if (!offscreen)
  {
    yFixed = y << 0x10;
    startYNeg = yFixed < 1;
    endYNeg = ((s32) (s16) yEnd) < 1;
    offscreen = startYNeg & endYNeg;
    if (!offscreen)
    {
      clipX0 = ((startXNeg ^ 1) && 1 ? -1 : 0) & x;
      clipY0 = ((startYNeg ^ 1) && 1 ? -1 : 0) & y;
      if (xEnd >= 0x140)
      {
        clampedXEnd = 0x140;
      }
      if (clampedYEnd >= 0xF0)
      {
        clampedYEnd = 0xF0;
      }
      gfxCursorPtr = &gfxCursor;
      cmdPipeSync = *gfxCursorPtr;
      *gfxCursorPtr = cmdPipeSync + 8;
      pipeSyncCmd = 0xE7000000;
      *((s32 *) (((char *) cmdPipeSync) + 0)) = pipeSyncCmd;
      *((s32 *) (((char *) cmdPipeSync) + 4)) = 0;
      osViSetSpecialFeatures(0x80);
      cmdSetOtherModeH = *gfxCursorPtr;
      *gfxCursorPtr = cmdSetOtherModeH + 8;
      setOtherModeHCmd = 0xBA000602;
      *((s32 *) (((char *) cmdSetOtherModeH) + 0)) = setOtherModeHCmd;
      *((s32 *) (((char *) cmdSetOtherModeH) + 4)) = 0x40;
      cmdSetCombine = *gfxCursorPtr;
      *gfxCursorPtr = cmdSetCombine + 8;
      *((s32 *) (((char *) cmdSetCombine) + 0)) = 0xFCFFFFFF;
      *((s32 *) (((char *) cmdSetCombine) + 4)) = 0xFFFDF6FB;
      cmdSetOtherModeL = *gfxCursorPtr;
      *gfxCursorPtr = cmdSetOtherModeL + 8;
      *((s32 *) (((char *) cmdSetOtherModeL) + 0)) = 0xB900031D;
      *((s32 *) (((char *) cmdSetOtherModeL) + 4)) = 0x504A50;
      cmdSetPrimColor = *gfxCursorPtr;
      *gfxCursorPtr = cmdSetPrimColor + 8;
      *((s32 *) (((char *) cmdSetPrimColor) + 0)) = 0xFA000000;
      *((s32 *) (((char *) cmdSetPrimColor) + 4)) = (s32) (primAlpha | ((((*((u8 *) (((char *) rect) + 4))) << 0x18) | ((*((u8 *) (((char *) rect) + 5))) << 0x10)) | ((*((u8 *) (((char *) rect) + 6))) << 8)));
      cmdFillRect = *gfxCursorPtr;
      *gfxCursorPtr = cmdFillRect + 8;
      *((s32 *) (((char *) cmdFillRect) + 0)) = (s32) ((0xF6000000 | ((clampedXEnd & 0x3FF) << 0xE)) | ((clampedYEnd & 0x3FF) * 4));
      *((s32 *) (((char *) cmdFillRect) + 4)) = (s32) (((clipX0 & 0x3FF) << 0xE) | ((clipY0 & 0x3FF) * 4));
      cmdPipeSyncEnd = *gfxCursorPtr;
      *gfxCursorPtr = cmdPipeSyncEnd + 8;
      *((s32 *) (((char *) cmdPipeSyncEnd) + 0)) = pipeSyncCmd;
      *((s32 *) (((char *) cmdPipeSyncEnd) + 4)) = 0;
      osViSetSpecialFeatures(0x40);
      cmdSetOtherModeHEnd = *gfxCursorPtr;
      *gfxCursorPtr = cmdSetOtherModeHEnd + 8;
      *((s32 *) (((char *) cmdSetOtherModeHEnd) + 0)) = setOtherModeHCmd;
      *((s32 *) (((char *) cmdSetOtherModeHEnd) + 4)) = 0;
    }
  }
}

