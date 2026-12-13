#include "decompdecomp_sync_f80712f42119cd8492c9.h"
#line 1 "func.c"
void buildRotationMatrix(void *, void *);
void loadTransformMatrix(void *);
void setTransformOrigin(void *);
void transformPointByMatrix(void *, void *);
void *multiplyViewTransform(void *, void *);
extern s32 gViewCamera;
extern s32 D_800B2690;
extern s32 D_800B26B0;
extern s32 D_800B26D0;
struct Rec
{
  u16 a[4];
  s32 w;
};
/* Projects an object's offset through the camera matrices into screen coordinates, setting a visibility flag and a depth-scaled offset. */
s32 func_8003A930(u16 *screenPos, u16 *screenOffset, s8 *visibleFlag, u8 *objRec)
{
  struct Rec projResult;
  s16 localPos[3];
  s32 behindFlag;
  u8 *objData;
  behindFlag = 0;
  if ((*((u16 *) ((*((u8 **) (objRec + 0x14))) + 0xA8))) != 0)
  {
    s32 depth;
    localPos[0] = -(*((u16 *) (objRec + 0x22)));
    localPos[1] = 0;
    localPos[2] = 0;
    buildRotationMatrix(localPos, &D_800B26B0);
    localPos[0] = 0;
    localPos[1] = -(*((u16 *) (objRec + 0x24)));
    localPos[2] = 0;
    buildRotationMatrix(localPos, &D_800B2690);
    multiplyViewTransform(&D_800B2690, &D_800B26B0);
    localPos[0] = *((u16 *) (objRec + 0x22));
    localPos[1] = *((u16 *) (objRec + 0x24));
    localPos[2] = 0;
    buildRotationMatrix(localPos, &D_800B26D0);
    screenOffset[1] = *((u16 *) (objRec + 0x24));
    screenOffset[0] = *((u16 *) (objRec + 0x22));
    setTransformOrigin(&gViewCamera);
    loadTransformMatrix(&D_800B26B0);
    transformPointByMatrix(screenPos, &projResult);
    depth = projResult.w;
    if (depth < 0)
    {
      depth = -depth;
    }
    if (depth < 0x1770)
    {
      *visibleFlag = 1;
      depth = 0x64;
    }
    else
    {
      *visibleFlag = 1;
      depth = -projResult.w;
      behindFlag = 1;
      if (depth < 0)
      {
        depth += 3;
      }
      depth = depth >> 2;
    }
    projResult.w = depth;
    loadTransformMatrix(&D_800B26D0);
  }
  else
  {
    s32 depth;
    do { setTransformOrigin(&gViewCamera); loadTransformMatrix((s32 *) ((*((u8 **) (objRec + 0x14))) + 0x38)); transformPointByMatrix(screenPos, &projResult); depth = projResult.w; if (depth < 0) { depth = -depth; } if (depth < 0x258) { *visibleFlag = 1; depth = 3; } else { *visibleFlag = 1; behindFlag = 1; depth = (-projResult.w) / 3; } projResult.w = depth; objData = *((u8 **) (objRec + 0x14)); } while (0);
    screenOffset[1] = -(*((u16 *) (objData + 0xA)));
    screenOffset[0] = -(*((u16 *) (objData + 0x8)));
    loadTransformMatrix((*((u8 **) (objRec + 0x14))) + 0x58);
  }
  localPos[0] = projResult.a[1];
  localPos[1] = projResult.a[3];
  localPos[2] = ((u16 *) (&projResult.w))[1];
  transformPointByMatrix((u16 *) localPos, &projResult);
  do
  {
    screenPos[0] = projResult.a[1];
  }
  while (0);
  do
  {
    screenPos[1] = projResult.a[3];
  }
  while (0);
  do
  {
    screenPos[2] = ((u16 *) (&projResult.w))[1];
  }
  while (0);
  return behindFlag & 0xFF;
}

