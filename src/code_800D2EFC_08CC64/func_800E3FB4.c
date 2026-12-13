#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 updateTrackProbeNearest(s16, void *, s32);        /* extern */
s32 updateTrackProbe(s16, void *, s32);        /* extern */
extern s32 gRaceMode;
extern u8 cameraHoldFlag;
extern s16 recordDestTable;
extern s16 D_8012502A;
extern s16 D_8012502C;

/* Refreshes a racer's three track probes when its track index changes, skipping while the racer's flag is set. */ void func_800E3FB4(void *racer, u16 trackIndex) {
  s32 probeTableValue;
  s32 tableOffset;
s32 __repair_phase_temp_s0;
  
  u16 wrappedIndex;
  void *probeTarget;
  wrappedIndex = trackIndex;
  if (((u32) (wrappedIndex & 0xFFFF) >= 0x32U) && (gRaceMode == 0))
  {
    wrappedIndex = trackIndex - 0x32;
  }
  if (((wrappedIndex & 0xFFFF) != (*(u16 *)((s8 *)racer + 0x74))) && ((*(u8 *)((s8 *)racer + 0x69)) == 0))
  {
    (*(u16 *)((s8 *)racer + 0x74)) = wrappedIndex;
    if (cameraHoldFlag != 0)
    {
      updateTrackProbe((*(s16 *)((s8 *)&D_8012502A + 0)), racer + 0x80, 0x46);
      updateTrackProbe((*(s16 *)((s8 *)&D_8012502A + 2)), racer + 0x94, 0x46);
      probeTableValue = (*(s16 *)((s8 *)&D_8012502A + (-2)));
      probeTarget = racer + 0xA8;
      goto block_10;
    }
    if ((*(u8 *)((s8 *)racer + 0x68)) != 0)
    {
      do { tableOffset = (wrappedIndex & 0xFFFF) * 3; } while (0);
      updateTrackProbe(*(&D_8012502A + tableOffset), racer + 0x80, 0x46);
      updateTrackProbe(*(&D_8012502C + tableOffset), racer + 0x94, 0x46);
      updateTrackProbeNearest(*(&recordDestTable + tableOffset), racer + 0xA8, 0x46);
      (*(u8 *)((s8 *)racer + 0x68)) = 0U;
    }
    else
    {
      do { __repair_phase_temp_s0 = (wrappedIndex & 0xFFFF) * 3; } while (0);
      updateTrackProbe(*(&D_8012502A + __repair_phase_temp_s0), racer + 0x80, 0x46);
      updateTrackProbe(*(&D_8012502C + __repair_phase_temp_s0), racer + 0x94, 0x46);
      probeTableValue = *(&recordDestTable + __repair_phase_temp_s0);
      probeTarget = racer + 0xA8;
      block_10:
      updateTrackProbeNearest(probeTableValue, probeTarget, 0x46);
    }
    (*(s16 *)((s8 *)racer + 0xBC)) = 0;
  }
}


