#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 setRaceHudPageCodes();
s32 spawnRaceStartGate(s32 *, s32, s32, s32, s32, s32, s32, s32);
s32 spawnRaceHudObject();
s32 startSwayTask();
s32 spawnTableFillTask();
s32 spawnEffectCycle(s32);
extern s32 gRaceMode;
extern u16 D_80125026;
extern s32 D_8012509A;
extern s32 D_8012509C;
extern s32 D_8012509E;
extern s8 cameraSmoothingEnabled;
extern s32 cameraAngleDelta;
extern s32 D_801DDED0;
/* Sets the per-event timer and flag words for the given session event id; ids 0, 1 and default leave timers unchanged. */ void func_800D3204(s32 eventId)
{
  s16 var_v0;
  cameraSmoothingEnabled = 0;
  *((s16 *) (((s8 *) (&D_8012509A)) + 0)) = (u16) D_80125026;
  switch (eventId)
  {
    case 0x2:
      spawnRaceHudObject();
      *((s16 *) (((s8 *) (&D_8012509E)) + 0)) = 0x320;
      *((s16 *) (((s8 *) (&D_8012509E)) + (-4))) = 0x12C;
      if (gRaceMode == 1)
    {
      cameraSmoothingEnabled = 1;
      cameraAngleDelta = 0x12C;
      return;
    }

    case 0:

    case 1:

    default:
      return;

    case 0x5:
      spawnRaceHudObject();
      return;

    case 0x7:
      *((s16 *) (((s8 *) (&D_8012509C)) + 0)) = 0x258;
      *((s16 *) (((s8 *) (&D_8012509C)) + 2)) = 0x3E8;
      *((s16 *) (((s8 *) (&D_8012509C)) + (-2))) = 0;
      return;

    case 0xD:
      spawnRaceStartGate(&D_801DDED0, 0, 2, 0, 0x226, 0x1E3F, 0x782, 0x108);
      *((s16 *) (((s8 *) (&D_8012509A)) + 0)) = -0x668U;
      goto common;

    case 0x15:

    case 0x16:

    case 0x17:

    case 0x18:

    case 0x19:
      *((s16 *) (((s8 *) (&D_8012509A)) + 0)) = 0x5DCU;
      return;

    case 0x20:
      setRaceHudPageCodes();
      return;

    case 0x21:
      startSwayTask();
      spawnTableFillTask();
      spawnEffectCycle(0);
      *((s16 *) (((s8 *) (&D_8012509A)) + 0)) = 0x12CU;
      return;

    case 0x23:
      if (gRaceMode == 1)
    {
      cameraSmoothingEnabled = 1;
      cameraAngleDelta = (s32) ((s16) (*((s16 *) (((s8 *) (&D_8012509A)) + 0))));
    }
      setRaceHudPageCodes();

    case 0x1F:
      spawnEffectCycle(0);
      return;

    case 0x33:
      *((s16 *) (((s8 *) (&D_8012509C)) + 0)) = 0x258;
      *((s16 *) (((s8 *) (&D_8012509C)) + 2)) = 0x2BC;
      return;

    case 0x34:

    case 0x35:

    case 0x36:
      *((s16 *) (((s8 *) (&D_8012509C)) + 0)) = 0x258;
      *((s16 *) (((s8 *) (&D_8012509C)) + 2)) = 0x366;
      return;

    case 0x37:

    case 0x38:

    case 0x39:

    case 0x3A:
      *((s16 *) (((s8 *) (&D_8012509C)) + 0)) = 0x258;
      *((s16 *) (((s8 *) (&D_8012509C)) + 2)) = 0x2EE;
      return;

    case 0x3D:
      *((s16 *) (((s8 *) (&D_8012509E)) + 0)) = 0x384;
      break;

    case 0x40:
      *((s16 *) (((s8 *) (&D_8012509E)) + 0)) = 0x320;
      *((s16 *) (((s8 *) (&D_8012509E)) + (-4))) = 0x5DC;
      return;

    case 0xB:

    case 0xC:

    case 0xE:

    case 0xF:

    case 0x22:

    case 0x48:
common:
      if (gRaceMode == 1)
    {
      cameraSmoothingEnabled = 1;
      cameraAngleDelta = (s32) ((s16) (*((s16 *) (((s8 *) (&D_8012509A)) + 0))));
      return;
    }
      break;

    case 0x49:
      *((s16 *) (((s8 *) (&D_8012509A)) + 0)) = -0x190U;
      *((s16 *) (((s8 *) (&D_8012509A)) + 2)) = 0x1F4;
      *((s16 *) (((s8 *) (&D_8012509A)) + 4)) = 0x384;
      return;

    case 0x4A:

    case 0x4B:

    case 0x4C:

    case 0x4D:

    case 0x4E:
      *((s16 *) (((s8 *) (&D_8012509E)) + 0)) = 0x320;
      break;

  }

}

