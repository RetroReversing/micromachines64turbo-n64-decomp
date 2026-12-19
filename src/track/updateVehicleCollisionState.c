#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 playSfxAtPosition(s32, s32, s32, void *);
s32 queueRumbleEffect(s32, s32, s32, s32, s32);
s32 updateRecoveryTimer(void *);
s32 updateVehicleTrackPosition(s32, void *, void *);
s32 scanTrackObjectsInRange(void *);
s32 playImpactSound(void *, s32);
s32 handleVehicleCollision(void *, s32);
s32 respawnCarOnTrack(void *, s32);
s32 spawnCollisionSparks(s16, s16, s16, s16);
extern u8 gAltSoundMode;
extern s32 gRaceHudPage;
extern s32 D_80095CC4;
extern s32 racerSlotCount;
extern void *collisionNodeList;
extern s16 lateralDampSpeed;
extern s16 gDampedValue;
extern void *lastCollidedNode;
extern s32 scratchPosX;
extern s32 scratchPosZ;
extern s16 trackInRangeFlag;
extern u8 gRacerRunDone;
extern s16 lastSegmentIndex;
extern s32 vehicleMoveDelta;
extern s16 D_800B8536;
extern u8 D_800B8537;
extern s16 D_800B8550;
extern void *D_800B8644;
extern s32 engineSfxTable[];

/* Resolve vehicle collisions with nearby objects, then apply the resulting position and state updates. */ /* Resolve vehicle collisions with nearby objects, then apply the resulting position and state updates. */ void updateVehicleCollisionState(void *vehicle) {
  s32 collisionScale;
  s32 offsetX;
  s32 offsetY;
  s32 collisionLimit;
  s32 negativeLimit;
  s32 speedMagnitude;
  void *collisionNode;
  (*(u16 *)((s8 *)&vehicleMoveDelta + 0)) = (u16) (*(u16 *)((s8 *)vehicle + 0x3C));
  (*(u16 *)((s8 *)&vehicleMoveDelta + 2)) = (u16) (*(u16 *)((s8 *)vehicle + 0x3E));
  scratchPosX = (*(s32 *)((s8 *)vehicle + 0));
  scratchPosZ = (*(s32 *)((s8 *)vehicle + 4));
  gDampedValue = 0;
  D_800B8536 = 0;
  lastSegmentIndex = 0;
  gRacerRunDone = 0;
  if (((*(s16 *)((s8 *)vehicle + 0xA8))) != 0)
  {
    (*(s16 *)((s8 *)vehicle + 0xA8)) = (s16) (((*(s16 *)((s8 *)vehicle + 0xA8))) - 1);
  }
  collisionNode = collisionNodeList;
  if (collisionNode != NULL)
  {
    do
    {
      if (((*(s32 *)((s8 *)vehicle + 0x138)) == (*(s32 *)((s8 *)collisionNode + 0x68))) && ((((*(s32 *)((s8 *)vehicle + 0xDC)) - (*(s16 *)((s8 *)collisionNode + 0xC)))) > -(*(s16 *)((s8 *)collisionNode + 0x70))) && ((*(u8 *)((s8 *)collisionNode + 0x73)) != 0))
      {
        trackInRangeFlag = 0;
        offsetY = (*(s16 *)((s8 *)collisionNode + 8)) << 8;
        scratchPosX -= offsetY;
        offsetX = (*(s16 *)((s8 *)collisionNode + 0xA)) << 8;
        scratchPosZ -= offsetX;
        collisionLimit = (*(s32 *)((s8 *)collisionNode + 0x18)) << 8;
        negativeLimit = -collisionLimit;
        if (collisionLimit > 0x3D090)
        {
          collisionLimit = 0x3D090;
        }
        negativeLimit = -collisionLimit;
        if ((negativeLimit < scratchPosX) && (scratchPosX < collisionLimit) && (negativeLimit < scratchPosZ) && (scratchPosZ < collisionLimit))
        {
          updateVehicleTrackPosition((*(s32 *)((s8 *)collisionNode + 0x10)), collisionNode + 0x24, collisionNode + 0x44);
          if (trackInRangeFlag != 0)
          {
            lastCollidedNode = collisionNode;
            D_800B8550 = (s16) ((s32) (lateralDampSpeed * (*(s32 *)((s8 *)collisionNode + 0x1C))) >> 0xC);
          }
        }
        scratchPosX += offsetY;
        scratchPosZ += offsetX;
      }
      collisionNode = (*(s32 **)((s8 *)collisionNode + 0x20));
    }
    while (collisionNode != NULL);
  }
  scanTrackObjectsInRange(vehicle);
  if (D_800B8536 != 0)
  {
    (*(s32 *)((s8 *)vehicle + 0)) = (s32) scratchPosX;
    (*(s32 *)((s8 *)vehicle + 4)) = (s32) scratchPosZ;
  }
  else
  {
    (*(s32 *)((s8 *)vehicle + 0)) = (s32) ((s16) (*(u16 *)((s8 *)&vehicleMoveDelta + 0)) + (*(s32 *)((s8 *)vehicle + 0)));
    (*(s32 *)((s8 *)vehicle + 4)) = (s32) ((s16) (*(u16 *)((s8 *)&vehicleMoveDelta + 2)) + (*(s32 *)((s8 *)vehicle + 4)));
  }
  if (D_800B8536 != 0)
  {
    gDampedValue = 0;
    (*(s16 *)((s8 *)vehicle + 0xB6)) = 0;
    if ((*(s16 *)((s8 *)vehicle + 0xA8)) == 0)
    {
      playImpactSound(vehicle + 0xD4, 0x1000);
      (*(s16 *)((s8 *)vehicle + 0xA8)) = 0x14;
      if (gAltSoundMode == 0)
      {
        if ((*(s16 *)((s8 *)vehicle + 0x120)) != 0)
        {
        }
        else
        {
          goto block_25;
        }
      }
      else if ((*(s16 *)((s8 *)vehicle + 0x216)) == 0)
      {
        block_25:
        speedMagnitude = (*(s32 *)((s8 *)vehicle + 0x1DC));
        if (speedMagnitude < 0)
        {
          speedMagnitude = -speedMagnitude;
        }
        collisionScale = (s32) (*(s32 *)((s8 *)vehicle + 0x88)) / (s32) (speedMagnitude / 5);
        D_80095CC4 = collisionScale;
        queueRumbleEffect(collisionScale, 0, 1, engineSfxTable[(*(s16 *)((s8 *)vehicle + 0x216))], 0xA);
      }
    }
    spawnCollisionSparks((*(s16 *)((s8 *)vehicle + 0xD6)), (*(s16 *)((s8 *)vehicle + 0xDA)), (*(s16 *)((s8 *)vehicle + 0xDE)), (*(s16 *)((s8 *)vehicle + 0x8A)));
    if ((lastSegmentIndex == 0x1F) && ((gRaceHudPage == 5) || ((racerSlotCount == 1) && (gRaceHudPage != 7))))
    {
      D_800B8644 = lastCollidedNode;
      handleVehicleCollision(vehicle, 4);
    }
    (*(u16 *)((s8 *)vehicle + 0xA4)) = (u16) lastSegmentIndex;
    if ((*(s16 *)((s8 *)vehicle + 0x120)) != 0)
    {
      updateRecoveryTimer(vehicle);
    }
  }
  (*(u8 *)((s8 *)vehicle + 0xA1)) = (u8) D_800B8537;
  (*(u16 *)((s8 *)vehicle + 0x3C)) = (u16) (*(u16 *)((s8 *)&vehicleMoveDelta + 0));
  (*(u16 *)((s8 *)vehicle + 0x3E)) = (u16) (*(u16 *)((s8 *)&vehicleMoveDelta + 2));
  if (gRacerRunDone != 0)
  {
    playSfxAtPosition(0x28, 0, 0x80, vehicle + 0xD4);
    respawnCarOnTrack(vehicle, 1);
  }
}

