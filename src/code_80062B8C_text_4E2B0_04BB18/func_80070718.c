#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 playSfxAtPosition(s32, s32, s32, void *);
s32 buildRotationMatrix(u16 *, s32 *);
s32 loadTransformMatrix(s32 *);
s32 setTransformOrigin(s32 *);
s32 transformPointByMatrix(s16 *, u16 *);
s32 spawnPositionedObject(s32 *, u16 *);
/* Spawns an exhaust effect at the vehicle's rear emitter point when its cooldown timer at 0x25A has expired, then resets the timer and plays the exhaust sound. */ void func_80070718(void *vehicle)
{
  s32 spawnPos[3];
  u16 emitterWorld[8];
  u16 emitterPos[3];
  u16 rotation[3];
  s16 localOffset[3];
  s32 matrix[4];
  s32 origin[4];
  rotation[0] = *((u16 *) (((char *) vehicle) + 0xCA));
  rotation[1] = *((u16 *) (((char *) vehicle) + 0xCC));
  rotation[2] = *((u16 *) (((char *) vehicle) + 0xCE));
  buildRotationMatrix(rotation, matrix);
  origin[1] = (s32) (*((s16 *) (((char *) vehicle) + 0x3C)));
  origin[2] = (s32) (*((s16 *) (((char *) vehicle) + 0x3E)));
  origin[3] = (s32) (*((s16 *) (((char *) vehicle) + 0x40)));
  setTransformOrigin(matrix);
  do
  {
    loadTransformMatrix(matrix);
  }
  while (0);
  localOffset[0] = 0;
  localOffset[1] = -0xA6A;
  localOffset[2] = -0xC80;
  do
  {
    transformPointByMatrix(localOffset, emitterWorld);
  }
  while (0);
  emitterPos[0] = emitterWorld[1];
  emitterPos[1] = emitterWorld[3];
  emitterPos[2] = emitterWorld[5];
  spawnPos[0] = *((s32 *) (((char *) vehicle) + 0xD4));
  spawnPos[1] = *((s32 *) (((char *) vehicle) + 0xD8));
  spawnPos[2] = *((s32 *) (((char *) vehicle) + 0xDC));
  if ((*((s16 *) (((char *) vehicle) + 0x25A))) == 0)
  {
    spawnPositionedObject(spawnPos, emitterPos);
    *((s16 *) (((char *) vehicle) + 0x25C)) = 0x3C;
    *((s16 *) (((char *) vehicle) + 0x25A)) = 0x32;
    playSfxAtPosition(0x2C, 0, 0x80, vehicle + 0xD4);
  }
}

