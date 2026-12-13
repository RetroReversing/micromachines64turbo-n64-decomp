#include "decompdecomp_sync_dcaf447a13bb8b4f0579.h"
#line 1 "func.c"
f32 cosRadians(f32);
f32 sinRadians(f32);
extern f64 gPiApproxDouble;
extern f64 gAngleHalfTurnUnits;
extern f32 gMinusOneFDirY;
extern f32 gDirVecByteScale;
/* Converts two 12-bit angles (4096 per turn) into a unit direction vector and writes it as three signed bytes scaled by 100. */ void func_80046F6C(s32 angleX, s32 angleY, void *outDir)
{
  f32 rotVec[4];
  f32 dirVec[3];
  f32 dirScale;
  f32 radX;
  f32 radY;
  f32 sinX;
  f32 sinY;
  f32 cosX;
  f32 cosY;
  f32 dirX;
  f64 temp_fs2;
  f64 temp_fs3;
  f64 temp;
  f64 temp2;
  temp2 = (f64) ((f32) angleX);
  temp_fs3 = gPiApproxDouble; temp = temp2 * temp_fs3;
  temp_fs2 = gAngleHalfTurnUnits;
  radX = (f32) (temp / temp_fs2);
  do
  {
    do
    {
      sinX = sinRadians(radX);
    }
    while (0);
  }
  while (0);
  cosX = cosRadians(radX);
  radY = (f32) ((((f64) ((f32) angleY)) * temp_fs3) / temp_fs2);
  sinY = sinRadians(radY);
  cosY = cosRadians(radY);
  dirVec[0] = 0.0f;
  dirVec[1] = gMinusOneFDirY;
  dirVec[2] = 0.0f;
  rotVec[0] = dirVec[0];
  rotVec[1] = (-cosX) - (sinX * rotVec[0]);
  rotVec[2] = (-sinX) + (cosX * rotVec[0]);
  dirX = (cosY * rotVec[0]) - (sinY * rotVec[1]);
  dirVec[0] = dirX;
  dirVec[1] = (sinY * rotVec[0]) + (cosY * rotVec[1]);
  dirVec[2] = rotVec[2];
  dirX = -dirX;
  dirScale = gDirVecByteScale;
  *((s8 *) (((s8 *) outDir) + 8)) = (s8) ((s32) (dirX * dirScale));
  *((s8 *) (((s8 *) outDir) + 9)) = (s8) ((s32) ((-dirVec[1]) * dirScale));
  *((s8 *) (((s8 *) outDir) + 0xA)) = (s8) ((s32) ((-dirVec[2]) * dirScale));
}

