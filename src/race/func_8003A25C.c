#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 loadRacerPhysicsParams(s8 *);
s32 placeObjectNearTrackPoint(void *, s32 *, s16, s16);
s32 func_80040F2C(s8 *, s32);
s32 func_80044A68(s16, s32);
s16 spawnSceneObject();
s32 fixedSin12(s32);
s32 fixedCos12(s32);
s32 func_800495C0(s32);
s32 spawnTableEffect(u16, s32, s32);
s32 func_80071B70();
s32 findTrackCellById(void *, s32);
extern s32 gRaceMode;
extern u8 gAltSoundMode;
extern s32 racersFinished;
extern s32 gRaceObjectCount;
extern u8 D_80093284;
extern s32 D_80094010;
extern s32 D_80094024;
extern s32 framingRetryCount;
extern s32 D_8009402C;
extern s32 secondaryRacerObjectIds;
extern s32 primarySlotIds;
extern s16 gridOffsetX;
extern s16 gridOffsetZ;
extern s8 racePhysicsActive;
extern s8 D_8009418D;
extern s32 D_80094190;
extern s32 D_800941D4;
extern s32 D_800941DC;
extern s32 gViewCamera;
extern void *gameState;
extern s32 gHeadingAngle;
extern s32 gElevationAngle;
extern s32 currentRacerIndex;
extern s8 inputLocked;
extern s32 inputLockTimer;
extern s32 D_800B2850;
extern s32 D_800B2854;
extern s32 D_800B285C;
extern s32 gridRotation;
extern s32 slotAssetIds;
extern s32 rankedRacerCount;
extern s32 firstGridHit;
extern s8 gridPlacementPending;
extern s32 gRaceObjects;
struct __rows_D_80096A0C_10
{
  char pad[0x2980];
  struct 
  {
    char p0[0xa];
    u8 ma;
    u8 mb;
    char pc[0x4];
  } e[1];
};
/* Resets every racer slot for a new race: clears its state, places it on the starting grid, and sets up its physics, then zeroes the race-wide counters. */ void func_8003A25C(void)
{
  s32 var_a1;
  s32 temp_v0_2;
  s32 var_s2;
  s32 temp_s0;
  s32 temp_s0_2;
  s32 temp_v0_3;
  s32 var_a0_3;
  s32 var_s1;
  s32 var_v0;
  s8 *var_a0;
  s32 var_a0_4;
  u32 var_v1;
  s32 temp_s3;
  s32 var_s0;
  s32 var_v0_3;
  void *var_a0_2;
  void *__repair_phase_var_a0_2;
  void *var_v0_2;
  s32 temp;
  s32 frameLocals[2];
  D_800B285C = *((s32 *) (((s8 *) (&D_80094010)) + ((*((s16 *) (((char *) gameState) + 0x34C0))) * 4)));
  D_80094024 = 0;
  framingRetryCount = 0;
  D_8009402C = 2;
  {
    s32 initialCount = gRaceObjectCount;
    var_s2 = 0;
    if (initialCount <= 0) goto afterRacers;
    if (0) { afterRacers: goto skipRacers; }
    do
    {
      var_s1 = (s32) (((u8 *) (&gRaceObjects)) + (var_s2 * 0x270));
      var_a0 = (s8 *) var_s1;
      var_v1 = 0;
      loop_3:
      *var_a0 = 0;

      var_v1 += 1;
      var_a0 += 1;
      if (var_v1 < 0x270U)
      {
        goto loop_3;
      }
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0x216)) = var_s2;
      if (gAltSoundMode != 0)
      {
        var_v0_2 = gameState;
      }
      else
      {
        s32 slot = var_s2 * 0x10;
        void *base = gameState;
        var_v0_2 = base + slot;
      }
      temp_s3 = *((u8 *) (((char *) var_v0_2) + 0x298C));
      *((u16 *) (((char *) ((s8 *) var_s1)) + 0x11C)) = (u16) (*((u16 *) ((temp_s3 * 2) + ((u8 *) (&slotAssetIds)))));
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0x11E)) = (s16) temp_s3;
      if (D_80093284 != 0)
      {
        *((s16 *) (((char *) ((s8 *) var_s1)) + 0x134)) = 0;
        goto block_13;
      }
      if (var_s2 < racersFinished)
      {
        *((s16 *) (((char *) ((s8 *) var_s1)) + 0x120)) = 0;
        *((s16 *) (((char *) ((s8 *) var_s1)) + 0x134)) = (s16) ((struct __rows_D_80096A0C_10 *) gameState)->e[var_s2].ma;
      }
      else
        if (gAltSoundMode == 0)
      {
        *((s16 *) (((char *) ((s8 *) var_s1)) + 0x120)) = 1;
      }
      else
      {
        block_13:
        *((s16 *) (((char *) ((s8 *) var_s1)) + 0x120)) = 0;

      }
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0xCA)) = 0;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0xCC)) = 0;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0xCE)) = 0;
      *((s32 *) (((char *) ((s8 *) var_s1)) + 0xD4)) = 0;
      *((s32 *) (((char *) ((s8 *) var_s1)) + 0xD8)) = 0;
      *((s32 *) (((char *) ((s8 *) var_s1)) + 0xDC)) = -5;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0xC2)) = 0;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0xC4)) = 0;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0xC6)) = 0;
      if (gAltSoundMode != 0)
      {
        s32 var_a2_a1;
        var_a2_a1 = gridOffsetX;
        temp_v0_2 = gridOffsetZ;
        var_a0_2 = (var_s2 * 0x270) + ((u8 *) (&gRaceObjects));
        placeObjectNearTrackPoint(var_a0_2, &firstGridHit, var_a2_a1, temp_v0_2);
      }
      else
      {
        if (gRaceMode == 1)
        {
          var_a0_3 = (var_s2 << 2) + var_s2;
          var_a0_3 <<= 3;
          var_a0_3 -= var_s2;
          var_a0_3 <<= 4;
          placeObjectNearTrackPoint(var_a0_3 + ((u8 *) (&gRaceObjects)), &firstGridHit, (&gridOffsetX)[var_s2 & 7], (&gridOffsetZ)[var_s2 & 7]);
        }
        else
        {
          var_a0_3 = (var_s2 << 2) + var_s2;
          var_a0_3 <<= 3;
          var_a0_3 -= var_s2;
          var_a0_3 <<= 4;
          var_v0_3 = *((u8 *) (((s8 *) (&D_800941DC)) + (var_s2 & 7)));
          placeObjectNearTrackPoint(var_a0_3 + ((u8 *) (&gRaceObjects)), &firstGridHit, (&gridOffsetX)[var_v0_3], (&gridOffsetZ)[var_v0_3]);
        }
      }
      *((s32 *) (((char *) ((s8 *) var_s1)) + 0x138)) = (s32) (*((s32 *) (((char *) ((s8 *) var_s1)) + 0x108)));
      *((s32 *) (((char *) ((s8 *) var_s1)) + 0xD4)) = (s32) (((s32) (*((s32 *) (((char *) ((s8 *) var_s1)) + 0)))) / 256);
      *((s32 *) (((char *) ((s8 *) var_s1)) + 0xD8)) = (s32) (((s32) (*((s32 *) (((char *) ((s8 *) var_s1)) + 4)))) / 256);
      *((s32 *) (((char *) ((s8 *) var_s1)) + 0xDC)) = (s32) (((s32) (*((s32 *) (((char *) ((s8 *) var_s1)) + 8)))) / 256);
      if ((gAltSoundMode != 0) & (var_s2 > 0))
      {
        var_s0 = 8;
      }
      else
      {
        var_s0 = ((struct __rows_D_80096A0C_10 *) gameState)->e[var_s2].mb;
      }
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0x136)) = (s16) var_s0;
      if (gRaceObjectCount < 2)
      {
        *((s16 *) (((char *) ((s8 *) var_s1)) + 0x92)) = spawnSceneObject(*((u16 *) ((temp_s3 * 2) + ((u8 *) (&secondaryRacerObjectIds)))), &D_800941D4, &D_800941D4, var_s0 & 0xFFFF, 0, 1);
      }
      else
      {
        *((s16 *) (((char *) ((s8 *) var_s1)) + 0x92)) = -1;
      }
      if (D_80093284 != 0)
      {
        var_a0_4 = *((u16 *) ((temp_s3 * 2) + ((u8 *) (&secondaryRacerObjectIds))));
      }
      else
      {
        var_a0_4 = *((u16 *) (((s8 *) (&primarySlotIds)) + (temp_s3 * 2)));
      }
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0x94)) = spawnSceneObject(var_a0_4, &D_800941D4, &D_800941D4, var_s0 & 0xFFFF, 0, 1);
      func_80044A68(*((s16 *) (((char *) ((s8 *) var_s1)) + 0x94)), 0);
      *((u16 *) (((char *) ((s8 *) var_s1)) + 0x5C)) = (u16) (*((u16 *) (((char *) (&gViewCamera)) + 0)));
      *((u16 *) (((char *) ((s8 *) var_s1)) + 0x5E)) = (u16) (*((u16 *) (((char *) (&gViewCamera)) + 2)));
      *((u16 *) (((char *) ((s8 *) var_s1)) + 0x60)) = (u16) (*((u16 *) (((char *) (&gViewCamera)) + 4)));
      *((u16 *) (((char *) ((s8 *) var_s1)) + 0x62)) = (u16) (*((u16 *) (((char *) (&gViewCamera)) + 6)));
      *((u16 *) (((char *) ((s8 *) var_s1)) + 0x64)) = (u16) (*((u16 *) (((char *) (&gViewCamera)) + 8)));
      *((u16 *) (((char *) ((s8 *) var_s1)) + 0x66)) = (u16) (*((u16 *) (((char *) (&gViewCamera)) + 0xA)));
      *((u16 *) (((char *) ((s8 *) var_s1)) + 0x68)) = (u16) (*((u16 *) (((char *) (&gViewCamera)) + 0xC)));
      *((u16 *) (((char *) ((s8 *) var_s1)) + 0x6A)) = (u16) (*((u16 *) (((char *) (&gViewCamera)) + 0xE)));
      *((u16 *) (((char *) ((s8 *) var_s1)) + 0x6C)) = (u16) (*((u16 *) (((char *) (&gViewCamera)) + 0x10)));
      *((s32 *) (((char *) ((s8 *) var_s1)) + 0x70)) = 0;
      *((s32 *) (((char *) ((s8 *) var_s1)) + 0x74)) = 0;
      *((s32 *) (((char *) ((s8 *) var_s1)) + 0x78)) = 0;
      *((s8 *) (((char *) ((s8 *) var_s1)) + 0xF0)) = 0;
      *((s8 *) (((char *) ((s8 *) var_s1)) + 0x99)) = 1;
      *((s8 *) (((char *) ((s8 *) var_s1)) + 0x98)) = 1;
      *((s32 *) (((char *) ((s8 *) var_s1)) + 0xEC)) = spawnTableEffect(*((u16 *) ((temp_s3 * 2) + ((u8 *) (&slotAssetIds)))), 0x4B, 0x4B);
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0x13C)) = 0;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0x13E)) = 0;
      var_s0 = 1;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0x142)) = 0;
      findTrackCellById(((s8 *) var_s1) + 0x148, 0);
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0x13C)) = -1;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0x162)) = 0;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0x164)) = 0;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0x160)) = 0;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0xBE)) = 0x3E8;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0xC0)) = 0;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0x126)) = 0;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0x128)) = 0;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0x124)) = 0x1000;
      loadRacerPhysicsParams((s8 *) var_s1);
      *((s32 *) (((char *) ((s8 *) var_s1)) + 0xAC)) = 0x1ADB0;
      *((s32 *) (((char *) ((s8 *) var_s1)) + 0x8C)) = 0;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0x1FC)) = 0;
      *((s32 *) (((char *) ((s8 *) var_s1)) + 0x1F4)) = (s32) D_80094190;
      *((s32 *) (((char *) ((s8 *) var_s1)) + 0x1F8)) = (s32) D_80094190;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0x96)) = 0;
      temp_v0_3 = *((s32 *) (((char *) ((s8 *) var_s1)) + 0x1D0));
      *((s32 *) (((char *) ((s8 *) var_s1)) + 0x200)) = (s32) (temp_v0_3 * temp_v0_3);
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0x24A)) = 0;
      *((s8 *) (((char *) ((s8 *) var_s1)) + 0x24C)) = 0;
      *((s8 *) (((char *) ((s8 *) var_s1)) + 0x9A)) = 0;
      *((s8 *) (((char *) ((s8 *) var_s1)) + 0x12C)) = 0;
      *((s8 *) (((char *) ((s8 *) var_s1)) + 0x12D)) = 0;
      *((s8 *) (((char *) ((s8 *) var_s1)) + 0x130)) = 0;
      *((s8 *) (((char *) ((s8 *) var_s1)) + 0x12E)) = 0;
      *((s8 *) (((char *) ((s8 *) var_s1)) + 0x12F)) = 0;
      *((s8 *) (((char *) ((s8 *) var_s1)) + 0x9D)) = 0;
      *((s8 *) (((char *) ((s8 *) var_s1)) + 0x9F)) = 0;
      *((s8 *) (((char *) ((s8 *) var_s1)) + 0x9C)) = 0;
      *((s8 *) (((char *) ((s8 *) var_s1)) + 0xA0)) = 0;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0xB6)) = 0;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0xB8)) = 0;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0x132)) = 0;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0xA6)) = 0;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0xAA)) = 0;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0x21C)) = -1;
      *((s32 *) (((char *) ((s8 *) var_s1)) + 0x224)) = 0;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0x228)) = var_s0;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0x232)) = -1;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0x234)) = -1;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0x238)) = -1;
      *((s8 *) (((char *) ((s8 *) var_s1)) + 0x22A)) = 0;
      *((s16 *) (((char *) ((s8 *) var_s1)) + 0x236)) = -1;
      *((s32 *) (((char *) ((s8 *) var_s1)) + 0x218)) = 0;
      if (!((gAltSoundMode != 0) && ((*((s16 *) (((char *) ((s8 *) var_s1)) + 0x216))) > 0)))
      {
        func_80040F2C((s8 *) var_s1, 0);
      }
      else
      {
        func_80040F2C((s8 *) var_s1, -1);
      }
      var_s2 += 1;
      *((s32 *) (((char *) ((s8 *) var_s1)) + 0x23C)) = 0;
      *((s32 *) (((char *) ((s8 *) var_s1)) + 0x240)) = 0x7FFFFFFF;
      *((s32 *) (((char *) ((s8 *) var_s1)) + 0x244)) = 0x7FFFFFFF;
    }
    while (var_s2 < gRaceObjectCount);
  }
skipRacers:
  func_80071B70();
  gridPlacementPending = 0;
  racePhysicsActive = 1;
  D_8009418D = 0;
  if (gRaceMode == 1)
  {
    currentRacerIndex = -1;
  }
  else
  {
    currentRacerIndex = 0;
  }
  if (gElevationAngle < 0x190)
  {
    var_s1 = 0x190;
  }
  else
  {
    var_s1 = gElevationAngle;
  }
  var_s0 = fixedSin12(gHeadingAngle);
  D_800B2850 = ((s32) (var_s0 * 0xC)) / func_800495C0(var_s1);
  temp_s0_2 = fixedCos12(gHeadingAngle);
  D_800B2854 = ((s32) ((-temp_s0_2) * 0xC)) / func_800495C0(var_s1);
  rankedRacerCount = 0;
  gridRotation = 0;
  inputLocked = 1;
  inputLockTimer = 0;
}


